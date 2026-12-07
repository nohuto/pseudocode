/*
 * XREFs of xxxFlushDeferredWindowEvents
 * Callers:
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     xxxWindowEvent
 * Callees:
 *     xxxProcessNotifyWinEvent
 *     xxxProcessTSFEvent
 */

void __fastcall xxxFlushDeferredWindowEvents(__int64 a1)
{
  __int64 UserSessionState; // rax
  unsigned int CurrentThreadId; // edi
  __int64 v3; // rcx
  __int64 *v4; // rbx
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rdx
  bool v8; // zf

  UserSessionState = W32GetUserSessionState(a1);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43520)) != 1 )
  {
    __int2c();
  }
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  v4 = (__int64 *)(W32GetUserSessionState(v3) + 58096);
  v5 = *v4;
  while ( (__int64 *)v5 != v4 )
  {
    v6 = *(_DWORD *)(v5 + 56);
    if ( (v6 & 2) != 0 && *(_DWORD *)(v5 + 48) == CurrentThreadId )
    {
      v7 = v6 & 0xFFFFFFFD;
      v8 = *(_DWORD *)(v5 + 24) == 0;
      *(_DWORD *)(v5 + 56) = v7;
      if ( v8 )
      {
        xxxProcessNotifyWinEvent(v5, v7);
      }
      else
      {
        xxxProcessTSFEvent((struct tagNOTIFY *)v5);
      }
      v5 = *v4;
    }
    else
    {
      v5 = *(_QWORD *)v5;
    }
  }
}
