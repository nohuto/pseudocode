/*
 * XREFs of _LXp_setn
 * Callers:
 *     _Stoldx
 * Callees:
 *     _LXp_setw
 */

__int64 __fastcall LXp_setn(__int64 a1, int a2, int a3)
{
  LXp_setw(a1, a2, (double)a3);
  return a1;
}
