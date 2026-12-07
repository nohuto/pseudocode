/*
 * XREFs of _LDint
 * Callers:
 *     _LXp_addh
 *     _LXp_mulh
 *     _LXp_setw
 * Callees:
 *     _Dint
 */

// attributes: thunk
__int16 __fastcall LDint(_WORD *a1, __int16 a2)
{
  return Dint(a1, a2);
}
