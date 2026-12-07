/*
 * XREFs of IoRevertFromDemotedDumpType
 * Callers:
 *     KiAttemptBugcheckRecovery
 *     KiBugCheckRecoveryPrepareForCrashDump
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 IoRevertFromDemotedDumpType()
{
  __int64 result; // rax

  result = qword_140E66080;
  if ( qword_140E66080 )
  {
    return guard_dispatch_icall_no_overrides(8LL);
  }
  return result;
}
