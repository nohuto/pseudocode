/*
 * XREFs of _FDtento
 * Callers:
 *     _Stofx
 * Callees:
 *     __security_check_cookie
 *     _FXp_getw
 *     _FXp_movx
 *     _FXp_mulx
 *     _FXp_setw
 */

float __fastcall FDtento(float *a1, int a2, _DWORD *a3)
{
  int v4; // ebx
  float result; // xmm0_4
  float v7[4]; // [rsp+30h] [rbp-68h] BYREF
  float v8[4]; // [rsp+40h] [rbp-58h] BYREF
  char Src[24]; // [rsp+50h] [rbp-48h] BYREF

  v4 = a2;
  if ( !a2 || *a1 == 0.0 )
  {
    return FXp_getw(a1, 3);
  }
  if ( a2 <= 0 )
  {
    v4 = -a2;
    FXp_movx(v7, 3, &unk_1800E1B18);
  }
  else
  {
    FXp_setw((__int64)v7, 3, (__int64)a3);
  }
  while ( 1 )
  {
    if ( (v4 & 1) != 0 )
    {
      FXp_mulx(a1, 3, v7, 3, Src);
    }
    v4 >>= 1;
    if ( !v4 )
    {
      break;
    }
    FXp_movx(v8, 3, v7);
    FXp_mulx(v7, 3, v8, 3, Src);
  }
  result = FXp_getw(a1, 3);
  if ( result == 0.0 || result == FInf._Float || result == COERCE_FLOAT(LODWORD(FInf._Float) ^ _xmm) )
  {
    *_errno() = 34;
    if ( a3 )
    {
      *a3 |= 1u;
    }
  }
  return result;
}
