/*
 * XREFs of xxxCallMsgFilter
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     NtUserCallMsgFilter
 *     xxxMNLoop
 *     xxxSendMenuSelect
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 */

__int64 __fastcall xxxCallMsgFilter(__int64 a1, __int64 a2)
{
  unsigned int v2; // r15d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rsi
  int v6; // eax
  unsigned int v8; // ebx
  unsigned int DLT; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  char *v13; // rbx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-40h]
  char v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  char v17; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  char v19; // [rsp+48h] [rbp-18h]
  char v20; // [rsp+50h] [rbp-10h]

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
  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 == 576 || ((v6 - 281) & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  DLT = DLT_HOOK::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v15 = 0;
  v17 = 0;
  v16 = W32GetUserSessionState(v11, v10) + 43560;
  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
  {
    v20 = 1;
    v12 = 0;
    v13 = &v15;
    do
    {
      if ( *((_QWORD *)v13 - 1) )
      {
        if ( *v13 )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v12;
      v13 += 16;
    }
    while ( !v12 );
    v19 = 1;
  }
  if ( ((*(_BYTE *)(v5 + 728) | *(_BYTE *)(**(_QWORD **)(v5 + 512) + 16LL)) & 0x80u) != 0
    && (unsigned int)xxxCallHook(v2, 0LL, a1, 6) )
  {
    if ( v20 && v19 && DomainLockRef )
    {
      if ( v15 )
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
      if ( v20 && v19 && DomainLockRef )
      {
        if ( v15 )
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
    v8 = xxxCallHook(v2, 0LL, a1, -1);
    if ( v20 && v19 && DomainLockRef )
    {
      if ( v15 )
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
