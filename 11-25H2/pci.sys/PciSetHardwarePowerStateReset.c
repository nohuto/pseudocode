/*
 * XREFs of PciSetHardwarePowerStateReset
 * Callers:
 *     PciSetHardwarePowerStatePassive
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1380) = 0;
}
