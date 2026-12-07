/*
 * XREFs of Controller_UpdateControllerPnpReenumerationAttemptedOnD0Entry
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_GetControllerPnpReenumerationAttempted
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_ZDd
 */

void __fastcall Controller_UpdateControllerPnpReenumerationAttemptedOnD0Entry(__int64 a1, int a2)
{
  bool ControllerPnpReenumerationAttempted; // al
  unsigned int v4; // edx
  __int64 v5; // rdx
  __int64 v6; // r8
  BOOL v7; // [rsp+58h] [rbp+18h] BYREF
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF
  __int64 v9; // [rsp+68h] [rbp+28h] BYREF

  if ( a2 == 5 )
  {
    v9 = 0LL;
    v8 = 0LL;
    v7 = 0;
    ControllerPnpReenumerationAttempted = Controller_GetControllerPnpReenumerationAttempted((__int64 *)a1, 0, &v9, &v8);
    v7 = ControllerPnpReenumerationAttempted;
    if ( ControllerPnpReenumerationAttempted )
    {
      v4 = *(_DWORD *)(a1 + 644) == 1 ? *(unsigned __int16 *)(a1 + 652) | (*(unsigned __int16 *)(a1 + 648) << 16) : 0;
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "USBXHCI.SYS",
        v4,
        0,
        (__int64)"Controller Gone Recovery - D0 Entry - Controller Gone was recovered by PNP reenumeration");
      v7 = 0;
      if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *))(WdfFunctions_01033 + 1928))(
             WdfDriverGlobals,
             v8,
             L"FH") < 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ZDd(*(PVOID *)(a1 + 72), v5, v6, 0x177u, 4, (int)&v7);
      }
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
      v8 = 0LL;
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
    }
  }
}
