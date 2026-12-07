/*
 * XREFs of ?IsKernelDebuggerEnabled@@YAHXZ
 * Callers:
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 * Callees:
 *     <none>
 */

__int64 IsKernelDebuggerEnabled(void)
{
  if ( !byte_180133F80 )
  {
    byte_180133F80 = NtQuerySystemInformation(SystemKernelDebuggerInformation, &byte_180133F84, 2u, 0LL) >= 0;
  }
  return (unsigned __int8)byte_180133F84;
}
