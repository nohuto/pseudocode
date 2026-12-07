/*
 * XREFs of RIMAddSimulatedPointerDeviceData
 * Callers:
 *     RIMInsertSimulatedContactEndStateInFrame
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMSetContactBoundary
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAddSimulatedPointerDeviceData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        CHAR **a5,
        ULONG *a6)
{
  __int64 v6; // rbp
  __int64 v10; // rax
  _HIDP_PREPARSED_DATA *PreparsedData; // r12
  ULONG ReportLength; // r14d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // r8
  _DWORD *v15; // rdx
  int v16; // eax
  NTSTATUS v17; // ebx
  CHAR *Report; // rax
  CHAR *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // di
  char v25; // si
  void *v26; // r9
  char v27; // di
  char v28; // si
  void *v29; // r9

  v6 = *(_QWORD *)(a2 + 16);
  if ( !v6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3280);
  }
  if ( a2 != *(_QWORD *)(v6 + 480) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3281);
  }
  v10 = *(_QWORD *)(v6 + 464);
  PreparsedData = *(_HIDP_PREPARSED_DATA **)(v10 + 16);
  ReportLength = *(unsigned __int16 *)(v10 + 44);
  if ( (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_OWORD *)(a4 + 184) = *(_OWORD *)(a3 + 2888);
    *(_OWORD *)(a4 + 200) = *(_OWORD *)(a3 + 2904);
    *(_DWORD *)(a4 + 216) = *(_DWORD *)(a3 + 2920);
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 24) - 1) > 3
    || ((IsEnabledDeviceUsageNoInline = Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline(),
         v14 = *(_QWORD *)(a3 + 2660),
         v15 = (_DWORD *)(a4 + 128),
         !IsEnabledDeviceUsageNoInline)
      ? (v16 = RIMSetContactBoundary(a2, v15, v14, 0, 0, 0LL))
      : (v16 = RIMSetContactBoundary(a2, v15, v14, 0, 0, (_DWORD *)(a4 + 204))),
        v17 = v16,
        v16 >= 0) )
  {
    Report = (CHAR *)Win32AllocPoolZInitImpl(256LL, *(unsigned __int16 *)(*(_QWORD *)(v6 + 464) + 44LL), 1668313938LL);
    v19 = Report;
    if ( Report )
    {
      v17 = HidP_SetUsageValue(HidP_Input, 1u, 0, 0x30u, *(_DWORD *)(a3 + 2660), PreparsedData, Report, ReportLength);
      if ( v17 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v27 = 0;
        }
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21) + 20520);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            v29,
            3u,
            1u,
            0x29u,
            &WPP_43b59f1f40aa3fa7549b5018f057b1dc_Traceguids,
            v17);
        }
      }
      else
      {
        v17 = HidP_SetUsageValue(HidP_Input, 1u, 0, 0x31u, *(_DWORD *)(a3 + 2664), PreparsedData, v19, ReportLength);
        if ( v17 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v24 = 0;
          }
          v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23) + 20520);
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v24,
              v25,
              v26,
              3u,
              1u,
              0x28u,
              &WPP_43b59f1f40aa3fa7549b5018f057b1dc_Traceguids,
              v17);
          }
        }
        else
        {
          *a5 = v19;
          *a6 = ReportLength;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v17;
}
