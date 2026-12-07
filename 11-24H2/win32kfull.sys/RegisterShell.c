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
  char v5; // si
  char v6; // di
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rbx
  void *v17; // rax
  char v19; // si
  char v20; // bp
  __int64 v21; // rbx
  __int64 v22; // rax
  _QWORD v23[2]; // [rsp+50h] [rbp-18h] BYREF

  v1 = *((_QWORD *)a1 + 3);
  v3 = *(_QWORD *)(v1 + 8);
  v4 = (struct tagWND **)(v3 + 168);
  if ( *(_QWORD *)(v3 + 168) )
  {
    UserSetLastError(5);
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = *(_QWORD *)*v4;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        2u,
        0xDu,
        0x2Du,
        (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
        v7);
    }
    return 0;
  }
  if ( !IsTopLevelWindow((__int64)a1) || *((_QWORD *)a1 + 15) || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 8) != 0 )
  {
    UserSetLastError(87);
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *(_QWORD *)a1;
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v22 + 56744),
        2u,
        0xDu,
        0x2Eu,
        (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
        v21);
    }
    return 0;
  }
  v9 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
  if ( v9 && (!*(_QWORD *)(v3 + 176) || (*(_BYTE *)(v9 + 808) & 0x30) == 0x20) )
  {
    *(_QWORD *)(v3 + 176) = v9;
    if ( *(_QWORD *)(W32GetUserSessionState(v9) + 20328) )
    {
      if ( v3 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 20328) + 8LL) )
      {
        SynchronizeContext();
      }
    }
  }
  v11 = *(__int64 **)v3;
  v12 = *((_QWORD *)a1 + 6);
  v23[0] = v3 + 168;
  v23[1] = a1;
  v11[3] = v12;
  HMAssignmentLock((__int64)v23, 0LL);
  SetOrClrWF(1, *v4, 0x420u, 1);
  xxxSetWindowPos(*v4, 1LL, 0, 0, 0, 0, 402451);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v14 = *(__int64 **)v3;
    v15 = *(_QWORD *)a1;
    v16 = **(_QWORD **)v3;
    v17 = (void *)ReferenceDwmApiPort(v13, v14);
    DwmAsyncShellWindowChange(v17, v15, v16);
  }
  CleanupIAMAccess((struct tagDESKTOP *)v1);
  GenerateIAMKey((struct tagDESKTOP *)v1);
  return 1;
}
