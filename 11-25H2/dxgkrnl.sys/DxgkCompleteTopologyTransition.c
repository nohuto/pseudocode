/*
 * XREFs of DxgkCompleteTopologyTransition
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ToggleTopologyTransition@DXGGLOBAL@@QEAAEE@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkInvalidateMonitorConnections
 *     DxgkMiracastEnforceInactiveMonitorPolicy
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 DxgkCompleteTopologyTransition()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // rdi
  int v3; // ebx
  DXGGLOBAL *Global; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGGLOBAL *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v11[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  int v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h]
  char v15; // [rsp+50h] [rbp-20h]
  GUID ActivityId; // [rsp+58h] [rbp-18h] BYREF

  v11[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 38LL, 0LL, (__int64)&v12, (__int64)v11);
  v13 = -1;
  v14 = 0LL;
  v2 = v12;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 2173;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v0, &EventProfilerEnter, v1, 2173);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v13, 2173);
  v3 = 0;
  Global = DXGGLOBAL::GetGlobal();
  if ( DXGGLOBAL::ToggleTopologyTransition(Global, 0) )
  {
    WdLogNewEntry5_WdTrace(v6, v5);
    WdLogGlobalForLineNumber = 8787;
  }
  else
  {
    WdLogNewEntry5_WdTrace(v6, v5);
    ActivityId.Data1 = 0;
    *(_DWORD *)&ActivityId.Data2 = 0;
    *(_QWORD *)ActivityId.Data4 = v2;
    WdLogGlobalForLineNumber = 8791;
    v7 = DXGGLOBAL::GetGlobal();
    v3 = DXGGLOBAL::IterateAdaptersWithCallback(
           (__int64)v7,
           (__int64 (__fastcall *)(_QWORD *, void *))CompleteTopologyTransitionCallback,
           &ActivityId,
           4);
    if ( v3 >= 0 )
    {
      DxgkMiracastEnforceInactiveMonitorPolicy(&ActivityId);
    }
  }
  DxgkInvalidateMonitorConnections(1LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
  if ( v15 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v13);
  }
  if ( v11[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v12);
  }
  return (unsigned int)v3;
}
