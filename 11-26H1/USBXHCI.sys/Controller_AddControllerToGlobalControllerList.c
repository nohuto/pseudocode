/*
 * XREFs of Controller_AddControllerToGlobalControllerList
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall Controller_AddControllerToGlobalControllerList(_QWORD *a1)
{
  KIRQL v2; // al
  __int64 v3; // rcx
  _QWORD *v4; // rdx

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01033 + 1640))(
    WdfDriverGlobals,
    a1[1],
    Controller_AddControllerToGlobalControllerList,
    9701LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c");
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUsbXhciContext + 16));
  v3 = g_WdfDriverUsbXhciContext;
  v4 = *(_QWORD **)(g_WdfDriverUsbXhciContext + 8);
  if ( *v4 != g_WdfDriverUsbXhciContext )
  {
    __fastfail(3u);
  }
  a1[4] = v4;
  a1[3] = v3;
  *v4 = a1 + 3;
  *(_QWORD *)(v3 + 8) = a1 + 3;
  ++*(_DWORD *)(v3 + 24);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 16), v2);
}
