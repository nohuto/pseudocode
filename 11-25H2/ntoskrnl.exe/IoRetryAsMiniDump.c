/*
 * XREFs of IoRetryAsMiniDump
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrintEx
 *     IoSetBugCheckProgressFlag
 *     IoWriteCrashDump
 */

char __fastcall IoRetryAsMiniDump(
        int a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int64 a5,
        _QWORD *a6,
        _KTHREAD *a7,
        const void *a8,
        char a9,
        const void *a10)
{
  DbgPrintEx(
    5u,
    2u,
    "IoRetryAsMiniDump() - BugCheckCode: 0x%08lx, BugCheckParameter1: 0x%08lx, BugCheckParameter2: 0x%08lx, BugCheckParam"
    "eter3: 0x%08lx, BugCheckParameter4: 0x%08lx\n",
    a1,
    a2,
    (_DWORD)a3,
    a4,
    a5);
  DbgPrintEx(
    5u,
    2u,
    "IoRetryAsMiniDump() - ContextSave: 0x%p, Thread: 0x%p, ProgressRoutine: 0x%p, TrapFrame: 0x%p\n",
    a6,
    a7,
    a8,
    a10);
  if ( qword_140E661D0 )
  {
    guard_dispatch_icall_no_overrides(10LL, 0LL, 0LL);
  }
  if ( IoWriteCrashDump(a1, a2, a3, a4, a5, a6, a7, (__int64)a8, a9) )
  {
    return DbgPrintEx(5u, 2u, "IoRetryAsMiniDump() completed.\n");
  }
  DbgPrintEx(5u, 0, "IoRetryAsMiniDump() failed, status: 0x%08x!\n", -1073741823);
  return IoSetBugCheckProgressFlag(0x2000000);
}
