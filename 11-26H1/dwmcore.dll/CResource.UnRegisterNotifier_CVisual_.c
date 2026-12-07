/*
 * XREFs of ??$UnRegisterNotifier@VCVisual@@@CResource@@QEAAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 * Callers:
 *     ??$ReplaceNotifier@VCVisual@@@CResource@@QEAAXPEAPEAV?$CWeakReference@VCVisual@@@@PEAVCVisual@@@Z
 *     ??1?$CVisualReferenceControllerGeneratedT@VCVisualReferenceController@@VCVisualReference@@@@MEAA@XZ
 * Callees:
 *     ?RemoveListener@CResourceWeakRef@@QEAAXPEBVCResource@@@Z
 */

void __fastcall CResource::UnRegisterNotifier<CVisual>(struct CResource *a1, CResourceWeakRef **a2)
{
  if ( *a2 )
  {
    CResourceWeakRef::RemoveListener(*a2, a1);
    *a2 = 0LL;
  }
}
