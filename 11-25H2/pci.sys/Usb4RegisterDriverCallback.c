/*
 * XREFs of Usb4RegisterDriverCallback
 * Callers:
 *     PciBus_Start
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

NTSTATUS __fastcall Usb4RegisterDriverCallback(_IO_REMOVE_LOCK *Context)
{
  NTSTATUS result; // eax
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine; // [rsp+50h] [rbp+8h] BYREF

  CallbackRoutine = 0LL;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&CallbackRoutine,
    (__int64)Usb4NhiDriverNotificationCallback);
  IoAcquireRemoveLockEx(Context + 1, 0LL, File, 1u, 0x20u);
  result = IoRegisterPlugPlayNotification(
             EventCategoryDeviceInterfaceChange,
             1u,
             &GUID_DEVINTERFACE_USB4_VIRTUAL_POWER_PDO,
             PciDriverObject,
             CallbackRoutine,
             Context,
             (PVOID *)&Context[42].Common.RemoveEvent.Header.WaitListHead.Blink);
  if ( result < 0 )
  {
    IoReleaseRemoveLockEx(Context + 1, 0LL, 0x20u);
    Context[42].Common.RemoveEvent.Header.WaitListHead.Blink = 0LL;
    return STATUS_NO_CALLBACK_ACTIVE;
  }
  return result;
}
