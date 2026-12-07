/*
 * XREFs of ?CreateMagnifierRenderTargetProxy@CCompositor@@QEAAJPEAPEAVCMagnifierRenderTargetProxy@@@Z
 * Callers:
 *     ?Initialize@CMagnifier@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCMagnifierRenderTargetProxy@@@CCompositor@@IEAAJPEAPEAVCMagnifierRenderTargetProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateMagnifierRenderTargetProxy(__int64 this, CBaseObject **a2)
{
  return CCompositor::CreateProxy<CMagnifierRenderTargetProxy>(this, a2);
}
