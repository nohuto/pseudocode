/*
 * XREFs of PopUserShutdownCalloutDelayTimerWorker
 * Callers:
 *     <none>
 * Callees:
 *     PdcTaskClientRequest
 *     SleepstudyHelperBlockerActiveDereference
 */

__int64 PopUserShutdownCalloutDelayTimerWorker()
{
  signed __int32 v0; // eax
  bool v1; // cc
  __int64 result; // rax

  do
  {
    PdcTaskClientRequest(PopUserShutdownTaskClient, 0);
    if ( PopUserShutdownPoBlockerHandle )
    {
      SleepstudyHelperBlockerActiveDereference(PopUserShutdownPoBlockerHandle);
    }
    v0 = _InterlockedExchangeAdd(&dword_140F0D4E8, 0xFFFFFFFF);
    v1 = v0 <= 1;
    result = (unsigned int)(v0 - 1);
  }
  while ( !v1 );
  return result;
}
