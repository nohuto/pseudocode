/*
 * XREFs of ?Initialize@CRenderTarget@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddToRenderTargetManager@CRenderTarget@@QEAAXXZ
 */

__int64 __fastcall CRenderTarget::Initialize(CRenderTarget *this)
{
  CRenderTarget::AddToRenderTargetManager(this);
  return 0LL;
}
