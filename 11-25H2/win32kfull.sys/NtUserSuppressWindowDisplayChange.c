/*
 * XREFs of NtUserSuppressWindowDisplayChange
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SuppressWindowDisplayChangeWorker@DesktopRecalc@@YAXPEAUtagWND@@_N@Z
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserSuppressWindowDisplayChange(__int64 a1, int a2)
{
  char v4; // di
  __int64 v5; // rbx
  const struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  char v10; // si
  __int64 v11; // rax
  int v12; // ecx
  DesktopRecalc *v13; // rax
  struct tagWND *v14; // rdx
  char v15; // si
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  _BYTE v20[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v21; // [rsp+58h] [rbp-10h]

  v4 = 1;
  EnterCrit(0LL, 1LL);
  v5 = 0LL;
  v20[0] = 0;
  v21 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v20);
  v6 = PtiCurrent();
  LOBYTE(v8) = IAMThreadAccessGranted(v6, v7);
  if ( v8 )
  {
    v13 = (DesktopRecalc *)ValidateHwnd(a1);
    if ( v13 )
    {
      LOBYTE(v14) = a2 != 0;
      DesktopRecalc::SuppressWindowDisplayChangeWorker(v13, v14);
      v5 = 1LL;
      goto LABEL_21;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v15,
        *(void **)(UserSessionState + 56744),
        3u,
        4u,
        0x68u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        a1);
    }
    v12 = 87;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v10,
        *(void **)(v11 + 56744),
        3u,
        4u,
        0x67u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    v12 = 5;
  }
  UserSetLastError(v12);
LABEL_21:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
  UserSessionSwitchLeaveCrit(v18, v17);
  return v5;
}
