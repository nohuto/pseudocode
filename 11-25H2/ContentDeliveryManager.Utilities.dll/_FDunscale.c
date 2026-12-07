/*
 * XREFs of _FDunscale
 * Callers:
 *     _FXp_addh
 *     _FXp_mulh
 *     _FXp_setw
 * Callees:
 *     _FDnorm
 */

__int64 __fastcall FDunscale(_WORD *a1, unsigned __int16 *a2, __int64 a3)
{
  __int16 v4; // ax
  __int64 result; // rax

  v4 = (unsigned __int8)(a2[1] >> 7);
  if ( v4 == 255 )
  {
    *a1 = 0;
    if ( (a2[1] & 0x7F) != 0 )
    {
      return 2LL;
    }
    result = 1LL;
    if ( *a2 )
    {
      return 2LL;
    }
  }
  else if ( (unsigned __int8)(a2[1] >> 7) || (v4 = FDnorm(a2, (__int64)a2, a3), v4 <= 0) )
  {
    a2[1] &= 0xBF7Fu;
    a2[1] |= 0x3F00u;
    *a1 = v4 - 126;
    return 0xFFFFFFFFLL;
  }
  else
  {
    *a1 = 0;
    return 0LL;
  }
  return result;
}
