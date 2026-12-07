/*
 * XREFs of Controller_LogDiagnosticsOnD0Exit
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_GetPreProcessedSystemPowerAction
 *     Controller_HwVerifierBreakIfEnabled
 *     Etw_ReportControllerHealthWithPortInfo
 *     Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqqhq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_qLDD
 *     WPP_RECORDER_SF_qLLL
 *     WPP_RECORDER_SF_qLss
 */

void __fastcall Controller_LogDiagnosticsOnD0Exit(__int64 a1, int a2)
{
  __int64 (__fastcall *v4)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  __int64 v5; // r15
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // r8d
  unsigned int v11; // edx
  unsigned int v12; // edi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  unsigned int i; // eax
  int v17; // eax
  unsigned int v18; // edx
  int v19; // esi
  const char *v20; // r9
  int MessageGuid; // [rsp+20h] [rbp-88h]
  __m128i si128; // [rsp+50h] [rbp-58h]
  int v23; // [rsp+60h] [rbp-48h]

  v4 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v23 = 33570;
  v5 = v4(WdfDriverGlobals, a1, off_1400702C0);
  v6 = *(_QWORD *)(v5 + 8);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3104))(WdfDriverGlobals, a1);
  Controller_GetPreProcessedSystemPowerAction(v6);
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    MessageGuid = a2;
    McTemplateK0pqqhq_EtwWriteTransfer(
      *(unsigned __int8 *)(v6 + 868),
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_EXIT_START_V1,
      v9,
      *(_QWORD *)(v6 + 8));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLLL(*(PVOID *)(v6 + 72), v8, 4u, 0x5Cu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() && a2 == 5 && *(_BYTE *)(v6 + 872) )
  {
    if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
    {
      Etw_ReportControllerHealthWithPortInfo(v6, 0, 0LL, 0);
    }
    else
    {
      Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled(v6);
    }
  }
  if ( !v7 )
  {
    v10 = *(_DWORD *)(v6 + 820);
    if ( v10 != 7 )
    {
      if ( v10 )
      {
        if ( *(_DWORD *)(v6 + 644) == 1 )
        {
          v11 = *(unsigned __int16 *)(v6 + 652) | (*(unsigned __int16 *)(v6 + 648) << 16);
        }
        else
        {
          v11 = 0;
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          "USBXHCI.SYS",
          v11,
          v10,
          (__int64)"D0 Exit - WDF and Pre Processed System Power Action are different");
      }
    }
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 352))(WdfDriverGlobals, a1);
  LOBYTE(v15) = 0;
  for ( i = 0; i < 5; ++i )
  {
    if ( v12 == si128.m128i_i32[i] )
    {
      LOBYTE(v15) = 1;
      break;
    }
  }
  if ( a2 == 5 && !(_BYTE)v15 )
  {
    v17 = *(_DWORD *)(v6 + 644);
    if ( v17 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qLDD(*(PVOID *)(v6 + 72), v15, v13, v14, MessageGuid);
      }
      v18 = *(unsigned __int16 *)(v6 + 652) | (*(unsigned __int16 *)(v6 + 648) << 16);
    }
    else
    {
      v18 = 0;
      if ( v17 == 2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qLss(
            *(PVOID *)(v6 + 72),
            0LL,
            v13,
            v14,
            MessageGuid,
            a1,
            v12,
            (const char *)(v6 + 704),
            (const char *)(v6 + 709));
        }
        v18 = 0;
      }
    }
    v19 = *(_DWORD *)(v5 + 28) & 0x10;
    v20 = "D0 Exit - Exit to D3Final from a non-success state for external XHCI";
    if ( !v19 )
    {
      v20 = "D0 Exit - Exit to D3Final from a non-success state for internal XHCI";
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v18, v12, (__int64)v20);
    if ( (v12 == 823 || v12 == 33592) && !v19 )
    {
      Controller_HwVerifierBreakIfEnabled(
        v6,
        0LL,
        0LL,
        0x8000000LL,
        "D0 Exit - Exit to D3Final due to failure to connect interrupts for internal XHCI",
        0LL,
        0LL);
    }
  }
}
