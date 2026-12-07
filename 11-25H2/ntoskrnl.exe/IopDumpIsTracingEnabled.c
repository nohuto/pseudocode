/*
 * XREFs of IopDumpIsTracingEnabled
 * Callers:
 *     IopCrashDumpPolicyChangeWnfCallback
 *     IopDumpTraceCrashDumpDisabled
 *     IopDumpTraceCrashDumpReconfiguration
 *     IopDumpTraceDisableCrashDumpFailure
 *     IopDumpTraceForceDumpDisabled
 *     IopDumpTraceFreeDumpStackFailure
 *     IopDumpTraceInitializeCrashDumpFailure
 *     IopDumpTraceInitializeDumpStackFailure
 *     IopDumpTraceLoadCrashDumpDriverFailure
 *     IopDumpTraceLoadDumpStackFailure
 *     IopInitializeDumpPolicySettings
 *     IopTraceCrashDumpDisabledOnBoot
 * Callees:
 *     <none>
 */

bool IopDumpIsTracingEnabled()
{
  return IopDumpEtwRegHandle && IopDumpEtwEnabled != 0;
}
