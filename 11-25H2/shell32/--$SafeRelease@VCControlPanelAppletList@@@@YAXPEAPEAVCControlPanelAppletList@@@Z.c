/*
 * XREFs of ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x1803619D0
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x180361C68 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x1803CA460 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180363AB4 (-Release@IBDATA@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CControlPanelAppletList>(IBDATA **a1)
{
  IBDATA *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = IBDATA::Release(v1);
  return (int)v1;
}
