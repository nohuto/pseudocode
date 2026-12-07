/*
 * XREFs of ?CreateVisualProxy@CCompositor@@QEAAJPEAPEAVCVisualProxy@@@Z
 * Callers:
 *     ?Initialize@CVisual@@MEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCVisualProxy@@@CCompositor@@IEAAJPEAPEAVCVisualProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateVisualProxy(__int64 this, CMILRefCountBase **a2)
{
  return CCompositor::CreateProxy<CVisualProxy>(this, a2);
}
