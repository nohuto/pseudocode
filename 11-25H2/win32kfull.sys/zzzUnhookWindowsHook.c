/*
 * XREFs of ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 * Callers:
 *     NtUserUnhookWindowsHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzUnhookWindowsHookEx@@YAHPEAUtagHOOK@@@Z
 *     __security_check_cookie
 *     PhkFirstValid
 *     PhkNextValid
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall zzzUnhookWindowsHook(int a1, __int64 (*a2)(void))
{
  struct tagTHREADINFO *v4; // rbp
  __int64 Valid; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 (*v8)(void); // rax
  __int64 v9; // rdx
  char v10; // di
  char v11; // si
  __int64 v12; // rax
  __int64 v14; // rdx
  char v15; // di
  char v16; // si
  __int64 v17; // rax
  __int64 v18; // rdx
  char v19; // di
  char v20; // bp
  __int64 UserSessionState; // rax
  _BYTE v22[48]; // [rsp+50h] [rbp-58h] BYREF

  if ( (unsigned int)(a1 + 1) > 0xF )
  {
    UserSetLastError(1426);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v19 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(UserSessionState + 56744),
        3u,
        5u,
        0x1Bu,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
        a1);
    }
  }
  else
  {
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)v22);
    v4 = PtiCurrent();
    Valid = PhkFirstValid((__int64)v4, a1);
    v6 = 0;
    while ( 1 )
    {
      v7 = Valid;
      if ( !Valid )
      {
        break;
      }
      if ( *(_DWORD *)(Valid + 68) == -1 )
      {
        v8 = *(__int64 (**)(void))(Valid + 56);
      }
      else
      {
        v8 = (__int64 (*)(void))(*(_QWORD *)(Valid + 56)
                               + *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 8LL * *(int *)(Valid + 68) + 408));
      }
      if ( v8 == a2 )
      {
        if ( *(struct tagTHREADINFO **)(v7 + 16) == v4 )
        {
          v6 = zzzUnhookWindowsHookEx((PETHREAD **)v7);
        }
        else
        {
          UserSetLastError(5);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v10 = 0;
          }
          v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v10,
              v11,
              *(void **)(v12 + 56744),
              3u,
              5u,
              0x1Cu,
              (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
          }
        }
        DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v22);
        return v6;
      }
      Valid = PhkNextValid(v7);
    }
    UserSetLastError(1431);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v15 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 56744),
        3u,
        5u,
        0x1Du,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
    }
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v22);
  }
  return 0LL;
}
