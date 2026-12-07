/*
 * XREFs of Usb4UnregisterDriverCallback
 * Callers:
 *     PciBus_Remove
 * Callees:
 *     <none>
 */

__int64 __fastcall Usb4UnregisterDriverCallback(_IO_REMOVE_LOCK *a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx

  v2 = IoUnregisterPlugPlayNotificationEx(a1[42].Common.RemoveEvent.Header.WaitListHead.Blink);
  a1[42].Common.RemoveEvent.Header.WaitListHead.Blink = 0LL;
  v3 = v2;
  IoReleaseRemoveLockEx(a1 + 1, 0LL, 0x20u);
  return v3;
}
