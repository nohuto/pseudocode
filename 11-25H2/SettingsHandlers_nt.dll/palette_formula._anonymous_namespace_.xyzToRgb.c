/*
 * XREFs of palette_formula::_anonymous_namespace_::xyzToRgb
 * Callers:
 *     palette_formula::_anonymous_namespace_::labToRgb
 * Callees:
 *     _lambda_b84263678cdce2ac37202377367c9382_::operator()
 */

_BYTE *__fastcall palette_formula::_anonymous_namespace_::xyzToRgb(_BYTE *a1, double *a2, __int64 a3)
{
  double v4; // xmm9_8
  double v5; // xmm10_8
  double v6; // xmm8_8
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8

  v4 = a2[2] / 100.0;
  v5 = *a2 / 100.0;
  v6 = a2[1] / 100.0;
  *a1 = (int)(*(double *)lambda_b84263678cdce2ac37202377367c9382_::operator()(
                           (__int64)a1,
                           v5 * 3.2406 - v6 * 1.5372 - v4 * 0.4986,
                           a3).m128_u64
            * 255.0
            + 0.5);
  a1[1] = (int)(*(double *)lambda_b84263678cdce2ac37202377367c9382_::operator()(
                             v7,
                             v4 * 0.0415 + v6 * 1.8758 - v5 * 0.9689,
                             v8).m128_u64
              * 255.0
              + 0.5);
  a1[2] = (int)(*(double *)lambda_b84263678cdce2ac37202377367c9382_::operator()(
                             v9,
                             v5 * 0.0557 - v6 * 0.204 + v4 * 1.057,
                             v10).m128_u64
              * 255.0
              + 0.5);
  return a1;
}
