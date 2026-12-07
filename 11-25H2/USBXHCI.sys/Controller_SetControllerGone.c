/*
 * XREFs of Controller_SetControllerGone
 * Callers:
 *     Command_WdfEvtWatchdogTimerFunction
 *     Controller_CheckHealth
 *     Controller_DisableController
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDeviceD0Exit
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_UcxEvtSetPortFeature
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_GetControllerPnpReenumerationAttempted
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall Controller_SetControllerGone(__int64 a1, char a2, int a3)
{
  int v6; // r14d
  int v7; // edi
  unsigned int v8; // edx
  int v9; // edi
  int v10; // r9d

  v6 = 16;
  v7 = *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)a1,
                     off_1400712C0)
                 + 28) & 0x10;
  if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() && !v7 )
  {
    if ( (unsigned int)Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline()
      && *(_WORD *)(a1 + 648) != 0x8086
      && a3 == 1
      && !KeGetCurrentIrql()
      && Controller_GetControllerPnpReenumerationAttempted(a1, 1, 0LL, 0LL) )
    {
      a3 = 12;
    }
    if ( *(_DWORD *)(a1 + 644) == 1 )
    {
      v8 = *(unsigned __int16 *)(a1 + 652) | (*(unsigned __int16 *)(a1 + 648) << 16);
    }
    else
    {
      v8 = 0;
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v8, a3, (__int64)"Controller Gone");
  }
  if ( a2 && !*(_BYTE *)(a1 + 797) )
  {
    if ( v7 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0xFBu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0xFAu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
      Controller_HwVerifierBreakIfEnabled(
        a1,
        0LL,
        0LL,
        64LL,
        "A register read returned all FFs. Controller is considered physically removed",
        0LL,
        0LL);
    }
  }
  *(_BYTE *)(a1 + 797) = 1;
  if ( a2 )
  {
    v9 = 0;
  }
  else
  {
    v6 = 8;
    v9 = v7 == 0 ? 0x100D : 0;
  }
  if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = a3;
  }
  else
  {
    v10 = 0;
  }
  return Controller_ReportFatalError(a1, v6, v9, v10, 0LL, 0LL, 0LL);
}
