/*
 * XREFs of ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18058DEF4
 * Callers:
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z @ 0x18011E6C0 (-Search@-$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall AdapterInfoCompareLUID(const struct _LUID *a1, const struct _LUID *a2)
{
  return LUIDCompare(a1, a2);
}
