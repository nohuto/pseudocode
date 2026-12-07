/*
 * XREFs of NtUserUnhookWindowsHookEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?zzzUnhookWindowsHookEx@@YAHPEAUtagHOOK@@@Z
 *     __security_check_cookie
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall NtUserUnhookWindowsHookEx(__int64 a1)
{
  __int64 v2; // rdx
  PETHREAD **v3; // rax
  __int64 v4; // rdx
  tagDomLock *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdi
  tagDomLock *v9; // [rsp+20h] [rbp-48h] BYREF
  char v10; // [rsp+28h] [rbp-40h]
  char v11; // [rsp+48h] [rbp-20h]

  EnterSharedCrit(0LL, 1LL);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)&v9);
  LOBYTE(v2) = 5;
  v3 = (PETHREAD **)HMValidateHandleWithDescriptor(a1, v2, 0);
  v6 = 0LL;
  if ( v3 )
  {
    v7 = (int)zzzUnhookWindowsHookEx(v3);
    if ( v11 )
    {
      v5 = v9;
      if ( v9 )
      {
        if ( v10 )
        {
          tagDomLock::UnLockExclusive(v9);
        }
        else
        {
          tagDomLock::UnLockShared(v9);
        }
      }
      v11 = 0;
    }
    v6 = v7;
  }
  else if ( v11 )
  {
    v5 = v9;
    if ( v9 )
    {
      if ( v10 )
      {
        tagDomLock::UnLockExclusive(v9);
      }
      else
      {
        tagDomLock::UnLockShared(v9);
      }
    }
    v11 = 0;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
