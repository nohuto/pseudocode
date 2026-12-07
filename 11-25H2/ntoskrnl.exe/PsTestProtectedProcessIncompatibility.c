/*
 * XREFs of PsTestProtectedProcessIncompatibility
 * Callers:
 *     DbgkCopyProcessDebugPort
 *     DbgkOpenProcessDebugPort
 *     DbgkpSendErrorMessage
 *     NtCreateUserProcess
 *     NtDebugActiveProcess
 *     NtRemoveProcessDebug
 *     PspProcessOpen
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlTestProtectedAccess
 */

bool __fastcall PsTestProtectedProcessIncompatibility(char a1, PS_PROTECTION *a2, PS_PROTECTION *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10

  if ( a2 == a3 || !a1 || RtlTestProtectedAccess(a2[1530], a3[1530]) )
  {
    return 0;
  }
  if ( qword_140F05118 )
  {
    return (unsigned __int8)guard_dispatch_icall_no_overrides(v4, v3) == 0;
  }
  return 1;
}
