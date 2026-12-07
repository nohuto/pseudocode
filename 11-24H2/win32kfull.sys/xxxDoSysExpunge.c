/*
 * XREFs of xxxDoSysExpunge
 * Callers:
 *     xxxDoSysExpungeIfNeeded
 * Callees:
 *     ??0?$UnlockObjectLockBase@$$V@?$UnlockDomainExclusiveBase@VDLT_CLIENTLIB@@@?$UnlockDomainSharedBase@$$V@@IEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     __security_check_cookie
 *     ClientFreeLibrary
 */

__int64 __fastcall xxxDoSysExpunge(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebp
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r12
  int v13; // r14d
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // rcx
  unsigned __int16 v18; // bx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  PERESOURCE v25; // [rsp+20h] [rbp-78h] BYREF
  PERESOURCE v26; // [rsp+28h] [rbp-70h] BYREF
  tagDomLock *v27; // [rsp+30h] [rbp-68h] BYREF
  char v28; // [rsp+38h] [rbp-60h]
  char v29; // [rsp+58h] [rbp-40h]

  v25 = *(PERESOURCE *)(W32GetUserSessionState(a1) + 43544);
  LockRefactorStagingAssertOwned(&v25);
  v3 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 464) + 400LL) = *(_DWORD *)(W32GetUserSessionState(v2) + 42516);
  result = W32GetUserSessionState(v4);
  if ( *(int *)(result + 42592) > 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 408LL;
    do
    {
      if ( !*(_DWORD *)(W32GetUserSessionState(v6) + v8 + 42788) )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v10) + v7 + 42596) )
        {
          v26 = *(PERESOURCE *)(W32GetUserSessionState(v10) + 43544);
          LockRefactorStagingAssertOwned(&v26);
          v11 = *(_QWORD *)(a1 + 464);
          v10 = v3;
          if ( ((1 << v3) & *(_DWORD *)(v11 + 404)) != 0 )
          {
            v12 = *(_QWORD *)(v9 + v11);
            v25 = *(PERESOURCE *)(W32GetUserSessionState(v3) + 43544);
            LockRefactorStagingAssertOwned(&v25);
            v13 = ~(1 << v3);
            *(_QWORD *)(v9 + *(_QWORD *)(a1 + 464)) = 0LL;
            *(_DWORD *)(*(_QWORD *)(a1 + 464) + 404LL) &= v13;
            UserSessionState = W32GetUserSessionState(v14);
            if ( (*(_DWORD *)(UserSessionState + v8 + 42660))-- == 1 )
            {
              v18 = *(_WORD *)(W32GetUserSessionState(v16) + v7 + 42596);
              v20 = W32GetUserSessionState(v19);
              UserDeleteAtomFromAtomTable(*(_QWORD *)(v20 + 42584), v18);
              *(_WORD *)(W32GetUserSessionState(v21) + v7 + 42596) = 0;
              v23 = W32GetUserSessionState(v22);
              *(_DWORD *)(v23 + 42512) &= v13;
            }
            UnlockDomainSharedBase<>::UnlockDomainExclusiveBase<DLT_CLIENTLIB>::UnlockObjectLockBase<>::UnlockObjectLockBase<>((__int64)&v27);
            if ( v27 )
            {
              if ( v28 )
              {
                tagDomLock::UnLockExclusive(v27);
              }
              else
              {
                tagDomLock::UnLockShared(v27);
              }
            }
            v29 = 1;
            ClientFreeLibrary(v12, v24);
            UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)&v27);
          }
        }
      }
      ++v3;
      v9 += 8LL;
      v8 += 4LL;
      v7 += 2LL;
      result = W32GetUserSessionState(v10);
    }
    while ( (signed int)v3 < *(_DWORD *)(result + 42592) );
  }
  return result;
}
