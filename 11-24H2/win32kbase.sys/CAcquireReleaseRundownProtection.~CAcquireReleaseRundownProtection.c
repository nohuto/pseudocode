/*
 * XREFs of ??1CAcquireReleaseRundownProtection@@QEAA@XZ
 * Callers:
 *     InitiateWaitForInjectionCompletion
 *     PostWinlogonMessage
 *     SendWinlogonPowerMessageWorker
 *     SynthesizeMouseInput
 * Callees:
 *     <none>
 */

void __fastcall CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(_EX_RUNDOWN_REF **this)
{
  _EX_RUNDOWN_REF *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    ExReleaseRundownProtection(v1);
  }
}
