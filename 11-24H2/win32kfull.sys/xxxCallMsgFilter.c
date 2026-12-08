/*
 * XREFs of xxxCallMsgFilter
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     NtUserCallMsgFilter
 *     xxxMNLoop
 *     xxxSendMenuSelect
 * Callees:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 */

__int64 __fastcall xxxCallMsgFilter(struct tagMSG *a1, __int64 a2)
{
  unsigned int v2; // r15d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rsi
  UINT message; // eax
  unsigned int v8; // ebx
  unsigned int DLT; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edi
  char *v14; // rbx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-40h]
  char v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h]
  char v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  char v20; // [rsp+48h] [rbp-18h]
  char v21; // [rsp+50h] [rbp-10h]

  v2 = a2;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  message = a1->message;
  if ( message == 576 || ((message - 281) & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  DLT = DLT_HOOK::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v16 = 0;
  v18 = 0;
  v17 = W32GetUserSessionState(v10) + 43560;
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  if ( (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v12, v11) + 24) & 0xC) == 4 )
  {
    v21 = 1;
    v13 = 0;
    v14 = &v16;
    do
    {
      if ( *((_QWORD *)v14 - 1) )
      {
        if ( *v14 )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v13;
      v14 += 16;
    }
    while ( !v13 );
    v20 = 1;
  }
  if ( ((*(_BYTE *)(v5 + 728) | *(_BYTE *)(**(_QWORD **)(v5 + 512) + 16LL)) & 0x80u) != 0
    && (unsigned int)xxxCallHook(v2, 0LL, (__int64)a1, 6) )
  {
    if ( v21 && v20 && DomainLockRef )
    {
      if ( v16 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    return 1LL;
  }
  else
  {
    if ( ((*(_BYTE *)(v5 + 728) | *(_BYTE *)(**(_QWORD **)(v5 + 512) + 16LL)) & 1) == 0 )
    {
      if ( v21 && v20 && DomainLockRef )
      {
        if ( v16 )
        {
          tagDomLock::UnLockExclusive(DomainLockRef);
        }
        else
        {
          tagDomLock::UnLockShared(DomainLockRef);
        }
      }
      return 0LL;
    }
    v8 = xxxCallHook(v2, 0LL, (__int64)a1, -1);
    if ( v21 && v20 && DomainLockRef )
    {
      if ( v16 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    return v8;
  }
}
