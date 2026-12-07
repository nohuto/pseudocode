/*
 * XREFs of ?CreateVisualGroupProxy@CCompositor@@QEAAJPEAPEAVCVisualGroupProxy@@@Z
 * Callers:
 *     ?OnModifyWindowFilterList@CMagnifier@@QEAAJPEBUMAGN_FILTERLIST@@@Z
 * Callees:
 *     ??$CreateProxy@VCVisualGroupProxy@@@CCompositor@@IEAAJPEAPEAVCVisualGroupProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateVisualGroupProxy(__int64 this, CBaseObject **a2)
{
  return CCompositor::CreateProxy<CVisualGroupProxy>(this, a2);
}
