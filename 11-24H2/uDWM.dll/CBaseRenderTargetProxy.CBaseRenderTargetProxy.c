/*
 * XREFs of ??0CBaseRenderTargetProxy@@QEAA@XZ
 * Callers:
 *     ??$CreateProxy@VCIndirectSwapchainRenderTargetProxy@@@CCompositor@@IEAAJPEAPEAVCIndirectSwapchainRenderTargetProxy@@@Z
 *     ??$CreateProxy@VCLegacyVisualCaptureRenderTargetProxy@@@CCompositor@@IEAAJPEAPEAVCLegacyVisualCaptureRenderTargetProxy@@@Z
 *     ??$CreateProxy@VCMagnifierRenderTargetProxy@@@CCompositor@@IEAAJPEAPEAVCMagnifierRenderTargetProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@XZ
 */

CBaseRenderTargetProxy *__fastcall CBaseRenderTargetProxy::CBaseRenderTargetProxy(CBaseRenderTargetProxy *this)
{
  CBaseRenderTargetProxy *v1; // rcx
  CBaseRenderTargetProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v1;
  *(_QWORD *)v1 = &CBaseRenderTargetProxy::`vftable';
  return result;
}
