
<!DOCTYPE html>
<html>
<head>
    <title>User Registration Form</title>
    <style>
        body {
            font-family: Arial, sans-serif;
            background: #f2f2f2;
        }

        .container {
            width: 350px;
            margin: 50px auto;
            padding: 25px;
            background: white;
            border-radius: 10px;
            box-shadow: 0 0 10px #ccc;
        }

        h2 {
            text-align: center;
        }

        label {
            display: block;
            margin-top: 12px;
        }

        input, select, textarea {
            width: 100%;
            padding: 9px;
            margin-top: 5px;
            box-sizing: border-box;
        }

        button {
            width: 100%;
            padding: 10px;
            margin-top: 20px;
            background: green;
            color: white;
            border: none;
            cursor: pointer;
        }

        button:hover {
            background: darkgreen;
        }

        .error {
            color: red;
            font-size: 12px;
        }
    </style>
</head>

<body>

<div class="container">
    <h2>User Registration</h2>

    <form id="userForm" onsubmit="return validateForm()">

        <label>Name:</label>
        <input type="text" id="name">
        <span class="error" id="nameError"></span>

        <label>Gender:</label>
        <select id="gender">
            <option value="">Select Gender</option>
            <option value="Male">Male</option>
            <option value="Female">Female</option>
            <option value="Other">Other</option>
        </select>
        <span class="error" id="genderError"></span>

        <label>Address:</label>
        <textarea id="address"></textarea>
        <span class="error" id="addressError"></span>

        <label>Email ID:</label>
        <input type="text" id="email">
        <span class="error" id="emailError"></span>

        <label>Phone Number:</label>
        <input type="text" id="phone">
        <span class="error" id="phoneError"></span>

        <button type="submit">Submit</button>

    </form>
</div>

<script>
function validateForm() {

    // Get input values
    let name = document.getElementById("name").value.trim();
    let gender = document.getElementById("gender").value;
    let address = document.getElementById("address").value.trim();
    let email = document.getElementById("email").value.trim();
    let phone = document.getElementById("phone").value.trim();

    let valid = true;

    // Clear previous errors
    document.querySelectorAll(".error").forEach(function(error) {
        error.innerHTML = "";
    });

    // Name validation
    if (name === "") {
        document.getElementById("nameError").innerHTML =
            "Please enter your name";
        valid = false;
    } else if (!/^[A-Za-z ]+$/.test(name)) {
        document.getElementById("nameError").innerHTML =
            "Name should contain only letters";
        valid = false;
    }

    // Gender validation
    if (gender === "") {
        document.getElementById("genderError").innerHTML =
            "Please select your gender";
        valid = false;
    }

    // Address validation
    if (address === "") {
        document.getElementById("addressError").innerHTML =
            "Please enter your address";
        valid = false;
    }

    // Email validation
    let emailPattern = /^[^\s@]+@[^\s@]+\.[^\s@]+$/;

    if (email === "") {
        document.getElementById("emailError").innerHTML =
            "Please enter your email";
        valid = false;
    } else if (!emailPattern.test(email)) {
        document.getElementById("emailError").innerHTML =
            "Please enter a valid email";
        valid = false;
    }

    // Phone validation (10 digits)
    let phonePattern = /^[0-9]{10}$/;

    if (phone === "") {
        document.getElementById("phoneError").innerHTML =
            "Please enter your phone number";
        valid = false;
    } else if (!phonePattern.test(phone)) {
        document.getElementById("phoneError").innerHTML =
            "Phone number must contain exactly 10 digits";
        valid = false;
    }

    // Submit if all fields are valid
    if (valid) {
        alert("Registration Successful!");

        document.getElementById("userForm").reset();
    }

    return false;
}
</script>

</body>
</html>
