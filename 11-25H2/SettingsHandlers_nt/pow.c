/*
 * XREFs of pow @ 0x18005E7D0
 * Callers:
 *     ?LinearizeRGBColorValue@@YANN@Z @ 0x180189BF0 (-LinearizeRGBColorValue@@YANN@Z.c)
 *     _lambda_b84263678cdce2ac37202377367c9382_::operator() @ 0x180200B18 (_lambda_b84263678cdce2ac37202377367c9382_--operator().c)
 *     _lambda_e743c1d3e222b88303a0ca89899e3970_::operator() @ 0x180200B74 (_lambda_e743c1d3e222b88303a0ca89899e3970_--operator().c)
 *     palette_formula::_anonymous_namespace_::sRGBtoLinearRGB @ 0x18020498C (palette_formula--_anonymous_namespace_--sRGBtoLinearRGB.c)
 *     palette_formula::_anonymous_namespace_::xyzToLab @ 0x180204A94 (palette_formula--_anonymous_namespace_--xyzToLab.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl pow(double X, double Y)
{
  return _o_pow(X, Y);
}
