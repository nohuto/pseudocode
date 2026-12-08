/*
 * XREFs of IopPartialDumpAddProcessesCallback
 * Callers:
 *     <none>
 * Callees:
 *     IoAddProcessThreadsToDump
 */

__int64 __fastcall IopPartialDumpAddProcessesCallback(__int64 a1, __int64 a2)
{
  return IoAddProcessThreadsToDump(a1, a2);
}
