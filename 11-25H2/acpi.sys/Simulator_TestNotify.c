/*
 * XREFs of Simulator_TestNotify
 * Callers:
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     AMLIAsyncEvalObject
 *     AMLIEvalNameSpaceObject
 *     Simulator_NotifyNamespaceCollision
 *     Simulator_NotifyTablesAreLoaded
 *     Simulator_Pre_RegEventHandler
 *     Simulator_RefreshTree
 * Callees:
 *     <none>
 */

__int64 __fastcall Simulator_TestNotify(PVOID Argument1)
{
  if ( !g_SimulatorCallbackObject )
  {
    return 3221225473LL;
  }
  ExNotifyCallback(g_SimulatorCallbackObject, Argument1, 0LL);
  return 0LL;
}
