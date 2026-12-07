/*
 * XREFs of ?IsKernelDebuggerEnabled@@YAHXZ
 * Callers:
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 * Callees:
 *     <none>
 */

__int64 IsKernelDebuggerEnabled(void)
{
  if ( !byte_180134F92 )
  {
    byte_180134F92 = NtQuerySystemInformation(SystemKernelDebuggerInformation, &byte_180134F90, 2u, 0LL) >= 0;
  }
  return (unsigned __int8)byte_180134F90;
}
