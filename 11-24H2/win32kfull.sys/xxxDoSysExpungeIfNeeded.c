/*
 * XREFs of xxxDoSysExpungeIfNeeded
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     __security_check_cookie
 *     xxxDoSysExpunge
 */

void __fastcall xxxDoSysExpungeIfNeeded(__int64 a1)
{
  unsigned int DLT; // eax
  __int64 v3; // rcx
  char *v4; // rbx
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-48h]
  char v10; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]
  char v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  char v14; // [rsp+48h] [rbp-20h]

  DLT = DLT_CLIENTLIB::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v10 = 1;
  v12 = 0;
  v4 = &v10;
  v11 = W32GetUserSessionState(v3) + 43560;
  v13 = 0LL;
  v5 = 0;
  v14 = 0;
  do
  {
    v6 = *((_QWORD *)v4 - 1);
    if ( v6 )
    {
      if ( *v4 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v5;
    v4 += 16;
  }
  while ( !v5 );
  v14 = 1;
  v7 = *(unsigned int *)(W32GetUserSessionState(v6) + 42516);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 464) + 400LL) != (_DWORD)v7 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 464) + 400LL) = *(_DWORD *)(W32GetUserSessionState(v7) + 42516);
    if ( (*(_DWORD *)(W32GetUserSessionState(v8) + 42512) & *(_DWORD *)(*(_QWORD *)(a1 + 464) + 404LL)) != 0 )
    {
      xxxDoSysExpunge(a1);
    }
  }
  if ( v14 && DomainLockRef )
  {
    if ( v10 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
}
