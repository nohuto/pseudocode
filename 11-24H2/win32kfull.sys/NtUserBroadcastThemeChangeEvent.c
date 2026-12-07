/*
 * XREFs of NtUserBroadcastThemeChangeEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall NtUserBroadcastThemeChangeEvent(unsigned __int64 a1, __int64 a2)
{
  int v4; // ebp
  AtomicExecutionCheck *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 i; // rdi
  __int64 j; // rbx

  v4 = 0;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v5);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7, v6);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  for ( i = *(_QWORD *)(W32GetUserSessionState(v9) + 37560); i; i = *(_QWORD *)(i + 376) )
  {
    for ( j = *(_QWORD *)(i + 336); j; j = *(_QWORD *)(j + 712) )
    {
      if ( *(_DWORD *)(j + 952) )
      {
        PostEventMessageEx((struct tagTHREADINFO *)j, *(struct tagQ **)(j + 472), 0x19u, 0LL, 0, a1, a2, 0LL);
        v4 = 1;
      }
    }
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}
