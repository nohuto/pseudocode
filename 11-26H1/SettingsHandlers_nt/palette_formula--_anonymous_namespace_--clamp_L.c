/*
 * XREFs of palette_formula::_anonymous_namespace_::clamp_L @ 0x1801A7454
 * Callers:
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x1801A756C (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 * Callees:
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x1801A7D34 (palette_formula--_anonymous_namespace_--labToRgb.c)
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801A7F88 (palette_formula--_anonymous_namespace_--rgbToLab.c)
 */

__int64 __fastcall palette_formula::_anonymous_namespace_::clamp_L(int a1, __int64 a2, double *a3)
{
  __int64 v4; // rax
  double v5; // xmm1_8
  __int128 v6; // xmm2
  __int64 v7; // xmm0_8
  bool v8; // cc
  __int64 v9; // rax
  __int16 v11; // [rsp+20h] [rbp-40h] BYREF
  char v12; // [rsp+22h] [rbp-3Eh]
  _BYTE v13[4]; // [rsp+24h] [rbp-3Ch] BYREF
  __int128 v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  _BYTE v16[32]; // [rsp+40h] [rbp-20h] BYREF

  v11 = a1;
  v12 = BYTE2(a1);
  v4 = palette_formula::_anonymous_namespace_::rgbToLab(v16, &v11);
  v5 = DOUBLE_49_0;
  v6 = *(_OWORD *)v4;
  v7 = *(_QWORD *)(v4 + 16);
  v8 = *(double *)v4 >= 49.0;
  v14 = *(_OWORD *)v4;
  v15 = v7;
  if ( v8 )
  {
    v5 = *(double *)&v6;
    if ( *(double *)&v6 > 50.0 )
    {
      *(double *)&v14 = DOUBLE_50_0;
      v5 = DOUBLE_50_0;
    }
  }
  else
  {
    *(double *)&v14 = DOUBLE_49_0;
  }
  if ( a3 )
    *a3 = v5;
  v9 = palette_formula::_anonymous_namespace_::labToRgb(v13, &v14);
  return (unsigned __int8)*(_WORD *)v9 | ((unsigned __int8)HIBYTE(*(_WORD *)v9) << 8) | (*(unsigned __int8 *)(v9 + 2) << 16);
}
