/*
 * XREFs of ?_LockSetForegroundWindow@@YA_NI@Z
 * Callers:
 *     NtUserLockSetForegroundWindow
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DDdD
 */

char __fastcall _LockSetForegroundWindow(__int64 a1)
{
  int v1; // r14d
  __int64 CurrentProcessWin32Process; // rax
  const struct tagPROCESSINFO *v3; // rsi
  __int64 v4; // rcx
  int v5; // ebx
  WPP_TRACE_CONTROL_BLOCK *v6; // rdx
  char v7; // bp
  char v8; // r15
  char v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r12d
  int v13; // ebx
  int v14; // edi
  __int64 UserSessionState; // rax
  int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // rdx
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  char v24; // di
  char v25; // r14
  int v26; // ebx
  __int64 v27; // rax
  char v29; // di
  int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // [rsp+40h] [rbp-48h]
  int v33; // [rsp+90h] [rbp+8h]

  v1 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v3 = (const struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = (const struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v5 = IsImmersiveAppRestricted((__int64)v3);
  v33 = v5;
  v6 = WPP_GLOBAL_Control;
  v7 = 1;
  v8 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v4 = WPP_GLOBAL_Control->Flags[0];
    if ( (v4 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v8 = 1;
    }
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v4, WPP_GLOBAL_Control) + 20016) )
    {
      v11 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20016);
      v12 = *(_DWORD *)(v11 + 56);
    }
    else
    {
      v12 = 0;
    }
    v13 = *((_DWORD *)v3 + 14);
    v14 = (*((_DWORD *)v3 + 202) >> 4) & 3;
    UserSessionState = W32GetUserSessionState(v11, v10);
    WPP_RECORDER_AND_TRACE_SF_DDdD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x42u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v1,
      v13,
      v14,
      v12);
    v5 = v33;
  }
  v16 = v1 - 1;
  if ( v16 )
  {
    if ( v16 == 1 && v3 == *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v4, v6) + 20016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v17, v6) + 20016) = 0LL;
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 56744),
          4u,
          2u,
          0x44u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
      return 1;
    }
  }
  else if ( !*(_QWORD *)(W32GetUserSessionState(v4, v6) + 20016) && !v5 && CanForceForeground(v3, (__int64)v6) )
  {
    *(_QWORD *)(W32GetUserSessionState(v22, v6) + 20016) = v3;
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *((_DWORD *)v3 + 14);
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
      LODWORD(v32) = v26;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v27 + 56744),
        4u,
        2u,
        0x43u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v32);
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v30 = *((_DWORD *)v3 + 14);
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    LODWORD(v32) = v30;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v29,
      *(void **)(v31 + 56744),
      4u,
      2u,
      0x45u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v32);
  }
  UserSetLastError(5);
  return 0;
}
