/*
 * XREFs of PopWin32CalloutWatchdogCallback
 * Callers:
 *     <none>
 * Callees:
 *     DbgkWerCaptureLiveKernelDump
 *     KeBugCheckEx
 */

__int64 __fastcall PopWin32CalloutWatchdogCallback(
        __int64 a1,
        int a2,
        ULONG_PTR a3,
        ULONG_PTR a4,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  if ( PopWin32CalloutWatchdogBugcheckEnabled )
  {
    KeBugCheckEx(0x1A2u, a3, a4, BugCheckParameter3, BugCheckParameter4);
  }
  return DbgkWerCaptureLiveKernelDump(
           L"PoW32kWatchdog",
           a2,
           a3,
           a4,
           BugCheckParameter3,
           BugCheckParameter4,
           0LL,
           0LL,
           1);
}
