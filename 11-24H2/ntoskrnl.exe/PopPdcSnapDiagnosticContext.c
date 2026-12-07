/*
 * XREFs of PopPdcSnapDiagnosticContext
 * Callers:
 *     PopIdlePhaseWatchdogCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopPdcSnapDiagnosticContext(__int64 a1)
{
  __int64 result; // rax

  result = qword_140E678C0;
  if ( qword_140E678C0 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
