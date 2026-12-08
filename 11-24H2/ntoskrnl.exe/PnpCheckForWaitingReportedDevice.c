/*
 * XREFs of PnpCheckForWaitingReportedDevice
 * Callers:
 *     IopAttachDeviceToDeviceStackSafe
 * Callees:
 *     PnpRequestDeviceAction
 */

__int64 __fastcall PnpCheckForWaitingReportedDevice(struct _DEVICE_OBJECT *a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int128 v3; // [rsp+40h] [rbp-18h] BYREF

  if ( a1 )
  {
    result = (__int64)a1->DeviceObjectExtension;
    v2 = *(_QWORD *)(result + 40);
    if ( v2 )
    {
      if ( *(int *)(v2 + 396) < 0 )
      {
        v3 = 0LL;
        BYTE8(v3) = 1;
        return PnpRequestDeviceAction(*(PVOID *)(v2 + 32), 8, 0, (int **)&v3, 0LL, 0LL, 0LL);
      }
    }
  }
  return result;
}
