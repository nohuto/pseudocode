/*
 * XREFs of PciKsrCompareDeviceOnBusAndSlot @ 0x1400622D0
 * Callers:
 *     <none>
 * Callees:
 *     PciKsrDeviceToKey @ 0x14002DF4C (PciKsrDeviceToKey.c)
 *     PciKsrCompareBusSlotKeys @ 0x140062278 (PciKsrCompareBusSlotKeys.c)
 */

__int64 __fastcall PciKsrCompareDeviceOnBusAndSlot(const void *a1, __int64 *a2)
{
  __int64 *v2; // r9
  _DWORD *v3; // rax
  _DWORD *v4; // r8
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  PciKsrDeviceToKey(*a2, &v6);
  v3 = PciKsrDeviceToKey(*v2, &v7);
  return PciKsrCompareBusSlotKeys(v3, v4);
}
