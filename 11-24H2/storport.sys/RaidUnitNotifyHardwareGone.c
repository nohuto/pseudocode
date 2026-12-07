/*
 * XREFs of RaidUnitNotifyHardwareGone
 * Callers:
 *     RaidBusEnumeratorProcessModifiedNodes
 *     StorProcessNVMeModifiedNodes
 * Callees:
 *     <none>
 */

bool __fastcall RaidUnitNotifyHardwareGone(__int64 a1)
{
  char v1; // al

  v1 = *(_BYTE *)(a1 + 504);
  if ( (v1 & 4) != 0 )
  {
    v1 &= ~4u;
    *(_BYTE *)(a1 + 504) = v1;
  }
  return (v1 & 2) != 0;
}
