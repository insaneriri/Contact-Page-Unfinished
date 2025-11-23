<!DOCTYPE html>
<html>
<head>
    <title>Contact Page</title>
    <link rel="stylesheet" href="contact.css">
</head>
<body>

    <nav class="navbar">
        <ul>
            <li><a href="home.html">Home</a></li>
            <li><a href="about.html">About</a></li>
            <li><a href="contact.html">Contact</a></li>
        </ul>
    </nav>

    <section class="content">
        <h1>Contact Us!</h1>
        <p>We'd love to hear from you! Whether you're craving a matcha treat, planning your next café date,</p>
        <p>or just want to say hello. Capybrew is always here with a warm cup and a warm smile.<br></p>
        </div>

        <div class="address">
        <div class="icon">
        <img src="capy-locate.png">
        </div>
        <br>
        <br>
        <br>
        <h2>Our Location</h2>
        <p>Coming soon! We're brewing up the perfect cozy spot for you.</p>
        </div>
        <br>
        <br>

        <div class="email">
        <div class="icon">
        <img src="capy-email.png">
        </div>
        <br>
        <h2>Drop an Email to us</h2>
        <p>Email: <i>hello@capybrew.com</i></p>
        <p>Matcha thoughts, inquiries, or collabs? Drop us a message! Our</p>
        <p>inbox is open 24/7 and sprinkled with matcha love!</p>
        </div>

        <div class="phone">
        <div class="icon">
        <img src="capy-call.png">
        </div>
        <br>
        <br>
        <h2>Call us Anytime</h2>
        <p>Phone: +63 900 000 0000</p>
        <p>Capy! Capy! Capy! Got questions? Need recommendations?
        <p>Want to reserve a table? Ring us and we'll assist you with joy!</p>
        </div>
        <br>
        <br>
        <br>

        <div class="endmessage">
        <div class="icon">
        <img src="capy-capy.png">
        <br>
        <br>
        <br>
        <h1>Thank you for reaching out!</h1>
        <p>Come and visit us soon! Your cup of happiness is already waiting at <i>Capybrew!</i></p>
        </div>
        <br>
        <br>
        <br>
    </section>

</body>
</html>


body{
  padding: 30px;
}
.title {
	color: #5C6AC4;
}
.navbar {
    background-color: #333;
    padding: 10px;
}
.navbar ul {
    font-family: Arial;
    list-style-type: none;
    margin: 0;
    padding: 0;
    text-align: center;
}
.navbar li {
    display: inline-block;
}
.navbar a {
    color: white;
    text-decoration: none;
    padding: 8px 15px;
    display: block;
}
.navbar a:hover {
    background-color: #D0F0C0;
    border-radius: 5px;
}
.navbar a:hover {
    color: rgb(0, 0, 0);
}
.content{
    font-family: Arial;
    text-align: center;
    margin-top: 80px;
    animation-name: riseAndFade;
    animation-duration: 1.2s;
    animation-iteration-count: 1;
    animation-fill-mode: forwards;
    opacity: 0;
}
@keyframes riseAndFade {
    0% {
        opacity: 0;
        transform: translateY(20px);
    }
    100% {
        opacity: 1;
        transform: translateY(0);
    }
}
.address {
    margin-top: 130px;
    text-align: left;
    animation-name: bounce;
    animation-duration: 1.5s;
    animation-iteration-count: infinite;
}
.email {
    margin-top: 200px;
    text-align: left;
    animation-name: bounce;
    animation-duration: 1.5s;
    animation-iteration-count: infinite;
}
.phone {
    margin-top: 150px;
    text-align: left;
    animation-name: bounce;
    animation-duration: 1.5s;
    animation-iteration-count: infinite;
}
.icon img {
    width: 250px;
    margin-right: 20px;
    float: left;
    animation-name: bounce;
    animation-duration: 1.5s;
    animation-iteration-count: infinite;
}
@keyframes bounce {
    0%, 100% {
        transform: translateY(-5px);
        animation-timing-function: cubic-bezier(0.8, 0, 1, 1);
    }
    50% {
        transform: translateY(0);
        animation-timing-function: cubic-bezier(0, 0, 0.2, 1);
    }
}
.endmessage {
    font-family: Arial;
    text-align: left;
    margin-top: 80px;
    animation-name: bounce;
    animation-duration: 1.5s;
    animation-iteration-count: infinite;
}