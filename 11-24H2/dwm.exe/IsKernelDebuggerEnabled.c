/*
 * XREFs of ?IsKernelDebuggerEnabled@@YAHXZ
 * Callers:
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 * Callees:
 *     <none>
 */

__int64 IsKernelDebuggerEnabled(void)
{
  if ( !byte_14001C362 )
  {
    byte_14001C362 = NtQuerySystemInformation(SystemKernelDebuggerInformation, &byte_14001C360, 2u, 0LL) >= 0;
  }
  return (unsigned __int8)byte_14001C360;
}
