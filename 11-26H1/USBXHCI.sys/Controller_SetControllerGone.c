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

__int64 __fastcall Controller_SetControllerGone(__int64 *a1, char a2, unsigned int a3)
{
  int v6; // r15d
  int v7; // esi
  _WORD *v8; // rbx
  unsigned int v9; // edx
  int v10; // ebx
  unsigned int v11; // r9d

  v6 = 16;
  v7 = *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     *a1,
                     off_1400702C0)
                 + 28) & 0x10;
  if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() && !v7 )
  {
    v8 = a1 + 81;
    if ( (unsigned int)Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline()
      && *v8 != 0x8086
      && a3 == 1
      && !KeGetCurrentIrql()
      && Controller_GetControllerPnpReenumerationAttempted(a1, 1, 0LL, 0LL) )
    {
      a3 = 12;
    }
    if ( *((_DWORD *)a1 + 161) == 1 )
    {
      v9 = *((unsigned __int16 *)a1 + 326) | ((unsigned __int16)*v8 << 16);
    }
    else
    {
      v9 = 0;
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v9, a3, (__int64)"Controller Gone");
  }
  if ( a2 && !*((_BYTE *)a1 + 797) )
  {
    if ( v7 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_((PVOID)a1[9], 4u, 4u, 0xFBu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_((PVOID)a1[9], 2u, 4u, 0xFAu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
      Controller_HwVerifierBreakIfEnabled(
        (__int64)a1,
        0LL,
        0LL,
        64LL,
        "A register read returned all FFs. Controller is considered physically removed",
        0LL,
        0LL);
    }
  }
  *((_BYTE *)a1 + 797) = 1;
  if ( a2 )
  {
    v10 = 0;
  }
  else
  {
    v6 = 8;
    v10 = v7 == 0 ? 0x100D : 0;
  }
  if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = a3;
  }
  else
  {
    v11 = 0;
  }
  return Controller_ReportFatalError((_DWORD)a1, v6, v10, v11, 0LL, 0LL, 0LL);
}
