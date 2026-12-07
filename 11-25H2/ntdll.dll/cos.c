/*
 * XREFs of cos
 * Callers:
 *     <none>
 * Callees:
 *     __remainder_piby2
 *     _controlfp
 *     _handle_error
 *     cos_piby4
 *     sin_piby4
 */

double __cdecl cos(double X)
{
  double v1; // xmm1_8
  int v2; // ecx
  double v3; // xmm2_8
  unsigned __int64 v4; // rdx
  double result; // xmm0_8
  int v6; // ecx
  double v7; // xmm4_8
  double v8; // xmm3_8
  double v9; // xmm2_8
  unsigned __int64 v10; // r8
  double v11; // xmm1_8
  double v12; // xmm1_8
  int v13; // ecx
  double v14; // xmm2_8
  int v15; // ecx
  int v16; // ecx
  double v17; // [rsp+60h] [rbp+8h] BYREF
  double v18; // [rsp+68h] [rbp+10h] BYREF
  double v19; // [rsp+70h] [rbp+18h] BYREF
  double v20; // [rsp+78h] [rbp+20h]

  v1 = 0.0;
  v2 = 0;
  v18 = 0.0;
  v19 = 0.0;
  v3 = X;
  LODWORD(v17) = 0;
  v20 = X;
  v4 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) > 0x3FE921FB54442D18LL )
  {
    if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    {
      if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) != 0 )
      {
        return handle_error("cos", 18, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, 0.0, 1);
      }
      else
      {
        return handle_error("cos", 18, 0xFFF8000000000000uLL, 1, 8, 0x21u, X, 0.0, 1);
      }
    }
    if ( v4 != *(_QWORD *)&X )
    {
      *(_QWORD *)&v3 = *(_QWORD *)&X ^ _xmm;
    }
    if ( v3 >= 500000.0 )
    {
      _remainder_piby2(v3, &v18, &v19, (int *)&v17);
      X = v18;
      v14 = v19;
      v13 = LODWORD(v17);
    }
    else
    {
      if ( v4 > 0x400F6A7A2955385ELL )
      {
        if ( v4 > 0x401C463ABECCB2BBLL )
        {
          v6 = (int)(v3 * 0.6366197723675814 + 0.5);
        }
        else
        {
          LOBYTE(v2) = v4 > 0x4015FDBBE9BBA775LL;
          v6 = v2 + 3;
        }
      }
      else
      {
        LOBYTE(v2) = v4 > 0x4002D97C7F3321D2LL;
        v6 = v2 + 1;
      }
      v7 = (double)v6;
      v8 = (double)v6 * 6.077100506506192e-11;
      v9 = v3 - (double)v6 * 1.570796326734126;
      v17 = v9;
      v10 = (v4 >> 52) - ((*(_QWORD *)&v9 >> 52) & 0x7FFLL);
      if ( v10 > 0xF )
      {
        v11 = v9;
        v9 = v9 - v7 * 6.077100506303966e-11;
        v8 = v7 * 2.022266248795951e-21 - (v11 - v9 - v7 * 6.077100506303966e-11);
        if ( v10 > 0x30 )
        {
          v12 = v9;
          v9 = v9 - v7 * 2.022266248711166e-21;
          v8 = v7 * 8.4784276603689e-32 - (v12 - v9 - v7 * 2.022266248711166e-21);
        }
      }
      v13 = v6 & 3;
      X = v9 - v8;
      v14 = v9 - (v9 - v8) - v8;
    }
    if ( v13 )
    {
      v15 = v13 - 1;
      if ( !v15 )
      {
        *(_QWORD *)&result = sin_piby4(X, v14).m128_u64[0] ^ _xmm;
        return result;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        *(_QWORD *)&result = COERCE_UNSIGNED_INT64(cos_piby4(X, v14)) ^ _xmm;
        return result;
      }
      if ( v16 == 1 )
      {
        *(_QWORD *)&result = sin_piby4(X, v14).m128_u64[0];
        return result;
      }
    }
    v1 = v14;
    return cos_piby4(X, v1);
  }
  if ( v4 >= 0x3F20000000000000LL )
  {
    return cos_piby4(X, v1);
  }
  if ( v4 >= 0x3E40000000000000LL )
  {
    return 1.0 - X * X * 0.5;
  }
  if ( v4 )
  {
    controlfp(0x10u, 0x10u);
  }
  return DOUBLE_1_0;
}
