/*
 * XREFs of xxxDesktopThreadWaiter
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     xxxDesktopThread
 * Callees:
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?ClearQueueServerEvent@@YAXG@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     SetLastNtError
 *     SleepInputIdle
 *     xxxRemoveQueueCompletion
 *     zzzWakeInputIdle
 */

__int64 __fastcall xxxDesktopThreadWaiter(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r13
  char v3; // si
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 UserSessionState; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r15
  int v13; // r14d
  char v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // [rsp+80h] [rbp+18h] BYREF
  int v28; // [rsp+84h] [rbp+1Ch]

  v2 = a2;
  v3 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  UserSessionState = W32GetUserSessionState(v6, v5);
  if ( v7 == *(_QWORD *)(W32GetUserSessionState(v10, v9) + 56048) )
  {
    v12 = *(_QWORD *)(UserSessionState + 20344);
  }
  else
  {
    v12 = *(_QWORD *)(UserSessionState + 20352);
  }
  v13 = *(_DWORD *)(v12 + 60);
  v14 = 0;
  if ( !v3 )
  {
    goto LABEL_14;
  }
  ClearQueueServerEvent(15615LL, v11);
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 488) + 4LL) & 0x1CFF) == 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) & 0x400) != 0 )
    {
      result = CheckProcessForeground((struct tagTHREADINFO *)v7);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    *(_QWORD *)(*(_QWORD *)(v7 + 528) + 8LL) = 0LL;
    if ( v7 == *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20080)
      && ((*(_DWORD *)(v7 + 728) | *(_DWORD *)(**(_QWORD **)(v7 + 512) + 16LL)) & 0x1000) != 0 )
    {
      xxxCallHook(0LL, 0LL, 0LL, 11);
    }
    xxxUpdateInputHangInfo(0LL, 0LL);
    zzzWakeInputIdle(v7);
    while ( 1 )
    {
LABEL_14:
      UserSessionSwitchLeaveCrit();
      if ( v3 || *(_DWORD *)(W32GetUserSessionState(v19, v18) + 20272) )
      {
        v20 = LegacyInputDispatcher::WaitAndDispatch(v12);
      }
      else
      {
        v27 = 0;
        v28 = 768;
        v26 = W32GetUserSessionState(v25, v24);
        v13 = CBaseInput::PopulateDispatcherObjectWithCustomInputEvents(*(_QWORD *)(v26 + 3096), (__int64)&v27, v12);
        if ( v13 < 0 )
        {
          goto LABEL_17;
        }
        v20 = LegacyInputDispatcher::WaitForMessagesOrCustomInputEventsAndDispatch(v12);
      }
      v13 = v20;
LABEL_17:
      EnterCrit(1LL, 0LL);
      if ( v13 != *(_DWORD *)(v12 + 60) )
      {
        goto LABEL_24;
      }
      v23 = xxxRemoveQueueCompletion(v22, v21);
      if ( v3 )
      {
LABEL_19:
        if ( !v14 )
        {
          if ( v3 )
          {
            xxxUpdateInputHangInfo(0LL, 1LL);
          }
          if ( v13 == *(_DWORD *)(v12 + 60) )
          {
            SleepInputIdle(v7);
            v13 = v3 != 0 ? v13 : 0;
          }
          break;
        }
      }
      else
      {
        if ( !v23 || (v2 & *(_BYTE *)(*(_QWORD *)(v7 + 488) + 8LL) & 8) != 0 )
        {
LABEL_24:
          v14 = 0;
          goto LABEL_19;
        }
        v14 = 1;
      }
    }
  }
  if ( v3 )
  {
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v7 + 488) + 16LL), 0);
  }
  return (unsigned int)v13;
}
