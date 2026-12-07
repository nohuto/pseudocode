/*
 * XREFs of KeResumeClockTimerSafe
 * Callers:
 *     IopLiveDumpProcessCorralStateChange
 *     PnprQuiesceProcessorDpc
 *     PnprWakeProcessors
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResumeClockTimer
 *     ObGetCurrentIrql
 */

unsigned __int8 KeResumeClockTimerSafe()
{
  __int64 v0; // rcx
  unsigned __int8 CurrentIrql; // bl
  __int64 v2; // rdx
  unsigned __int8 result; // al

  if ( ObGetCurrentIrql() >= 0xDu )
  {
    return KiResumeClockTimer(v0);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xDuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 13);
  }
  KiResumeClockTimer(v0);
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
