/*
 * XREFs of PpmCheckStart
 * Callers:
 *     PpmCheckCustomRun
 *     PpmCheckPeriodicStart
 * Callees:
 *     PpmCheckRun
 *     PpmEventTracePerfCheckStart
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmPerfSetAllDomainsToUpdate
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PpmCheckStart(int a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edx
  int v3; // r8d
  int v4; // edx
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  PpmCheckCurrentPipelineId = a1;
  PpmCheckTime = RtlGetInterruptTimePrecise(&PerformanceCounter);
  PpmEventTracePerfCheckStart(PpmCheckLastEffectiveExecutionTime, v1);
  v2 = 0;
  PpmCheckPipeline = *(_QWORD *)(PpmCheckPipelines + 8 * v1);
  if ( !PpmCheckPipeline )
  {
    PpmCheckPipeline = *(_QWORD *)PpmCheckPipelines;
  }
  PpmCheckPipelineIndex = 0;
  LOBYTE(v2) = (unsigned __int64)PpmPerfDeadlineBoostExpiration >= *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( __PAIR64__(PpmCheckDeadlineBoostActive, PpmCheckLatencyBoostActive) != __PAIR64__(
                                                                                v2,
                                                                                (unsigned __int64)PpmPerfLatencyBoostExpiration >= *(_QWORD *)&SharedUserData.InterruptTime.LowPart) )
  {
    PpmPerfSetAllDomainsToUpdate();
    PpmCheckLatencyBoostActive = v3;
    PpmCheckDeadlineBoostActive = v4;
    PpmHeteroHgsCheckContainmentDecision();
  }
  PpmCheckRun(0LL, 0LL, 0LL, 0LL);
}
