/*
 * XREFs of PciKsrDeviceToKey @ 0x14002DEAC
 * Callers:
 *     PciKsrCompareDeviceOnBusAndSlot @ 0x1400622D0 (PciKsrCompareDeviceOnBusAndSlot.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciKsrDeviceToKey(__int64 a1, _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 32);
  a2[1] = *(_DWORD *)(a1 + 36);
  return a2;
}
