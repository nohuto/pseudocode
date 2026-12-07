/*
 * XREFs of _LDtento
 * Callers:
 *     _Stoldx
 * Callees:
 *     __security_check_cookie
 *     _LXp_getw
 *     _LXp_mulx
 *     _LXp_setw
 *     _Xp_movx
 */

double __fastcall LDtento(long double *a1, int a2, _DWORD *a3)
{
  int v4; // ebx
  double result; // xmm0_8
  double v7[3]; // [rsp+30h] [rbp-98h] BYREF
  double v8[3]; // [rsp+48h] [rbp-80h] BYREF
  char Src[48]; // [rsp+60h] [rbp-68h] BYREF

  v4 = a2;
  if ( !a2 || *a1 == 0.0 )
  {
    return LXp_getw(a1, 3);
  }
  if ( a2 <= 0 )
  {
    v4 = -a2;
    Xp_movx(v7, 3, &unk_1800E1B78);
  }
  else
  {
    LXp_setw((__int64)v7, 3, (__int64)a3);
  }
  while ( 1 )
  {
    if ( (v4 & 1) != 0 )
    {
      LXp_mulx(a1, 3, v7, 3, Src);
    }
    v4 >>= 1;
    if ( !v4 )
    {
      break;
    }
    Xp_movx(v8, 3, v7);
    LXp_mulx(v7, 3, v8, 3, Src);
  }
  result = LXp_getw(a1, 3);
  if ( result == 0.0 || result == LInf._Double || result == COERCE_DOUBLE(*(_QWORD *)&LInf._Double ^ _xmm) )
  {
    *_errno() = 34;
    if ( a3 )
    {
      *a3 |= 1u;
    }
  }
  return result;
}
