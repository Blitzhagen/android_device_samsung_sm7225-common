# Samsung Book Cover Keyboard Slim (EF-DT730) on I2C bus.
# Built-in keyboards default to orientationAware=true, which binds them
# to the INTERNAL display viewport in multi-display/desktop use:
# key input always lands on the internal screen regardless of focus.
# Override: no viewport binding -> keyboard follows input focus
# (same behaviour as USB/BT keyboards).
keyboard.orientationAware = 0
