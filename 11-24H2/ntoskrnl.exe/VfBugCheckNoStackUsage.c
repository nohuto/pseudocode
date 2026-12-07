/*
 * XREFs of VfBugCheckNoStackUsage
 * Callers:
 *     IovCallDriver
 *     IovpCallDriverWithStackBuffer
 *     VfAfterCallDriver
 *     VfBeforeCallDriver
 * Callees:
 *     KeBugCheckEx
 */

void __noreturn VfBugCheckNoStackUsage()
{
  KeBugCheckEx(VfBugcheckTmpData, BugCheckParameter1, qword_140FFEA40, xmmword_140FFEA48, *(&xmmword_140FFEA48 + 1));
}
