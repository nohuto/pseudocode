/*
 * XREFs of RemoveHmodDependency
 * Callers:
 *     _RegisterUserApiHook
 *     _SetWinEventHook
 *     _UnregisterDManipHook
 *     _UnregisterUserApiHook
 *     DestroyEventHook
 *     FreeHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 */

void __fastcall RemoveHmodDependency(int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  tagDomLock *v11; // [rsp+20h] [rbp-48h] BYREF
  char v12; // [rsp+28h] [rbp-40h]
  char v13; // [rsp+48h] [rbp-20h]

  v1 = a1;
  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v11);
  if ( (int)v1 < *(_DWORD *)(W32GetUserSessionState(v2) + 42592) )
  {
    UserSessionState = W32GetUserSessionState(v3);
    if ( (*(_DWORD *)(UserSessionState + 4 * v1 + 42788))-- == 1 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v5) + 4 * v1 + 42660) )
      {
        v8 = W32GetUserSessionState(v7);
        ++*(_DWORD *)(v8 + 42516);
        v10 = W32GetUserSessionState(v9);
        *(_DWORD *)(v10 + 42512) |= 1 << v1;
      }
      else
      {
        *(_WORD *)(W32GetUserSessionState(v7) + 2 * v1 + 42596) = 0;
      }
    }
  }
  if ( v13 && v11 )
  {
    if ( v12 )
    {
      tagDomLock::UnLockExclusive(v11);
    }
    else
    {
      tagDomLock::UnLockShared(v11);
    }
  }
}
