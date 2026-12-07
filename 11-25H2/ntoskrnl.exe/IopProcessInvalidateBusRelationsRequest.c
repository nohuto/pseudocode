/*
 * XREFs of IopProcessInvalidateBusRelationsRequest
 * Callers:
 *     IopInvalidateBusRelationsWorker
 * Callees:
 *     ExFreePoolWithTag
 *     IopQueryDeviceHardwareIdForPdcTask
 *     PiPdcActivate
 *     PnpRequestDeviceAction
 */

struct _DEVOBJ_EXTENSION *__fastcall IopProcessInvalidateBusRelationsRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  struct _DEVOBJ_EXTENSION *result; // rax
  struct _DEVICE_OBJECT *v5; // rdx
  PVOID DeviceNode; // rsi
  int v8; // ecx
  const wchar_t *v9; // rbp
  int v10; // r14d
  wchar_t *DeviceHardwareIdForPdcTask; // rbx
  int *v12[3]; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (struct _DEVOBJ_EXTENSION *)&retaddr;
  v5 = *(struct _DEVICE_OBJECT **)(a1 + 16);
  if ( v5 )
  {
    result = v5->DeviceObjectExtension;
    DeviceNode = result->DeviceNode;
    if ( DeviceNode )
    {
      v8 = *(_DWORD *)(a1 + 24);
      v9 = L"BusScan";
      v10 = -(v8 != 0);
      if ( v8 )
      {
        v9 = L"SingleBusScan";
      }
      if ( DeviceNode == IopRootDeviceNode )
      {
        DeviceHardwareIdForPdcTask = L"PNPROOT";
      }
      else
      {
        DeviceHardwareIdForPdcTask = (wchar_t *)IopQueryDeviceHardwareIdForPdcTask(v5);
      }
      v12[1] = 0LL;
      v12[0] = (int *)PiPdcActivate(v9, (__int64)DeviceHardwareIdForPdcTask, a3, a4);
      if ( DeviceNode != IopRootDeviceNode )
      {
        if ( DeviceHardwareIdForPdcTask )
        {
          ExFreePoolWithTag(DeviceHardwareIdForPdcTask, 'oipP');
        }
      }
      return (struct _DEVOBJ_EXTENSION *)PnpRequestDeviceAction(*(PVOID *)(a1 + 16), v10 + 9, 0, v12, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
