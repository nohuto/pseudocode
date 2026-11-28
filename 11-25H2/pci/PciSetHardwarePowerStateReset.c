/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x140020FD8
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x14007790C (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1380) = 0;
}
