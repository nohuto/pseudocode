/*
 * XREFs of ?CreateRenderDataProxy@CCompositor@@QEAAJPEAPEAVCRenderDataProxy@@@Z
 * Callers:
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?UpdateRenderData@CRenderDataVisual@@UEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCRenderDataProxy@@@CCompositor@@IEAAJPEAPEAVCRenderDataProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateRenderDataProxy(__int64 this, CResourceProxy **a2)
{
  return CCompositor::CreateProxy<CRenderDataProxy>(this, a2);
}
