/*
 * XREFs of ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z
 * Callers:
 *     ??1CAppletAndTaskEnum@@EEAA@XZ
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ
 */

IBDATA *__fastcall SafeRelease<CControlPanelAppletList>(IBDATA **a1)
{
  IBDATA *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (IBDATA *)IBDATA::Release(result);
  }
  return result;
}
