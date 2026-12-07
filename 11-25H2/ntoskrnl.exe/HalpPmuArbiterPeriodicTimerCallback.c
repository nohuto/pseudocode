/*
 * XREFs of HalpPmuArbiterPeriodicTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall HalpPmuArbiterPeriodicTimerCallback(PEX_TIMER Timer, PVOID Context)
{
  if ( !_InterlockedExchange(&dword_140FC2F38, 1) )
  {
    ExQueueWorkItem(&stru_140FC2F18, DelayedWorkQueue);
  }
}
