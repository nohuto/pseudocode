/*
 * XREFs of HalpNMIHalt
 * Callers:
 *     HalBugCheckSystem
 *     HalHandleNMI
 * Callees:
 *     KeBugCheckEx
 */

void __fastcall __noreturn HalpNMIHalt(unsigned __int8 a1)
{
  HalpDoingCrashDump = 1;
  HalpBugcheckInProgress = 1;
  KeBugCheckEx(0x80u, 0x4F4454uLL, a1, 0LL, 0LL);
}
