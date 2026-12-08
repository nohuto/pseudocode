/*
 * XREFs of DxgkInvalidateMonitorConnections
 * Callers:
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleRapidHPDAction@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkCompleteTopologyTransition
 *     DxgkHandleForceProjectionMonitor
 * Callees:
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkInvalidateMonitorConnections(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v4; // rdi
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // [rsp+20h] [rbp-89h]
  __int64 v15; // [rsp+28h] [rbp-81h]
  _BYTE v16[8]; // [rsp+50h] [rbp-59h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v17; // [rsp+58h] [rbp-51h] BYREF
  int v18; // [rsp+60h] [rbp-49h] BYREF
  __int64 v19; // [rsp+68h] [rbp-41h]
  char v20; // [rsp+70h] [rbp-39h]
  GUID ActivityId; // [rsp+78h] [rbp-31h] BYREF
  _OWORD v22[6]; // [rsp+90h] [rbp-19h] BYREF

  v16[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 37LL, 0LL, (__int64)&v17, (__int64)v16);
  v18 = -1;
  v19 = 0LL;
  v4 = v17;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2165;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2165);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2165);
  WdLogSingleEntry1(4LL, a1);
  WdLogGlobalForLineNumber = 2910;
  if ( (a1 & 3) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2912;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"((i_Parameter & INVALIDATE_MONITOR_CONNECTIONS_EMERGENCY_ONLY) != 0) || ((i_Parameter & INVALIDATE_MONITOR_CONNECT"
       "IONS_PATH_PERSIST) != 0)",
      2912LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = DisplayConfigHandleMonitorInvalidation(a1, 0LL, v4);
  memset(v22, 0, sizeof(v22));
  LODWORD(v22[3]) |= 2u;
  memset(&v22[1], 0, 28);
  v22[0] = 0x6000000002uLL;
  *((_QWORD *)&v22[3] + 1) = a1;
  LODWORD(v22[5]) = v5;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(v7, v6, v8, v9, v14, v15);
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v22, CurrentProcessSessionId);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v18);
  }
  if ( v16[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v17);
  }
  return v5;
}
