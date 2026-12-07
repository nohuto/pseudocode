/*
 * XREFs of CarInitiateBugcheck
 * Callers:
 *     CarReportDifPluginRuleViolation
 * Callees:
 *     DifiDbgPrint
 *     KeBugCheckEx
 */

void __fastcall __noreturn CarInitiateBugcheck(ULONG BugCheckCode, ULONG_PTR BugCheckParameter1, ULONG_PTR *a3)
{
  ULONG_PTR v4; // rdi

  v4 = (unsigned int)BugCheckParameter1;
  if ( a3[3] )
  {
    DifiDbgPrint(
      (int)"Driver Verifier: Bugcheck initiated with Error Code: 0x%X Error Message: '%s'\n",
      (unsigned int)BugCheckParameter1);
  }
  KeBugCheckEx(BugCheckCode, v4, *a3, a3[1], a3[2]);
}
