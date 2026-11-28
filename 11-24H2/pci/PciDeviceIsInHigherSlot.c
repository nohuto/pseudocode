/*
 * XREFs of PciDeviceIsInHigherSlot @ 0x14001E0B4
 * Callers:
 *     PciAddDeviceToChildList @ 0x1400843D4 (PciAddDeviceToChildList.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceIsInHigherSlot(__int64 a1, __int64 a2)
{
  return (((unsigned __int8)*(_DWORD *)(a1 + 36) >> 5) | (8 * (*(_DWORD *)(a1 + 36) & 0x1Fu))) >= ((*(_DWORD *)(a2 + 36) >> 5) & 7 | (8 * (*(_DWORD *)(a2 + 36) & 0x1Fu)));
}
