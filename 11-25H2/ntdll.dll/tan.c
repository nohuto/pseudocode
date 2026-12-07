/*
 * XREFs of tan
 * Callers:
 *     <none>
 * Callees:
 *     __remainder_piby2
 *     _controlfp
 *     _handle_error
 *     tan_piby4
 */

double __cdecl tan(double X)
{
  double v1; // xmm1_8
  int v2; // r8d
  double v3; // xmm6_8
  double v4; // rdi
  unsigned __int64 v5; // rbx
  int v6; // r8d
  double v7; // xmm3_8
  double v8; // xmm2_8
  double v9; // xmm6_8
  unsigned __int64 v10; // rcx
  double v11; // xmm1_8
  double v12; // xmm1_8
  int v13; // r8d
  double v14; // xmm6_8
  double v15; // [rsp+80h] [rbp+8h] BYREF
  double v16; // [rsp+88h] [rbp+10h] BYREF
  double v17; // [rsp+90h] [rbp+18h] BYREF
  double v18; // [rsp+98h] [rbp+20h]

  v1 = 0.0;
  v16 = 0.0;
  v2 = 0;
  v17 = 0.0;
  v3 = X;
  LODWORD(v15) = 0;
  v18 = X;
  v4 = X;
  v5 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) <= 0x3FE921FB54442D18LL )
  {
    if ( v5 < 0x3F20000000000000LL )
    {
      if ( v5 >= 0x3E40000000000000LL )
      {
        return X * X * X * 0.3333333333333333 + X;
      }
      if ( v5 )
      {
        controlfp(0x10u, 0x10u);
      }
      return X;
    }
LABEL_26:
    *(_QWORD *)&X = tan_piby4(X, v1, v2).m128_u64[0];
    return X;
  }
  if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
  {
    if ( v5 != *(_QWORD *)&X )
    {
      *(_QWORD *)&v3 = *(_QWORD *)&X ^ _xmm;
    }
    if ( v3 >= 500000.0 )
    {
      _remainder_piby2(v3, &v16, &v17, (int *)&v15);
      X = v16;
      LOBYTE(v13) = LOBYTE(v15);
      v14 = v17;
    }
    else
    {
      if ( v5 > 0x400F6A7A2955385ELL )
      {
        if ( v5 > 0x401C463ABECCB2BBLL )
        {
          v6 = (int)(v3 * 0.6366197723675814 + 0.5);
        }
        else
        {
          LOBYTE(v2) = v5 > 0x4015FDBBE9BBA775LL;
          v6 = v2 + 3;
        }
      }
      else
      {
        LOBYTE(v2) = v5 > 0x4002D97C7F3321D2LL;
        v6 = v2 + 1;
      }
      v7 = (double)v6;
      v8 = (double)v6 * 6.077100506506192e-11;
      v9 = v3 - (double)v6 * 1.570796326734126;
      v15 = v9;
      v10 = (v5 >> 52) - ((*(_QWORD *)&v9 >> 52) & 0x7FFLL);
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
      LODWORD(v15) = v13;
      v16 = v9 - v8;
      v14 = v9 - (v9 - v8) - v8;
      v17 = v14;
    }
    v2 = v13 & 1;
    v1 = v14;
    if ( v5 != *(_QWORD *)&v4 )
    {
      *(_QWORD *)&X = tan_piby4(X, v14, v2).m128_u64[0] ^ _xmm;
      return X;
    }
    goto LABEL_26;
  }
  if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) != 0 )
  {
    return handle_error("tan", 32, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, 0.0, 1);
  }
  else
  {
    return handle_error("tan", 32, 0xFFF8000000000000uLL, 1, 8, 0x21u, X, 0.0, 1);
  }
}
