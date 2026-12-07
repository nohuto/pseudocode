/*
 * XREFs of PipFreeDeviceObjectList
 * Callers:
 *     IopFreeRelationList
 *     PipGrowDeviceObjectList
 * Callees:
 *     ExFreePoolWithTag
 *     PiClearDeviceObjectList
 */

void __fastcall PipFreeDeviceObjectList(_DWORD *P)
{
  PiClearDeviceObjectList(P);
  ExFreePoolWithTag(P, 0);
}
