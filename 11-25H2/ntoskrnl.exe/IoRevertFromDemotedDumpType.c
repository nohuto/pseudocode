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

  result = qword_140E661D0;
  if ( qword_140E661D0 )
  {
    return guard_dispatch_icall_no_overrides(8LL, 0LL, 0LL);
  }
  return result;
}
