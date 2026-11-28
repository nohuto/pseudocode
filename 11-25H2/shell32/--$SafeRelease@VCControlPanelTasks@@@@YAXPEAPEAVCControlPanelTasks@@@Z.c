/*
 * XREFs of ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x1803619F4
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x180361C68 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x1803CA460 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 * Callees:
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x180363AEC (-Release@CControlPanelTasks@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CControlPanelTasks>(CControlPanelTasks **a1)
{
  CControlPanelTasks *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CControlPanelTasks::Release(v1);
  return (int)v1;
}
