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
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  char v13; // si
  __int64 UserSessionState; // rax
  int v15; // ecx
  __int64 v16; // rax
  const struct tagTHREADINFO **v17; // rsi
  char v18; // si
  void *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // si
  void *v23; // r9
  char v24; // si
  void *v25; // r9
  struct tagWND *v26; // rbp
  char v27; // si
  void *v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  USHORT v32; // [rsp+30h] [rbp-48h]
  __int64 v33; // [rsp+40h] [rbp-38h]
  _BYTE v34[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v35; // [rsp+58h] [rbp-20h]

  v5 = 1;
  EnterCrit(0LL, 1LL);
  v7 = 0LL;
  v34[0] = 0;
  v35 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v34);
  v10 = PtiCurrent(v9, v8);
  LOBYTE(v11) = IAMThreadAccessGranted(v10);
  if ( !v11 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v13,
        *(void **)(UserSessionState + 56744),
        3u,
        4u,
        0x52u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    v15 = 5;
    goto LABEL_64;
  }
  v16 = ValidateHwndIAM(a1, v12);
  v17 = (const struct tagTHREADINFO **)v16;
  if ( v16 )
  {
    if ( !IsTopLevelWindow(v16) )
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
      v33 = a1;
      v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v32 = 84;
      goto LABEL_18;
    }
    if ( v17[2] == PtiCurrent(v21, v20) )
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
      v33 = a1;
      v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v32 = 85;
      goto LABEL_18;
    }
    if ( IsHungWindow(v17) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v22,
          v23,
          3u,
          4u,
          0x56u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          a1);
      }
LABEL_44:
      v15 = 5023;
      goto LABEL_64;
    }
    if ( IsGhostWindowClass((const struct tagWND *)v17) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v24,
          v25,
          3u,
          4u,
          0x57u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          a1);
      }
      goto LABEL_44;
    }
    v26 = (struct tagWND *)ValidateHmonitor(a2);
    if ( !v26 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v27,
          v28,
          2u,
          0xCu,
          0x58u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          a2);
      }
      goto LABEL_19;
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !ShellWindowPos::ShellMigrateWindowAsync((ShellWindowPos *)v17, v26, (struct tagMONITOR *)a3) )
      {
LABEL_63:
        v15 = 14;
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
  v33 = a1;
  v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
  v32 = 83;
LABEL_18:
  WPP_RECORDER_AND_TRACE_SF_q(
    WPP_GLOBAL_Control->Logger,
    v5,
    v18,
    v19,
    3u,
    4u,
    v32,
    (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
    v33);
LABEL_19:
  v15 = 87;
LABEL_64:
  UserSetLastError(v15);
LABEL_65:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v34);
  UserSessionSwitchLeaveCrit(v30, v29);
  return v7;
}
