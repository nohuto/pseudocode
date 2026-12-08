/*
 * XREFs of NtUserShellMigrateWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?MigrateWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHMONITOR__@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShellMigrateWindowAsync@ShellWindowPos@@YA_NPEAUtagWND@@PEAUtagMONITOR@@K@Z
 *     _IsTopLevelWindow
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     ValidateHwndIAM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserShellMigrateWindow(__int64 a1, __int64 a2, unsigned int a3)
{
  char v5; // di
  __int64 v7; // rbx
  const struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  char v12; // si
  __int64 UserSessionState; // rax
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rdx
  const struct tagTHREADINFO **v17; // rsi
  char v18; // si
  void *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  char v23; // si
  void *v24; // r9
  __int64 v25; // rdx
  char v26; // si
  void *v27; // r9
  __int64 v28; // rdx
  struct tagWND *v29; // rbp
  char v30; // si
  void *v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  USHORT v35; // [rsp+30h] [rbp-48h]
  __int64 v36; // [rsp+40h] [rbp-38h]
  _BYTE v37[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v38; // [rsp+58h] [rbp-20h]

  v5 = 1;
  EnterCrit(0LL, 1LL);
  v7 = 0LL;
  v37[0] = 0;
  v38 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v37);
  v8 = PtiCurrent();
  LOBYTE(v10) = IAMThreadAccessGranted(v8, v9);
  if ( !v10 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v12,
        *(void **)(UserSessionState + 56744),
        3u,
        4u,
        0x52u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    v14 = 5;
    goto LABEL_64;
  }
  v15 = ValidateHwndIAM(a1);
  v17 = (const struct tagTHREADINFO **)v15;
  if ( v15 )
  {
    if ( !IsTopLevelWindow(v15) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_19;
      }
      v36 = a1;
      v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20) + 56744);
      v35 = 84;
      goto LABEL_18;
    }
    if ( v17[2] == PtiCurrent() )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_19;
      }
      v36 = a1;
      v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 56744);
      v35 = 85;
      goto LABEL_18;
    }
    if ( IsHungWindow(v17, v21) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v23,
          v24,
          3u,
          4u,
          0x56u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          a1);
      }
LABEL_44:
      v14 = 5023;
      goto LABEL_64;
    }
    if ( IsGhostWindowClass((const struct tagWND *)v17, v22) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v25) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v26,
          v27,
          3u,
          4u,
          0x57u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          a1);
      }
      goto LABEL_44;
    }
    v29 = (struct tagWND *)ValidateHmonitor(a2);
    if ( !v29 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v28) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v30,
          v31,
          2u,
          0xCu,
          0x58u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          a2);
      }
      goto LABEL_19;
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !ShellWindowPos::ShellMigrateWindowAsync((ShellWindowPos *)v17, v29, (struct tagMONITOR *)a3) )
      {
LABEL_63:
        v14 = 14;
        goto LABEL_64;
      }
    }
    else if ( (unsigned int)ShellWindowPos::MigrateWindowAsyncOld(v17, a2, a3) == 2 )
    {
      goto LABEL_63;
    }
    v7 = 1LL;
    goto LABEL_65;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v5 = 0;
  }
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_19;
  }
  v36 = a1;
  v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v16) + 56744);
  v35 = 83;
LABEL_18:
  WPP_RECORDER_AND_TRACE_SF_q(
    WPP_GLOBAL_Control->Logger,
    v5,
    v18,
    v19,
    3u,
    4u,
    v35,
    (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
    v36);
LABEL_19:
  v14 = 87;
LABEL_64:
  UserSetLastError(v14);
LABEL_65:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v37);
  UserSessionSwitchLeaveCrit(v33, v32);
  return v7;
}
