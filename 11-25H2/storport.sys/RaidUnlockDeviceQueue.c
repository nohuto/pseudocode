/*
 * XREFs of RaidUnlockDeviceQueue
 * Callers:
 *     RaUnitStartDeviceIrp
 * Callees:
 *     <none>
 */

void __fastcall RaidUnlockDeviceQueue(__int64 a1)
{
  *(_BYTE *)(a1 + 37) = 0;
}
