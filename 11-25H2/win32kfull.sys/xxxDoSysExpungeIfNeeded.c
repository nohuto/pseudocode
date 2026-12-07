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
  __int64 v3; // rdx
  __int64 v4; // rcx
  char *v5; // rbx
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-48h]
  char v15; // [rsp+28h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-38h]
  char v17; // [rsp+38h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-28h]
  char v19; // [rsp+48h] [rbp-20h]

  DLT = DLT_CLIENTLIB::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v15 = 1;
  v17 = 0;
  v5 = &v15;
  v16 = W32GetUserSessionState(v4, v3) + 43560;
  v18 = 0LL;
  v7 = 0;
  v19 = 0;
  do
  {
    v8 = *((_QWORD *)v5 - 1);
    if ( v8 )
    {
      if ( *v5 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v7;
    v5 += 16;
  }
  while ( !v7 );
  v19 = 1;
  v10 = *(unsigned int *)(W32GetUserSessionState(v8, v6) + 42516);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 464) + 400LL) != (_DWORD)v10 )
  {
    v11 = *(unsigned int *)(W32GetUserSessionState(v10, v9) + 42516);
    *(_DWORD *)(*(_QWORD *)(a1 + 464) + 400LL) = v11;
    if ( (*(_DWORD *)(W32GetUserSessionState(v12, v11) + 42512) & *(_DWORD *)(*(_QWORD *)(a1 + 464) + 404LL)) != 0 )
    {
      xxxDoSysExpunge(a1, v13);
    }
  }
  if ( v19 && DomainLockRef )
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
}
