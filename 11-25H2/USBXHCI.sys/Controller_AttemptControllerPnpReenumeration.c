/*
 * XREFs of Controller_AttemptControllerPnpReenumeration
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_GetControllerPnpReenumerationAttempted
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_ZDd
 */

void __fastcall Controller_AttemptControllerPnpReenumeration(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // edx
  int v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  v6 = 1;
  v2 = -1073741816;
  Controller_GetControllerPnpReenumerationAttempted(a1, 0, &v8, &v7);
  if ( v7 )
  {
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *))(WdfFunctions_01033 + 1928))(
           WdfDriverGlobals,
           v7,
           L"FH");
    if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ZDd(*(PVOID *)(a1 + 72), v3, v4, 0x178u, 4, (int)&v6);
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 696))(
    WdfDriverGlobals,
    *(_QWORD *)a1,
    1LL);
  if ( *(_DWORD *)(a1 + 644) == 1 )
  {
    v5 = *(unsigned __int16 *)(a1 + 652) | (*(unsigned __int16 *)(a1 + 648) << 16);
  }
  else
  {
    v5 = 0;
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    v5,
    v2,
    (__int64)"Controller Gone Recovery - D0 Entry - Attempting PNP controller reenumeration");
  if ( v7 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
    v7 = 0LL;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
}
