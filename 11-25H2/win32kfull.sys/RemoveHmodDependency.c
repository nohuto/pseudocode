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
  __int64 UserSessionState; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  tagDomLock *v6; // [rsp+20h] [rbp-48h] BYREF
  char v7; // [rsp+28h] [rbp-40h]
  char v8; // [rsp+48h] [rbp-20h]

  v1 = a1;
  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v6);
  if ( (int)v1 < *(_DWORD *)(W32GetUserSessionState() + 42592) )
  {
    UserSessionState = W32GetUserSessionState();
    if ( (*(_DWORD *)(UserSessionState + 4 * v1 + 42788))-- == 1 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState() + 4 * v1 + 42660) )
      {
        v4 = W32GetUserSessionState();
        ++*(_DWORD *)(v4 + 42516);
        v5 = W32GetUserSessionState();
        *(_DWORD *)(v5 + 42512) |= 1 << v1;
      }
      else
      {
        *(_WORD *)(W32GetUserSessionState() + 2 * v1 + 42596) = 0;
      }
    }
  }
  if ( v8 && v6 )
  {
    if ( v7 )
    {
      tagDomLock::UnLockExclusive(v6);
    }
    else
    {
      tagDomLock::UnLockShared(v6);
    }
  }
}
