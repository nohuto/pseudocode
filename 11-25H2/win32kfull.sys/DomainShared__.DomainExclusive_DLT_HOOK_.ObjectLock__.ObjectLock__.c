/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 * Callers:
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 *     FreeDelayedHooks
 *     NtUserUnhookWindowsHookEx
 * Callees:
 *     <none>
 */

__int64 __fastcall DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>(__int64 a1)
{
  unsigned int DLT; // eax
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  int v5; // edi
  __int64 result; // rax

  DLT = DLT_HOOK::getDLT();
  *(_QWORD *)a1 = GetDomainLockRef(DLT);
  *(_BYTE *)(a1 + 8) = 1;
  UserSessionState = W32GetUserSessionState();
  *(_BYTE *)(a1 + 24) = 0;
  v4 = a1;
  *(_QWORD *)(a1 + 16) = UserSessionState + 43560;
  *(_QWORD *)(a1 + 32) = 0LL;
  v5 = 0;
  *(_BYTE *)(a1 + 40) = 0;
  do
  {
    if ( *(_QWORD *)v4 )
    {
      if ( *(_BYTE *)(v4 + 8) )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v5;
    v4 += 16LL;
  }
  while ( !v5 );
  result = a1;
  *(_BYTE *)(a1 + 40) = 1;
  return result;
}
