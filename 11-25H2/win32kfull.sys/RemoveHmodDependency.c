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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  tagDomLock *v16; // [rsp+20h] [rbp-48h] BYREF
  char v17; // [rsp+28h] [rbp-40h]
  char v18; // [rsp+48h] [rbp-20h]

  v1 = a1;
  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v16);
  if ( (int)v1 < *(_DWORD *)(W32GetUserSessionState(v3, v2) + 42592) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    if ( (*(_DWORD *)(UserSessionState + 4 * v1 + 42788))-- == 1 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v8, v7) + 4 * v1 + 42660) )
      {
        v12 = W32GetUserSessionState(v11, v10);
        ++*(_DWORD *)(v12 + 42516);
        v15 = W32GetUserSessionState(v14, v13);
        *(_DWORD *)(v15 + 42512) |= 1 << v1;
      }
      else
      {
        *(_WORD *)(W32GetUserSessionState(v11, v10) + 2 * v1 + 42596) = 0;
      }
    }
  }
  if ( v18 && v16 )
  {
    if ( v17 )
    {
      tagDomLock::UnLockExclusive(v16);
    }
    else
    {
      tagDomLock::UnLockShared(v16);
    }
  }
}
