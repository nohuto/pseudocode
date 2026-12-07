/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 * Callers:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_THREADLOCK@@@?$DomainSharedBase@$$V@@IEAAXXZ
 */

__int64 __fastcall DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rax

  UserSessionState = W32GetUserSessionState();
  *(_BYTE *)(a1 + 8) = 1;
  *(_QWORD *)a1 = UserSessionState + 43568;
  v3 = W32GetUserSessionState();
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 16) = v3 + 43560;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  DomainSharedBase<>::DomainExclusiveBase<DLT_THREADLOCK>::ObjectLockBase<>::vInitAndLock<>(a1);
  return a1;
}
