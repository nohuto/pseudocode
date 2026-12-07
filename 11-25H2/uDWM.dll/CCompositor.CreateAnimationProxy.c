/*
 * XREFs of ?CreateAnimationProxy@CCompositor@@QEAAJPEAPEAVCAnimationProxy@@@Z
 * Callers:
 *     ?_EnsureResources@CAnimationResource@@IEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCAnimationProxy@@@CCompositor@@IEAAJPEAPEAVCAnimationProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateAnimationProxy(__int64 this, CResourceProxy **a2)
{
  return CCompositor::CreateProxy<CAnimationProxy>(this, a2);
}
