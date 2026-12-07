/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>(
        __int64 a1)
{
  unsigned int DLT; // eax
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // zf
  int v8; // esi
  __int64 v9; // rdi

  DLT = DLT_HANDLEMANAGER::getDLT();
  *(_QWORD *)a1 = GetDomainLockRef(DLT);
  *(_BYTE *)(a1 + 8) = 0;
  UserSessionState = W32GetUserSessionState(v3);
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 16) = UserSessionState + 43560;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 48) = 0;
  if ( (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v6, v5) + 24) & 0xC) == 4 )
  {
    v7 = *(_BYTE *)(a1 + 40) == 0;
    *(_BYTE *)(a1 + 48) = 1;
    if ( v7 )
    {
      v8 = 0;
      v9 = a1;
      do
      {
        if ( *(_QWORD *)v9 )
        {
          if ( *(_BYTE *)(v9 + 8) )
          {
            tagDomLock::LockExclusive();
          }
          else
          {
            tagDomLock::LockShared();
          }
        }
        ++v8;
        v9 += 16LL;
      }
      while ( !v8 );
      *(_BYTE *)(a1 + 40) = 1;
    }
  }
  return a1;
}
