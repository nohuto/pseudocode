/*
 * XREFs of _Xp_setn
 * Callers:
 *     _Stodx
 * Callees:
 *     _Xp_setw
 */

__int64 __fastcall Xp_setn(__int64 a1, int a2, __int64 a3)
{
  Xp_setw(a1, a2, a3);
  return a1;
}
