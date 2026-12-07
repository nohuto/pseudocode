/*
 * XREFs of FsRtlPostStackOverflow
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpPostStackOverflow
 */

void __stdcall FsRtlPostStackOverflow(PVOID Context, PKEVENT Event, PFSRTL_STACK_OVERFLOW_ROUTINE StackOverflowRoutine)
{
  FsRtlpPostStackOverflow((__int64)Context, (__int64)Event, (__int64)StackOverflowRoutine, 0);
}
