/*
 * XREFs of PpmCheckRun
 * Callers:
 *     PpmCheckStart
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmCheckAcquireProcessorPerformance
 *     PpmCheckMakeupSkippedChecks
 *     PpmEventTracePerfCheckStop
 *     PpmPerfReadFeedback
 *     PpmReleaseLock
 */

void PpmCheckRun()
{
  char (*v0)(); // r8
  char Feedback; // al

  while ( 1 )
  {
    v0 = *(char (**)())(PpmCheckPipeline + 8LL * (unsigned int)PpmCheckPipelineIndex);
    if ( !v0 )
    {
      break;
    }
    ++PpmCheckPipelineIndex;
    if ( v0 == PpmCheckAcquireProcessorPerformance )
    {
      Feedback = PpmCheckAcquireProcessorPerformance();
    }
    else if ( (char *)v0 == (char *)PpmCheckMakeupSkippedChecks )
    {
      Feedback = PpmCheckMakeupSkippedChecks(PpmCheckPipeline);
    }
    else if ( v0 == PpmPerfReadFeedback )
    {
      Feedback = PpmPerfReadFeedback();
    }
    else
    {
      Feedback = guard_dispatch_icall_no_overrides(PpmCheckPipeline);
    }
    if ( !Feedback )
    {
      return;
    }
  }
  PpmReleaseLock(&PpmPerfPolicyLock);
  PpmEventTracePerfCheckStop();
}
