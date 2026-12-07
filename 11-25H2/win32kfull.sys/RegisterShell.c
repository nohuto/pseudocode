/*
 * XREFs of ?RegisterShell@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     NtUserSetShellWindowEx
 * Callees:
 *     ?GenerateIAMKey@@YAXPEAUtagDESKTOP@@@Z
 *     _IsTopLevelWindow
 *     CleanupIAMAccess
 *     DwmAsyncShellWindowChange
 *     SetOrClrWF
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSetWindowPos
 */

char __fastcall RegisterShell(struct tagWND *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rbx
  struct tagWND **v4; // r14
  __int64 v5; // rdx
  char v6; // si
  char v7; // di
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // rbx
  void *v21; // rax
  __int64 v23; // rdx
  char v24; // si
  char v25; // bp
  __int64 v26; // rbx
  __int64 v27; // rax
  _QWORD v28[2]; // [rsp+50h] [rbp-18h] BYREF

  v1 = *((_QWORD *)a1 + 3);
  v3 = *(_QWORD *)(v1 + 8);
  v4 = (struct tagWND **)(v3 + 168);
  if ( *(_QWORD *)(v3 + 168) )
  {
    UserSetLastError(5);
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(_QWORD *)*v4;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56744),
        2u,
        0xDu,
        0x2Du,
        (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
        v8);
    }
    return 0;
  }
  if ( !IsTopLevelWindow((__int64)a1) || *((_QWORD *)a1 + 15) || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 8) != 0 )
  {
    UserSetLastError(87);
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *(_QWORD *)a1;
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v27 + 56744),
        2u,
        0xDu,
        0x2Eu,
        (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
        v26);
    }
    return 0;
  }
  v11 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
  if ( v11 && (!*(_QWORD *)(v3 + 176) || (*(_BYTE *)(v11 + 808) & 0x30) == 0x20) )
  {
    *(_QWORD *)(v3 + 176) = v11;
    if ( *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20328) )
    {
      if ( v3 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12) + 20328) + 8LL) )
      {
        SynchronizeContext();
      }
    }
  }
  v14 = *(__int64 **)v3;
  v15 = *((_QWORD *)a1 + 6);
  v28[0] = v3 + 168;
  v28[1] = a1;
  v14[3] = v15;
  HMAssignmentLock((__int64)v28, 0LL);
  SetOrClrWF(1, *v4, 0x420u, 1);
  xxxSetWindowPos(*v4, 1LL, 0, 0, 0, 0, 402451);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v18 = *(__int64 **)v3;
    v19 = *(_QWORD *)a1;
    v20 = **(_QWORD **)v3;
    v21 = (void *)ReferenceDwmApiPort(v17, v18);
    DwmAsyncShellWindowChange(v21, v19, v20);
  }
  CleanupIAMAccess((struct tagDESKTOP *)v1, v16);
  GenerateIAMKey((struct tagDESKTOP *)v1);
  return 1;
}
