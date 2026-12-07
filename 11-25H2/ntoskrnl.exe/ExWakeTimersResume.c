/*
 * XREFs of ExWakeTimersResume
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExfTryToWakePushLock
 *     ExpTimerResume
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

char ExWakeTimersResume()
{
  unsigned __int8 CurrentIrql; // di
  __int64 *v1; // rbx
  __int64 *v2; // rsi
  __int64 v3; // rax
  char result; // al

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v1 = (__int64 *)ExpWakeTimerList;
  while ( v1 != &ExpWakeTimerList )
  {
    v2 = v1 - 33;
    v1 = (__int64 *)*v1;
    KxAcquireSpinLock((PKSPIN_LOCK)v2 + 8);
    if ( v2[32] )
    {
      v3 = v2[35];
      if ( !v3 || (*(_DWORD *)(v3 + 136) & 8) == 0 )
      {
        ExpTimerResume((PKTIMER)v2, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      }
    }
    KxReleaseSpinLock(v2 + 8);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  result = _InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL) & 6;
  if ( result == 2 )
  {
    return ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
  }
  return result;
}
