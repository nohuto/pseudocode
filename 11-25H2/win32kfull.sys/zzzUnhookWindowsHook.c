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

__int64 __fastcall zzzUnhookWindowsHook(unsigned int a1, __int64 (*a2)(void))
{
  struct tagTHREADINFO *v4; // rbp
  __int64 Valid; // rax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 (*v9)(void); // rax
  __int64 v10; // rdx
  char v11; // di
  char v12; // si
  __int64 v13; // rax
  __int64 v15; // rdx
  char v16; // di
  char v17; // si
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // di
  char v21; // bp
  __int64 UserSessionState; // rax
  _BYTE v23[48]; // [rsp+50h] [rbp-58h] BYREF

  if ( a1 + 1 > 0xF )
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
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
    v4 = PtiCurrent();
    Valid = PhkFirstValid((__int64)v4, a1);
    v7 = 0;
    while ( 1 )
    {
      v8 = Valid;
      if ( !Valid )
      {
        break;
      }
      if ( *(_DWORD *)(Valid + 68) == -1 )
      {
        v9 = *(__int64 (**)(void))(Valid + 56);
      }
      else
      {
        v9 = (__int64 (*)(void))(*(_QWORD *)(Valid + 56)
                               + *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 8LL * *(int *)(Valid + 68) + 408));
      }
      if ( v9 == a2 )
      {
        if ( *(struct tagTHREADINFO **)(v8 + 16) == v4 )
        {
          v7 = zzzUnhookWindowsHookEx((PETHREAD **)v8);
        }
        else
        {
          UserSetLastError(5);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v11 = 0;
          }
          v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v11,
              v12,
              *(void **)(v13 + 56744),
              3u,
              5u,
              0x1Cu,
              (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
          }
        }
        DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v23);
        return v7;
      }
      Valid = PhkNextValid(v8, v6);
    }
    UserSetLastError(1431);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 56744),
        3u,
        5u,
        0x1Du,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
    }
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v23);
  }
  return 0LL;
}
