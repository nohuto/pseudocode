/*
 * XREFs of Usb4RegisterDriverCallback @ 0x1400555DC
 * Callers:
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 */

NTSTATUS __fastcall Usb4RegisterDriverCallback(struct _IO_REMOVE_LOCK *Context)
{
  NTSTATUS result; // eax
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine; // [rsp+50h] [rbp+8h] BYREF

  CallbackRoutine = 0LL;
  PciGetDriverProxyEndpoint(&CallbackRoutine, (__int64)Usb4NhiDriverNotificationCallback);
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
    return -1073741224;
  }
  return result;
}
