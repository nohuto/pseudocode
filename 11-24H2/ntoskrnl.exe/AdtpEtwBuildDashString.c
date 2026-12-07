/*
 * XREFs of AdtpEtwBuildDashString
 * Callers:
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildMultiSzStringListString
 *     AdtpPackageParameters
 * Callees:
 *     <none>
 */

char *__fastcall AdtpEtwBuildDashString(__int64 a1)
{
  char *result; // rax

  *(_DWORD *)(a1 + 12) = 0;
  result = byte_14001DF88;
  *(_QWORD *)a1 = byte_14001DF88;
  *(_DWORD *)(a1 + 8) = 4;
  return result;
}
