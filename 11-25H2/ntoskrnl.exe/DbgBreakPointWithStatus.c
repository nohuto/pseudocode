/*
 * XREFs of DbgBreakPointWithStatus
 * Callers:
 *     ExpDebuggerWorker
 *     InitBootProcessor
 *     KdCheckForDebugBreak
 *     KeAccumulateTicks
 *     KiBugCheckDebugBreak
 *     NtSystemDebugControl
 *     PopInvokeSystemStateHandler
 *     vDbgPrintExWithPrefixInternalHelper
 * Callees:
 *     <none>
 */

void __stdcall DbgBreakPointWithStatus(ULONG Status)
{
  __debugbreak();
}
