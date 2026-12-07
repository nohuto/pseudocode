/*
 * XREFs of ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z
 * Callers:
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z
 * Callees:
 *     ?LUIDCompare@@YAHAEBU_LUID@@0@Z
 */

// attributes: thunk
__int64 __fastcall AdapterInfoCompareLUID(const struct _LUID *a1, const struct _LUID *a2)
{
  return LUIDCompare(a1, a2);
}
