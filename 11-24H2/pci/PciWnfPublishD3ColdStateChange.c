/*
 * XREFs of PciWnfPublishD3ColdStateChange @ 0x14001477C
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 *     PciD3ColdPropertyUpdateWorker @ 0x1400745F0 (PciD3ColdPropertyUpdateWorker.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciWnfPublishD3ColdStateChange(__int64 a1)
{
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = ((unsigned __int8)*(_DWORD *)(a1 + 36) >> 5) | (8
                                                         * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * *(_DWORD *)(a1 + 32))));
  return ZwUpdateWnfStateData(&WNF_PO_D3COLD_STATE_CHANGED, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
