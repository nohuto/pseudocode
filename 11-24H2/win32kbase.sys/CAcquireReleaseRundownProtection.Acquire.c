/*
 * XREFs of ?Acquire@CAcquireReleaseRundownProtection@@QEAA_NPEAU_EX_RUNDOWN_REF@@@Z
 * Callers:
 *     InitiateWaitForInjectionCompletion
 *     SynthesizeMouseInput
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall CAcquireReleaseRundownProtection::Acquire(
        CAcquireReleaseRundownProtection *this,
        struct _EX_RUNDOWN_REF *a2)
{
  if ( *(_QWORD *)this )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2583);
  }
  if ( ExAcquireRundownProtection(a2) )
  {
    *(_QWORD *)this = a2;
  }
  return *(_QWORD *)this != 0LL;
}
