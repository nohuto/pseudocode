/*
 * XREFs of KdDisableDebugger
 * Callers:
 *     KeCheckedKernelInitialize
 *     KiFilterFiberContext
 *     KiVerifyXcpt15
 *     NtSystemDebugControl
 * Callees:
 *     KdDisableDebuggerWithLock
 */

NTSTATUS KdDisableDebugger(void)
{
  return KdDisableDebuggerWithLock();
}
