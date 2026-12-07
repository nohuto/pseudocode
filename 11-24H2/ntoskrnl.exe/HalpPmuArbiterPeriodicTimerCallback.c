/*
 * XREFs of HalpPmuArbiterPeriodicTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall HalpPmuArbiterPeriodicTimerCallback(PEX_TIMER Timer, PVOID Context)
{
  if ( !_InterlockedExchange(&dword_140FC2ED8, 1) )
  {
    ExQueueWorkItem(&stru_140FC2EB8, DelayedWorkQueue);
  }
}
