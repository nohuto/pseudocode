/*
 * XREFs of USBPORT_FreeHighResTimer @ 0x180021BEC
 * Callers:
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 *     USBPORT_HighResWait @ 0x180021B34 (USBPORT_HighResWait.c)
 *     USBPORT_PnPAddDevice @ 0x180034690 (USBPORT_PnPAddDevice.c)
 *     USBPORTSVC_CancelAsyncCallback @ 0x18003DEA0 (USBPORTSVC_CancelAsyncCallback.c)
 *     USBPORT_AsyncTimerDpc @ 0x18003E410 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x18003E6B0 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_FreeHighResTimer(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = a2;
  LOBYTE(a2) = 1;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(a1, a2, a3, 0LL);
}
