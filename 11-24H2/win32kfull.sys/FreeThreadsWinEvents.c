/*
 * XREFs of FreeThreadsWinEvents
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     DestroyEventHook
 *     DestroyNotify
 */

void __fastcall FreeThreadsWinEvents(__int64 a1)
{
  unsigned int CurrentThreadId; // r14d
  __int64 v3; // rcx
  __int64 UserSessionState; // rbp
  __int64 *v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rbx
  tagDomLock *v10; // [rsp+20h] [rbp-48h] BYREF
  char v11; // [rsp+28h] [rbp-40h]
  char v12; // [rsp+48h] [rbp-20h]

  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)&v10);
  UserSessionState = W32GetUserSessionState(v3);
  v5 = *(__int64 **)(UserSessionState + 58096);
  if ( v5 != (__int64 *)(UserSessionState + 58096) )
  {
    do
    {
      v6 = (__int64 *)*v5;
      if ( *((_DWORD *)v5 + 12) == CurrentThreadId && !v5[8]
        || (v7 = v5[8], v7 == a1)
        || (*((_DWORD *)v5 + 6) || *(_QWORD *)(v5[2] + 16) == a1) && !v7 )
      {
        if ( (v5[7] & 4) == 0 )
        {
          DestroyNotify(v5);
        }
      }
      v5 = v6;
    }
    while ( v6 != (__int64 *)(UserSessionState + 58096) );
  }
  v8 = *(_QWORD *)(UserSessionState + 58080);
  if ( v8 )
  {
    do
    {
      v9 = *(_QWORD *)(v8 + 24);
      if ( *(_QWORD *)(v8 + 16) == a1 )
      {
        DestroyEventHook((struct _HEAD *)v8);
      }
      v8 = v9;
    }
    while ( v9 );
  }
  if ( v12 && v10 )
  {
    if ( v11 )
    {
      tagDomLock::UnLockExclusive(v10);
    }
    else
    {
      tagDomLock::UnLockShared(v10);
    }
  }
}
