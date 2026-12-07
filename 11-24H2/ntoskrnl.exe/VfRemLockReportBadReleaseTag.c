/*
 * XREFs of VfRemLockReportBadReleaseTag
 * Callers:
 *     IoReleaseRemoveLockEx
 * Callees:
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall VfRemLockReportBadReleaseTag(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, __int64 a3)
{
  CarReportRuleViolationFromNt(0xC4u, 0xD5uLL, BugCheckParameter2, BugCheckParameter3, 0LL, 11, a3);
  return 1LL;
}
