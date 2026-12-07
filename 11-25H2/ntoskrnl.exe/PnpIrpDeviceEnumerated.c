/*
 * XREFs of PnpIrpDeviceEnumerated
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     IopSynchronousCall
 *     memset_0
 */

__int64 __fastcall PnpIrpDeviceEnumerated(_QWORD *a1)
{
  _WORD v3[44]; // [rsp+30h] [rbp-58h] BYREF

  memset_0(v3, 0, 0x48uLL);
  v3[0] = 6427;
  return IopSynchronousCall(a1, (__int64)v3, STATUS_NOT_SUPPORTED, 0LL, 0LL);
}
