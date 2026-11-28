/*
 * XREFs of palette_formula::_anonymous_namespace_::xyzToRgb @ 0x180204BA8
 * Callers:
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x1802045CC (palette_formula--_anonymous_namespace_--labToRgb.c)
 * Callees:
 *     _lambda_b84263678cdce2ac37202377367c9382_::operator() @ 0x180200B18 (_lambda_b84263678cdce2ac37202377367c9382_--operator().c)
 */

_BYTE *__fastcall palette_formula::_anonymous_namespace_::xyzToRgb(_BYTE *a1, double *a2)
{
  double v3; // xmm9_8
  double v4; // xmm10_8
  double v5; // xmm8_8
  __int64 v6; // rcx
  __int64 v7; // rcx

  v3 = a2[2] / 100.0;
  v4 = *a2 / 100.0;
  v5 = a2[1] / 100.0;
  *a1 = (int)(*(double *)lambda_b84263678cdce2ac37202377367c9382_::operator()(
                           (__int64)a1,
                           v4 * 3.2406 - v5 * 1.5372 - v3 * 0.4986).m128_u64
            * 255.0
            + 0.5);
  a1[1] = (int)(*(double *)lambda_b84263678cdce2ac37202377367c9382_::operator()(
                             v6,
                             v3 * 0.0415 + v5 * 1.8758 - v4 * 0.9689).m128_u64
              * 255.0
              + 0.5);
  a1[2] = (int)(*(double *)lambda_b84263678cdce2ac37202377367c9382_::operator()(
                             v7,
                             v4 * 0.0557 - v5 * 0.204 + v3 * 1.057).m128_u64
              * 255.0
              + 0.5);
  return a1;
}
