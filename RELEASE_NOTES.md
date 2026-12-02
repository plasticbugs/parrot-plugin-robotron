Changes since 0.1.4:

- Your MAME set can go anywhere on the card now. With cart firmware 1.11 or later, the cart looks for `/ARCADE/robotron.zip`, and if it isn't there it asks you to pick the set once and remembers where it is. With older firmware it looks only in `/ARCADE` and `/ROBOTRON`, and at `/ROBOTRON.ZIP`.
- High scores are now kept in `robotron.nv` next to the set. Earlier versions kept them in `/ROBOTRON/NVRAM`. To keep your scores, copy that file next to the set as `robotron.nv`.
- More USB pads work: Xbox 360, Xbox One and Series pads, and the Logitech F310 in either mode. Pads that showed up but never sent their buttons work now too. The Xbox pad support is ported from OGX-Mini (MIT).
- Fixes the full-screen flashes and most of the stray lines on consoles without the Super Game Module.

Source: https://github.com/plasticbugs/parrot-plugin-robotron/tree/v0.1.7
