/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 * Callers:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>(__int64 a1)
{
  unsigned int DLT; // eax
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdi
  int v6; // esi
  __int64 result; // rax

  DLT = DLT_THREADLOCK::getDLT();
  *(_QWORD *)a1 = GetDomainLockRef(DLT);
  *(_BYTE *)(a1 + 8) = 1;
  UserSessionState = W32GetUserSessionState(v3);
  *(_BYTE *)(a1 + 24) = 0;
  v5 = a1;
  *(_QWORD *)(a1 + 16) = UserSessionState + 43560;
  *(_QWORD *)(a1 + 32) = 0LL;
  v6 = 0;
  *(_BYTE *)(a1 + 40) = 0;
  do
  {
    if ( *(_QWORD *)v5 )
    {
      if ( *(_BYTE *)(v5 + 8) )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v6;
    v5 += 16LL;
  }
  while ( !v6 );
  result = a1;
  *(_BYTE *)(a1 + 40) = 1;
  return result;
}
