/*
 * XREFs of _LXp_setn
 * Callers:
 *     _Stoldx
 * Callees:
 *     _LXp_setw
 */

__int64 __fastcall LXp_setn(__int64 a1, int a2, __int64 a3)
{
  LXp_setw(a1, a2, a3);
  return a1;
}
