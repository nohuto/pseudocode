/*
 * XREFs of palette_formula::_anonymous_namespace_::rgbToXyz @ 0x1801A7FE8
 * Callers:
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801A7F88 (palette_formula--_anonymous_namespace_--rgbToLab.c)
 * Callees:
 *     palette_formula::_anonymous_namespace_::sRGBtoLinearRGB @ 0x1801A80D8 (palette_formula--_anonymous_namespace_--sRGBtoLinearRGB.c)
 */

double *__fastcall palette_formula::_anonymous_namespace_::rgbToXyz(double *a1, _BYTE *a2)
{
  double *v2; // rdi
  double v4; // xmm0_8
  __int64 v5; // rcx
  double v6; // xmm7_8
  double v7; // xmm0_8
  __int64 v8; // rcx
  double v9; // xmm6_8
  double v10; // xmm0_8
  double *result; // rax

  v2 = a1;
  LOBYTE(a1) = *a2;
  v4 = palette_formula::_anonymous_namespace_::sRGBtoLinearRGB(a1);
  LOBYTE(v5) = a2[1];
  v6 = v4;
  v7 = palette_formula::_anonymous_namespace_::sRGBtoLinearRGB(v5);
  LOBYTE(v8) = a2[2];
  v9 = v7;
  v10 = palette_formula::_anonymous_namespace_::sRGBtoLinearRGB(v8);
  result = v2;
  *v2 = (v6 * 0.4124 + v9 * 0.3576 + v10 * 0.1805) * 100.0;
  v2[1] = (v9 * 0.7151999999999999 + v6 * 0.2126 + v10 * 0.0722) * 100.0;
  v2[2] = (v6 * 0.0193 + v9 * 0.1192 + v10 * 0.9505) * 100.0;
  return result;
}
