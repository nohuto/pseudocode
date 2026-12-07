/*
 * XREFs of ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z
 * Callers:
 *     ??1CAppletAndTaskEnum@@EEAA@XZ
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 * Callees:
 *     ?Release@CControlPanelTasks@@QEAAKXZ
 */

CControlPanelTasks *__fastcall SafeRelease<CControlPanelTasks>(CControlPanelTasks **a1)
{
  CControlPanelTasks *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CControlPanelTasks *)CControlPanelTasks::Release(result);
  }
  return result;
}
