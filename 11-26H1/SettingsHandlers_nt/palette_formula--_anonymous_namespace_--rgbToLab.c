/*
 * XREFs of palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801A7F88
 * Callers:
 *     palette_formula::_anonymous_namespace_::clamp_L @ 0x1801A7454 (palette_formula--_anonymous_namespace_--clamp_L.c)
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x1801A756C (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x1801A773C (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     palette_formula::_anonymous_namespace_::rgbToXyz @ 0x1801A7FE8 (palette_formula--_anonymous_namespace_--rgbToXyz.c)
 *     palette_formula::_anonymous_namespace_::xyzToLab @ 0x1801A81E0 (palette_formula--_anonymous_namespace_--xyzToLab.c)
 */

__int64 __fastcall palette_formula::_anonymous_namespace_::rgbToLab(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // xmm1_8
  _BYTE v5[24]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+38h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]

  v2 = palette_formula::_anonymous_namespace_::rgbToXyz(v5);
  v3 = *(_QWORD *)(v2 + 16);
  v6 = *(_OWORD *)v2;
  v7 = v3;
  palette_formula::_anonymous_namespace_::xyzToLab(a1, &v6);
  return a1;
}
