/*
 * XREFs of ExWakeTimersPause
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExpTimerPause
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 ExWakeTimersPause()
{
  unsigned __int8 CurrentIrql; // bl
  __int64 *v2; // rdi
  __int64 v3; // rsi
  __int64 result; // rax

  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, 0LL, (__int64)&ExpWakeTimerLock);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v2 = (__int64 *)ExpWakeTimerList;
  while ( v2 != &ExpWakeTimerList )
  {
    v3 = (__int64)(v2 - 33);
    v2 = (__int64 *)*v2;
    KxAcquireSpinLock((PKSPIN_LOCK)(v3 + 64));
    if ( *(_QWORD *)(v3 + 256) )
    {
      ExpTimerPause(
        v3,
        *(__int64 *)&SharedUserData.SystemTime.LowPart,
        *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
        1);
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v3 + 64));
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
