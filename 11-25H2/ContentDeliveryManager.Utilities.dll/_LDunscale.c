/*
 * XREFs of _LDunscale
 * Callers:
 *     _LXp_addh
 *     _LXp_mulh
 *     _LXp_setw
 * Callees:
 *     _Dunscale
 */

// attributes: thunk
__int64 __fastcall LDunscale(_WORD *a1, unsigned __int16 *a2, __int64 a3)
{
  return Dunscale(a1, a2, a3);
}
