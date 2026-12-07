/*
 * XREFs of xxxFlushDeferredWindowEvents
 * Callers:
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     xxxWindowEvent
 * Callees:
 *     xxxProcessNotifyWinEvent
 *     xxxProcessTSFEvent
 */

void __fastcall xxxFlushDeferredWindowEvents(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  unsigned int CurrentThreadId; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rdx
  bool v10; // zf

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43520)) != 1 )
  {
    __int2c();
  }
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  v6 = (__int64 *)(W32GetUserSessionState(v5, v4) + 58096);
  v7 = *v6;
  while ( (__int64 *)v7 != v6 )
  {
    v8 = *(_DWORD *)(v7 + 56);
    if ( (v8 & 2) != 0 && *(_DWORD *)(v7 + 48) == CurrentThreadId )
    {
      v9 = v8 & 0xFFFFFFFD;
      v10 = *(_DWORD *)(v7 + 24) == 0;
      *(_DWORD *)(v7 + 56) = v9;
      if ( v10 )
      {
        xxxProcessNotifyWinEvent(v7);
      }
      else
      {
        xxxProcessTSFEvent((struct tagNOTIFY *)v7, v9);
      }
      v7 = *v6;
    }
    else
    {
      v7 = *(_QWORD *)v7;
    }
  }
}
