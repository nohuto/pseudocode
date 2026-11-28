/*
 * XREFs of palette_formula::_anonymous_namespace_::hslToRGB @ 0x1802042EC
 * Callers:
 *     palette_formula::_anonymous_namespace_::saturateMatch @ 0x1802049DC (palette_formula--_anonymous_namespace_--saturateMatch.c)
 * Callees:
 *     floor @ 0x18005E794 (floor.c)
 *     _o_fmod_0 @ 0x18005E7A0 (_o_fmod_0.c)
 */

_BYTE *__fastcall palette_formula::_anonymous_namespace_::hslToRGB(_BYTE *a1, double *a2)
{
  double v3; // xmm6_8
  double v4; // xmm0_8
  double v5; // xmm7_8
  double v6; // xmm8_8
  double v7; // xmm9_8
  double v8; // xmm10_8
  double v9; // xmm11_8
  double v10; // xmm12_8
  double v11; // xmm7_8
  double v12; // xmm12_8
  double v13; // xmm9_8
  int v14; // ecx
  double v15; // xmm1_8
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx

  v3 = *a2;
  v4 = *a2;
  v5 = a2[1];
  v6 = 0.0;
  v7 = a2[2];
  v8 = 0.0;
  v9 = 0.0;
  o_fmod_0();
  v10 = v4;
  if ( v3 < 0.0 )
    v10 = v4 + 1.0;
  if ( v10 >= 0.0 )
  {
    if ( v10 > 1.0 )
      v10 = DOUBLE_1_0;
  }
  else
  {
    v10 = 0.0;
  }
  if ( v5 >= 0.0 )
  {
    if ( v5 > 1.0 )
      v5 = DOUBLE_1_0;
  }
  else
  {
    v5 = 0.0;
  }
  if ( v7 < 0.0 )
  {
    v7 = 0.0;
LABEL_16:
    v11 = (v5 + 1.0) * v7;
    goto LABEL_18;
  }
  if ( v7 > 1.0 )
    v7 = DOUBLE_1_0;
  if ( v7 <= 0.5 )
    goto LABEL_16;
  v11 = v7 + v5 - v7 * v5;
LABEL_18:
  if ( v11 > 0.0 )
  {
    v12 = v10 * 6.0;
    v13 = v7 + v7 - v11;
    v14 = (int)floor(v12);
    v15 = (v11 - v13) / v11 * v11 * (v12 - (double)v14);
    if ( !v14 )
    {
      v8 = v15 + v13;
      v9 = v13;
      goto LABEL_33;
    }
    v16 = v14 - 1;
    if ( !v16 )
    {
      v6 = v11 - v15;
      v8 = v11;
      v9 = v13;
      goto LABEL_34;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v6 = v13;
      v8 = v11;
      v9 = v15 + v13;
      goto LABEL_34;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        if ( v19 == 1 )
        {
          v8 = v13;
          v9 = v11 - v15;
LABEL_33:
          v6 = v11;
        }
LABEL_34:
        *a1 = (int)(v6 * 255.0 + 0.5);
        a1[1] = (int)(v8 * 255.0 + 0.5);
        a1[2] = (int)(v9 * 255.0 + 0.5);
        return a1;
      }
      v6 = v15 + v13;
      v8 = v13;
    }
    else
    {
      v6 = v13;
      v8 = v11 - v15;
    }
    v9 = v11;
    goto LABEL_34;
  }
  *(_WORD *)a1 = 0;
  a1[2] = 0;
  return a1;
}
