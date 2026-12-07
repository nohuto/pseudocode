/*
 * XREFs of PpIrpQueryCapabilities
 * Callers:
 *     IoGetDeviceProperty
 *     PiControlGetDevicePowerData
 *     PiProcessNewDeviceNode
 *     PnpQueryAndSaveDeviceNodeCapabilities
 * Callees:
 *     IopSynchronousCall
 *     memset_0
 */

__int64 __fastcall PpIrpQueryCapabilities(_QWORD *a1, _DWORD *a2)
{
  __int16 v5; // [rsp+30h] [rbp-58h] BYREF
  _DWORD *v6; // [rsp+38h] [rbp-50h]

  memset_0(a2, 0, 0x40uLL);
  *a2 = 65600;
  a2[3] = -1;
  a2[2] = -1;
  memset_0(&v5, 0, 0x48uLL);
  v5 = 2331;
  v6 = a2;
  return IopSynchronousCall(a1, (__int64)&v5, STATUS_NOT_SUPPORTED, 0LL, 0LL);
}
