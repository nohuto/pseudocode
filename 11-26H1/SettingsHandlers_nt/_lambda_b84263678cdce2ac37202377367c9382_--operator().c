/*
 * XREFs of _lambda_b84263678cdce2ac37202377367c9382_::operator() @ 0x1801A43C4
 * Callers:
 *     palette_formula::_anonymous_namespace_::xyzToRgb @ 0x1801A82F4 (palette_formula--_anonymous_namespace_--xyzToRgb.c)
 * Callees:
 *     pow @ 0x18000DA70 (pow.c)
 */

double __fastcall lambda_b84263678cdce2ac37202377367c9382_::operator()(__int64 a1, double a2)
{
  double v2; // xmm0_8

  if ( a2 <= 0.0031308 )
    v2 = a2 * 12.92;
  else
    v2 = pow(a2, 0.4166666666666667) * 1.055 - 0.055;
  return fmax(0.0, fmin(1.0, v2));
}
