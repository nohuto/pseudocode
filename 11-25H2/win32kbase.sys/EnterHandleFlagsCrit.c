/*
 * XREFs of EnterHandleFlagsCrit
 * Callers:
 *     UserDeleteW32Process
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterHandleFlagsCrit(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 20992));
}
