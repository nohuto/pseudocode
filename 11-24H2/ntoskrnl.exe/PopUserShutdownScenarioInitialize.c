/*
 * XREFs of PopUserShutdownScenarioInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PdcTaskClientRegister
 *     PopInitializeTimer
 *     PopUserShutdownInitializeSleepstudyDiagnostics
 */

__int64 PopUserShutdownScenarioInitialize()
{
  if ( (int)PdcTaskClientRegister(120, &PopUserShutdownTaskClient) < 0 )
  {
    PopUserShutdownTaskClient = 0LL;
  }
  PopInitializeTimer(
    (unsigned __int64)&PopUserShutdownCalloutDelayTimer,
    (__int64)PopUserShutdownCalloutDelayTimerCallback,
    0LL,
    (__int64)PopUserShutdownCalloutDelayTimerWorker,
    0LL);
  PopUserShutdownInitializeSleepstudyDiagnostics();
  return 0LL;
}
