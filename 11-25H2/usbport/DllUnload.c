/*
 * XREFs of DllUnload @ 0x18003DDB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_FreeBugCheck @ 0x1800335E4 (USBPORT_FreeBugCheck.c)
 *     USBPORT_FreeLookasideLists @ 0x180043F6C (USBPORT_FreeLookasideLists.c)
 */

__int64 DllUnload()
{
  USBPORT_FreeLookasideLists();
  USBPORT_FreeBugCheck((struct _KBUGCHECK_REASON_CALLBACK_RECORD *)USBPORT_BugCheckLog);
  USBPORT_FreeBugCheck((struct _KBUGCHECK_REASON_CALLBACK_RECORD *)USBPORT_BugCheckData);
  USBPORT_FreeBugCheck((struct _KBUGCHECK_REASON_CALLBACK_RECORD *)USBPORT_BugCheckExtData);
  if ( g_IsInterruptPerTdEnabledCBHandle )
    PoUnregisterPowerSettingCallback(g_IsInterruptPerTdEnabledCBHandle);
  _InterlockedExchange(&WppInitialized, 0);
  if ( EtwRegHandle )
  {
    EtwUnregister(EtwRegHandle);
    EtwRegHandle = 0LL;
  }
  return 0LL;
}
