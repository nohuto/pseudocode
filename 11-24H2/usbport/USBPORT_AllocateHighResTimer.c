/*
 * XREFs of USBPORT_AllocateHighResTimer @ 0x180027C68
 * Callers:
 *     USBPORT_InitStateVars @ 0x180033FC4 (USBPORT_InitStateVars.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x18003E180 (USBPORTSVC_RequestAsyncCallbackEx.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_AllocateHighResTimer(__int64 a1, __int64 a2)
{
  if ( HighResolutionTimerEnabled )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))g_ExAllocateTimer)(a1, a2, 4LL);
  else
    return 0LL;
}
