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
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rbp
  __int64 Valid; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdi
  __int64 (*v12)(void); // rax
  char v13; // di
  char v14; // si
  __int64 v15; // rax
  char v17; // di
  char v18; // si
  __int64 v19; // rax
  char v20; // di
  char v21; // bp
  __int64 UserSessionState; // rax
  _BYTE v23[48]; // [rsp+50h] [rbp-58h] BYREF

  if ( (unsigned int)(a1 + 1) > 0xF )
  {
    UserSetLastError(1426);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v20 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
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
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)v23);
    v6 = PtiCurrent(v5, v4);
    Valid = PhkFirstValid((__int64)v6, a1);
    v10 = 0;
    while ( 1 )
    {
      v11 = Valid;
      if ( !Valid )
      {
        break;
      }
      if ( *(_DWORD *)(Valid + 68) == -1 )
      {
        v12 = *(__int64 (**)(void))(Valid + 56);
      }
      else
      {
        v12 = (__int64 (*)(void))(*(_QWORD *)(Valid + 56)
                                + *(_QWORD *)(*((_QWORD *)PtiCurrent(v9, v8) + 58) + 8LL * *(int *)(Valid + 68) + 408));
      }
      if ( v12 == a2 )
      {
        if ( *(struct tagTHREADINFO **)(v11 + 16) == v6 )
        {
          v10 = zzzUnhookWindowsHookEx((PETHREAD **)v11);
        }
        else
        {
          UserSetLastError(5);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v13 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              *(void **)(v15 + 56744),
              3u,
              5u,
              0x1Cu,
              (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
          }
        }
        DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v23);
        return v10;
      }
      Valid = PhkNextValid(v11);
    }
    UserSetLastError(1431);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 56744),
        3u,
        5u,
        0x1Du,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
    }
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v23);
  }
  return 0LL;
}
