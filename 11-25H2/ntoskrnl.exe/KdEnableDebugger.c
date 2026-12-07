/*
 * XREFs of KdEnableDebugger
 * Callers:
 *     KdpStub
 *     KeCheckedKernelInitialize
 *     KiFilterFiberContext
 *     KiVerifyXcpt15
 *     NtSystemDebugControl
 * Callees:
 *     KdEnableDebuggerWithLock
 *     KeRelaxTimingConstraints
 */

NTSTATUS KdEnableDebugger(void)
{
  BOOL v0; // edi
  NTSTATUS v1; // ebx

  v0 = KeRelaxTimingConstraints(1);
  v1 = KdEnableDebuggerWithLock(1);
  KeRelaxTimingConstraints(v0);
  return v1;
}
