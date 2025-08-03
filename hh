<!DOCTYPE html>
<html lang="nl">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Flip & Munch</title>
  <link href="https://fonts.googleapis.com/css2?family=Inter:wght@400;600;800&display=swap" rel="stylesheet">
  <style>
    * {
      margin: 0;
      padding: 0;
      box-sizing: border-box;
    }

    body {
      font-family: 'Inter', sans-serif;
      background-color: #FFF7DC;
      color: #333;
    }

    header {
      display: flex;
      justify-content: space-between;
      align-items: center;
      padding: 1.5rem 3rem;
      background-color: #FFF1B8;
    }

    .logo {
      display: flex;
      align-items: center;
      font-weight: 800;
      font-size: 1.5rem;
    }

    .logo img {
      width: 40px;
      margin-right: 10px;
    }

    nav a {
      margin: 0 1rem;
      text-decoration: none;
      color: #333;
      font-weight: 500;
    }

    .cta {
      background-color: #FFD700;
      padding: 0.75rem 1.2rem;
      border-radius: 8px;
      text-decoration: none;
      font-weight: 600;
      color: #333;
    }

    .hero {
      display: flex;
      align-items: center;
      justify-content: space-between;
      padding: 4rem 3rem;
    }

    .hero-text {
      max-width: 50%;
    }

    .hero-text h1 {
      font-size: 3rem;
      font-weight: 800;
      margin-bottom: 1rem;
    }

    .hero-text h1 span {
      color: #F68C1F;
      text-decoration: underline wavy;
    }

    .hero-text p {
      font-size: 1.2rem;
      margin-bottom: 2rem;
    }

    .hero-buttons a {
      display: inline-block;
      margin-right: 1rem;
      padding: 0.75rem 1.2rem;
      border-radius: 8px;
      font-weight: 600;
      text-decoration: none;
    }

    .reserveer {
      background-color: #FFD700;
      color: #333;
    }

    .menu {
      background-color: #e0e0e0;
      color: #333;
    }

    .hero-image img {
      max-width: 450px;
      border-radius: 16px;
      box-shadow: 0 8px 24px rgba(0,0,0,0.15);
    }

    .features {
      display: flex;
      justify-content: center;
      padding: 3rem;
      gap: 3rem;
      background-color: #FFF0B3;
    }

    .feature {
      text-align: center;
    }

    .feature-icon {
      font-size: 2rem;
      margin-bottom: 0.5rem;
    }
  </style>
</head>
<body>
  <header>
    <div class="logo">
      <img src="https://img.icons8.com/emoji/48/pancakes.png" alt="pannenkoek logo">
      Flip & Munch
    </div>
    <nav>
      <a href="#menu">Menu</a>
      <a href="#over">Over Ons</a>
      <a href="#galerij">Galerij</a>
      <a class="cta" href="#reserveren">Reserveer Je Tafel</a>
    </nav>
  </header>

  <section class="hero">
    <div class="hero-text">
      <h1>De Ultieme <span>Pannenkoek</span><br>Ervaring</h1>
      <p>Gelegen in het hart van Gent, serveren wij handgemaakte pannenkoeken gemaakt met liefde volgens traditionele Belgische recepten. Elke hap is een viering van smaak!</p>
      <div class="hero-buttons">
        <a href="#reserveren" class="reserveer">Reserveer Je Tafel</a>
        <a href="#menu" class="menu">Bekijk Onze Menu</a>
      </div>
    </div>
    <div class="hero-image">
      <img src="https://images.unsplash.com/photo-1588167056543-9e4b0a624fe9" alt="Pannenkoeken">
    </div>
  </section>

  <section class="features">
    <div class="feature">
      <div class="feature-icon">❤️</div>
      <div>Met Liefde Gemaakt</div>
    </div>
    <div class="feature">
      <div class="feature-icon">🍋</div>
      <div>Verse Ingrediënten</div>
    </div>
    <div class="feature">
      <div class="feature-icon">🇧🇪</div>
      <div>Belgische Traditie</div>
    </div>
  </section>
</body>
</html>
