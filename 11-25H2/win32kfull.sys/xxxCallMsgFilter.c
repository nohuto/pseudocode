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
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edi
  char *v15; // rbx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-40h]
  char v17; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h]
  char v19; // [rsp+38h] [rbp-28h]
  __int64 v20; // [rsp+40h] [rbp-20h]
  char v21; // [rsp+48h] [rbp-18h]
  char v22; // [rsp+50h] [rbp-10h]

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
  v17 = 0;
  v19 = 0;
  v18 = W32GetUserSessionState(v11, v10) + 43560;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v13, v12) == 1 )
  {
    v22 = 1;
    v14 = 0;
    v15 = &v17;
    do
    {
      if ( *((_QWORD *)v15 - 1) )
      {
        if ( *v15 )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v14;
      v15 += 16;
    }
    while ( !v14 );
    v21 = 1;
  }
  if ( ((*(_BYTE *)(v5 + 728) | *(_BYTE *)(**(_QWORD **)(v5 + 512) + 16LL)) & 0x80u) != 0
    && (unsigned int)xxxCallHook(v2, 0LL, a1, 6) )
  {
    if ( v22 && v21 && DomainLockRef )
    {
      if ( v17 )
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
      if ( v22 && v21 && DomainLockRef )
      {
        if ( v17 )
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
    if ( v22 && v21 && DomainLockRef )
    {
      if ( v17 )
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
