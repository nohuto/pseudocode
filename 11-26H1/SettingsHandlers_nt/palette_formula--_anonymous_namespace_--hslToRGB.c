/*
 * XREFs of palette_formula::_anonymous_namespace_::hslToRGB @ 0x1801A7A64
 * Callers:
 *     palette_formula::_anonymous_namespace_::saturateMatch @ 0x1801A8128 (palette_formula--_anonymous_namespace_--saturateMatch.c)
 * Callees:
 *     floor @ 0x18000DA34 (floor.c)
 *     _o_fmod_0 @ 0x18000DA40 (_o_fmod_0.c)
 */

_BYTE *__fastcall palette_formula::_anonymous_namespace_::hslToRGB(_BYTE *a1, double *a2)
{
  double v3; // xmm6_8
  double v5; // xmm0_8
  double v6; // xmm7_8
  double v7; // xmm9_8
  double v8; // xmm10_8
  double v9; // xmm12_8
  double v10; // xmm6_8
  double v11; // xmm8_8
  double v12; // xmm6_8
  double v13; // xmm12_8
  double v14; // xmm8_8
  int v15; // ecx
  double v16; // xmm1_8
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx

  v3 = *a2;
  v5 = *a2;
  v6 = 0.0;
  v7 = 0.0;
  v8 = 0.0;
  o_fmod_0();
  if ( v3 < 0.0 )
    v5 = v5 + 1.0;
  if ( v5 >= 0.0 )
    v9 = fmin(1.0, v5);
  else
    v9 = 0.0;
  if ( a2[1] >= 0.0 )
    v10 = fmin(1.0, a2[1]);
  else
    v10 = 0.0;
  if ( a2[2] < 0.0 )
  {
    v11 = 0.0;
LABEL_12:
    v12 = (v10 + 1.0) * v11;
    goto LABEL_14;
  }
  v11 = fmin(1.0, a2[2]);
  if ( v11 <= 0.5 )
    goto LABEL_12;
  v12 = v11 + v10 - v11 * v10;
LABEL_14:
  if ( v12 > 0.0 )
  {
    v13 = v9 * 6.0;
    v14 = v11 + v11 - v12;
    v15 = (int)floor(v13);
    v16 = (v12 - v14) / v12 * v12 * (v13 - (double)v15);
    if ( !v15 )
    {
      v7 = v16 + v14;
      v8 = v14;
      goto LABEL_29;
    }
    v17 = v15 - 1;
    if ( !v17 )
    {
      v6 = v12 - v16;
      v7 = v12;
      v8 = v14;
      goto LABEL_30;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v6 = v14;
      v7 = v12;
      v8 = v16 + v14;
      goto LABEL_30;
    }
    v19 = v18 - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 == 1 )
        {
          v7 = v14;
          v8 = v12 - v16;
LABEL_29:
          v6 = v12;
        }
LABEL_30:
        *a1 = (int)(v6 * 255.0 + 0.5);
        a1[1] = (int)(v7 * 255.0 + 0.5);
        a1[2] = (int)(v8 * 255.0 + 0.5);
        return a1;
      }
      v6 = v16 + v14;
      v7 = v14;
    }
    else
    {
      v6 = v14;
      v7 = v12 - v16;
    }
    v8 = v12;
    goto LABEL_30;
  }
  *(_WORD *)a1 = 0;
  a1[2] = 0;
  return a1;
}
