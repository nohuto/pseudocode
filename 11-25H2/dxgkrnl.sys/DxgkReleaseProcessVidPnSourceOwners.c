/*
 * XREFs of DxgkReleaseProcessVidPnSourceOwners
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGPROCESSMUTEXBYHANDLE@@QEAAXXZ
 *     ?ReleaseVidPnSourceOwners@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkReleaseProcessVidPnSourceOwners(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rcx
  __int64 v4; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  DXGPROCESS *Process; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  int v14; // [rsp+28h] [rbp-39h] BYREF
  __int64 v15; // [rsp+30h] [rbp-31h]
  char v16; // [rsp+38h] [rbp-29h]
  _BYTE v17[8]; // [rsp+40h] [rbp-21h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v18; // [rsp+48h] [rbp-19h]
  _BYTE v19[8]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v20; // [rsp+60h] [rbp-1h]
  __int64 v21; // [rsp+68h] [rbp+7h]
  int v22; // [rsp+70h] [rbp+Fh]
  __int16 v23; // [rsp+74h] [rbp+13h]
  char v24; // [rsp+76h] [rbp+15h]

  v1 = 0;
  v17[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v17, 0LL, 0x2Au, 0);
  v14 = -1;
  v5 = v18;
  v15 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2033;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v3, &EventProfilerEnter, v4, 2033);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2033);
  v20 = a1;
  v21 = 0LL;
  v22 = 512;
  v23 = 0;
  v24 = 0;
  if ( (int)DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v19, 1) >= 0 )
  {
    Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v19);
    DXGPROCESS::ReleaseVidPnSourceOwners(Process, v5);
    DXGPROCESSMUTEXBYHANDLE::Release((DXGPROCESSMUTEXBYHANDLE *)v19);
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v19);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
    if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v14);
    }
  }
  else
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v7, v6) + 24) = a1;
    WdLogGlobalForLineNumber = 3596;
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v19);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
    if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v14);
    }
    v1 = -1073741811;
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v17);
  return v1;
}
