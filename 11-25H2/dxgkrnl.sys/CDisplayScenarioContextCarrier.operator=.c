/*
 * XREFs of ??4CDisplayScenarioContextCarrier@@QEAAAEAV0@QEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?QueueWorkItem@USB4_POWERON_WORK_QUEUE@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkPollDisplayChildrenInternal
 * Callees:
 *     ?Release@CDisplayScenarioContextCarrier@@QEAAXXZ
 */

CDisplayScenarioContextCarrier *__fastcall CDisplayScenarioContextCarrier::operator=(
        CDisplayScenarioContextCarrier *a1,
        __int64 a2)
{
  CDisplayScenarioContextCarrier::Release(a1);
  if ( a2 )
  {
    *(_BYTE *)a1 = DisplayScenarioContextFindAndAddRef(a2, (__int64)a1 + 8);
  }
  return a1;
}
