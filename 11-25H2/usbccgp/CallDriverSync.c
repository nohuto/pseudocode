/*
 * XREFs of CallDriverSync @ 0x140028624
 * Callers:
 *     StartParentFdo @ 0x140026A48 (StartParentFdo.c)
 *     GetParentFdoCapabilities @ 0x14002763C (GetParentFdoCapabilities.c)
 *     SetFunctionHandleData @ 0x140027C88 (SetFunctionHandleData.c)
 *     UnregisterCompositeDevice @ 0x140027DC0 (UnregisterCompositeDevice.c)
 *     CallNextDriverSync @ 0x140027FD8 (CallNextDriverSync.c)
 *     RegisterCompositeDevice @ 0x140029B34 (RegisterCompositeDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029E50 (IsFunctionRemoteWakeCapable.c)
 *     QueryFunctionPdoID @ 0x14002E0AC (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     SetCompletionRoutine @ 0x1400072A4 (SetCompletionRoutine.c)
 *     WaitForSignal @ 0x1400287A4 (WaitForSignal.c)
 */

__int64 __fastcall CallDriverSync(PDEVICE_OBJECT DeviceObject, PIRP Irp, char a3, _DEVICE_OBJECT *a4)
{
  NTSTATUS v8; // ebx
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-28h] BYREF
  struct _KEVENT Object; // [rsp+48h] [rbp-20h] BYREF

  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  SetCompletionRoutine(g_RecorderLog, a4, Irp, (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine, &Object);
  v8 = IofCallDriver(DeviceObject, Irp);
  if ( v8 == 259 )
  {
    if ( !a3 )
    {
      WaitForSignal(&Object);
      return (unsigned int)Irp->IoStatus.Status;
    }
    Timeout.QuadPart = -50000000LL;
    v8 = KeWaitForSingleObject(&Object, Executive, 0, 0, &Timeout);
    if ( v8 == 258 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(g_RecorderLog, 2u, 8u, 0xAu, (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids, 5000);
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp(Irp) )
      {
        v8 = -1073741823;
        Irp->IoStatus.Status = -1073741823;
      }
      WaitForSignal(&Object);
    }
  }
  if ( v8 >= 0 )
    return (unsigned int)Irp->IoStatus.Status;
  return (unsigned int)v8;
}
