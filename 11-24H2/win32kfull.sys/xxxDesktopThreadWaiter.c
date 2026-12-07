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
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 UserSessionState; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r15
  int v11; // r14d
  char v12; // r12
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // [rsp+80h] [rbp+18h] BYREF
  int v23; // [rsp+84h] [rbp+1Ch]

  v2 = a2;
  v3 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  UserSessionState = W32GetUserSessionState(v5);
  if ( v6 == *(_QWORD *)(W32GetUserSessionState(v8) + 56048) )
  {
    v10 = *(_QWORD *)(UserSessionState + 20344);
  }
  else
  {
    v10 = *(_QWORD *)(UserSessionState + 20352);
  }
  v11 = *(_DWORD *)(v10 + 60);
  v12 = 0;
  if ( !v3 )
  {
    goto LABEL_14;
  }
  ClearQueueServerEvent(15615LL, v9);
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 488) + 4LL) & 0x1CFF) == 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 536), 0, 0) & 0x400) != 0 )
    {
      result = CheckProcessForeground((struct tagTHREADINFO *)v6);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    *(_QWORD *)(*(_QWORD *)(v6 + 528) + 8LL) = 0LL;
    if ( v6 == *(_QWORD *)(W32GetUserSessionState(v13) + 20080)
      && ((*(_DWORD *)(v6 + 728) | *(_DWORD *)(**(_QWORD **)(v6 + 512) + 16LL)) & 0x1000) != 0 )
    {
      xxxCallHook(0LL, 0LL, 0LL, 11);
    }
    xxxUpdateInputHangInfo(0LL, 0LL);
    zzzWakeInputIdle(v6);
    while ( 1 )
    {
LABEL_14:
      UserSessionSwitchLeaveCrit();
      if ( v3 || *(_DWORD *)(W32GetUserSessionState(v15) + 20272) )
      {
        v16 = LegacyInputDispatcher::WaitAndDispatch(v10);
      }
      else
      {
        v22 = 0;
        v23 = 768;
        v21 = W32GetUserSessionState(v20);
        v11 = CBaseInput::PopulateDispatcherObjectWithCustomInputEvents(*(_QWORD *)(v21 + 3096), (__int64)&v22, v10);
        if ( v11 < 0 )
        {
          goto LABEL_17;
        }
        v16 = LegacyInputDispatcher::WaitForMessagesOrCustomInputEventsAndDispatch(v10);
      }
      v11 = v16;
LABEL_17:
      EnterCrit(1LL, 0LL);
      if ( v11 != *(_DWORD *)(v10 + 60) )
      {
        goto LABEL_24;
      }
      v19 = xxxRemoveQueueCompletion(v18, v17);
      if ( v3 )
      {
LABEL_19:
        if ( !v12 )
        {
          if ( v3 )
          {
            xxxUpdateInputHangInfo(0LL, 1LL);
          }
          if ( v11 == *(_DWORD *)(v10 + 60) )
          {
            SleepInputIdle(v6);
            v11 = v3 != 0 ? v11 : 0;
          }
          break;
        }
      }
      else
      {
        if ( !v19 || (v2 & *(_BYTE *)(*(_QWORD *)(v6 + 488) + 8LL) & 8) != 0 )
        {
LABEL_24:
          v12 = 0;
          goto LABEL_19;
        }
        v12 = 1;
      }
    }
  }
  if ( v3 )
  {
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v6 + 488) + 16LL), 0);
  }
  return (unsigned int)v11;
}
