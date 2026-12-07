/*
 * XREFs of _LDscale
 * Callers:
 *     _LXp_addh
 *     _LXp_mulh
 *     _LXp_setw
 *     _Stoldx
 * Callees:
 *     _Dscale
 */

// attributes: thunk
__int16 __fastcall LDscale(unsigned __int16 *a1, __int64 a2)
{
  return Dscale(a1, a2);
}
