/*
 * XREFs of ?ShellMigrateWindowAsync@ShellWindowPos@@YA_NPEAUtagWND@@PEAUtagMONITOR@@K@Z
 * Callers:
 *     NtUserShellMigrateWindow
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall ShellWindowPos::ShellMigrateWindowAsync(ShellWindowPos *this, struct tagWND *a2, struct tagMONITOR *a3)
{
  struct tagTHREADINFO *v3; // r15
  int v4; // r12d
  char v7; // si
  char v8; // bp
  unsigned int ThreadId; // eax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  char v14; // bl
  __int64 v15; // rdx
  int v17; // [rsp+60h] [rbp-128h] BYREF
  int v18; // [rsp+64h] [rbp-124h]
  int v19; // [rsp+E4h] [rbp-A4h]
  struct tagTHREADINFO *v20; // [rsp+F0h] [rbp-98h]
  _BYTE v21[40]; // [rsp+118h] [rbp-70h] BYREF

  v3 = (struct tagTHREADINFO *)*((_QWORD *)this + 2);
  v4 = (int)a3;
  if ( v3 == PtiCurrent((__int64)this, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1291);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v3);
    v10 = *(_QWORD *)this;
    v11 = ThreadId;
    UserSessionState = W32GetUserSessionState(v12);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x10u,
      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      v10,
      v11);
  }
  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v17, 0);
  AdvancedWindowPos::CWindowAction::SetMonitor((AdvancedWindowPos::CWindowAction *)&v17, a2, 1, 0LL);
  v18 |= 0x400800u;
  v17 |= 0x400u;
  v20 = v3;
  v19 = v4;
  v14 = AdvancedWindowPos::xxxApplyWindowAction((__int64)this, (__int64)&v17, 0xCu);
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
    (CThreadLockedCurrentMonitorTopologyPtr *)v21,
    v15);
  return v14;
}
