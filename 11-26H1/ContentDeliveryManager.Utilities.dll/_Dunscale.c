/*
 * XREFs of _Dunscale
 * Callers:
 *     _LDunscale
 *     _Xp_addh
 *     _Xp_mulh
 *     _Xp_setw
 * Callees:
 *     _Dnorm
 */

__int64 __fastcall Dunscale(_WORD *a1, unsigned __int16 *a2)
{
  __int16 v3; // ax
  __int64 result; // rax

  v3 = (a2[3] >> 4) & 0x7FF;
  if ( v3 == 2047 )
  {
    *a1 = 0;
    if ( (a2[3] & 0xF) != 0 )
    {
      return 2LL;
    }
    if ( a2[2] )
    {
      return 2LL;
    }
    if ( a2[1] )
    {
      return 2LL;
    }
    result = 1LL;
    if ( *a2 )
    {
      return 2LL;
    }
  }
  else if ( v3 || (v3 = Dnorm(a2), v3 <= 0) )
  {
    a2[3] &= 0xBFEFu;
    a2[3] |= 0x3FE0u;
    *a1 = v3 - 1022;
    return 0xFFFFFFFFLL;
  }
  else
  {
    *a1 = 0;
    return 0LL;
  }
  return result;
}
