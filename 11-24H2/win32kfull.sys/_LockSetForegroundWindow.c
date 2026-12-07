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
  char v6; // bp
  char v7; // r15
  char v8; // r13
  __int64 v9; // rcx
  int v10; // r12d
  int v11; // ebx
  int v12; // edi
  __int64 UserSessionState; // rax
  int v14; // r14d
  __int64 v15; // rcx
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  __int64 v19; // rcx
  char v20; // di
  char v21; // r14
  int v22; // ebx
  __int64 v23; // rax
  char v25; // di
  int v26; // ebx
  __int64 v27; // rax
  __int64 v28; // [rsp+40h] [rbp-48h]
  int v29; // [rsp+90h] [rbp+8h]

  v1 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v3 = (const struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = (const struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v5 = IsImmersiveAppRestricted((__int64)v3);
  v29 = v5;
  v6 = 1;
  v7 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v4 = WPP_GLOBAL_Control->Flags[0];
    if ( (v4 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v7 = 1;
    }
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v4) + 20016) )
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v9) + 20016);
      v10 = *(_DWORD *)(v9 + 56);
    }
    else
    {
      v10 = 0;
    }
    v11 = *((_DWORD *)v3 + 14);
    v12 = (*((_DWORD *)v3 + 202) >> 4) & 3;
    UserSessionState = W32GetUserSessionState(v9);
    WPP_RECORDER_AND_TRACE_SF_DDdD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x42u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v1,
      v11,
      v12,
      v10);
    v5 = v29;
  }
  v14 = v1 - 1;
  if ( v14 )
  {
    if ( v14 == 1 && v3 == *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v4) + 20016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v15) + 20016) = 0LL;
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v18 + 56744),
          4u,
          2u,
          0x44u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
      return 1;
    }
  }
  else if ( !*(_QWORD *)(W32GetUserSessionState(v4) + 20016) && !v5 && CanForceForeground(v3) )
  {
    *(_QWORD *)(W32GetUserSessionState(v19) + 20016) = v3;
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *((_DWORD *)v3 + 14);
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v28) = v22;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v23 + 56744),
        4u,
        2u,
        0x43u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v28);
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v26 = *((_DWORD *)v3 + 14);
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v28) = v26;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v6,
      v25,
      *(void **)(v27 + 56744),
      4u,
      2u,
      0x45u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v28);
  }
  UserSetLastError(5);
  return 0;
}
