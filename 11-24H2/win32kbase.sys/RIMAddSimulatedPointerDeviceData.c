/*
 * XREFs of RIMAddSimulatedPointerDeviceData
 * Callers:
 *     RIMInsertSimulatedContactEndStateInFrame
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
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
  __int64 v6; // rdi
  __int64 v10; // rax
  _HIDP_PREPARSED_DATA *PreparsedData; // r14
  ULONG ReportLength; // esi
  int v13; // ebx
  CHAR *Report; // rax
  CHAR *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // di
  char v21; // si
  void *v22; // r9
  char v23; // di
  char v24; // si
  void *v25; // r9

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
  if ( (unsigned int)(*(_DWORD *)(a2 + 24) - 1) > 3
    || (v13 = RIMSetContactBoundary(a2, (_DWORD *)(a4 + 128), *(_QWORD *)(a3 + 2620), 0, 0), v13 >= 0) )
  {
    Report = (CHAR *)Win32AllocPoolZInitImpl(256LL, *(unsigned __int16 *)(*(_QWORD *)(v6 + 464) + 44LL), 1668313938LL);
    v15 = Report;
    if ( Report )
    {
      v13 = HidP_SetUsageValue(HidP_Input, 1u, 0, 0x30u, *(_DWORD *)(a3 + 2620), PreparsedData, Report, ReportLength);
      if ( v13 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v23 = 0;
        }
        v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17) + 20520);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v23,
            v24,
            v25,
            3u,
            1u,
            0x29u,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
            v13);
        }
      }
      else
      {
        v13 = HidP_SetUsageValue(HidP_Input, 1u, 0, 0x31u, *(_DWORD *)(a3 + 2624), PreparsedData, v15, ReportLength);
        if ( v13 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v20 = 0;
          }
          v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v22 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19) + 20520);
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v20,
              v21,
              v22,
              3u,
              1u,
              0x28u,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
              v13);
          }
        }
        else
        {
          *a5 = v15;
          *a6 = ReportLength;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v13;
}
