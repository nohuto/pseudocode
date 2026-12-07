/*
 * XREFs of ?FinalRelease@CRenderTarget@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveFromRenderTargetManager@CRenderTarget@@QEAAXXZ
 */

void __fastcall CRenderTarget::FinalRelease(CRenderTarget *this)
{
  if ( *((_BYTE *)this + 156) )
  {
    CRenderTarget::RemoveFromRenderTargetManager(this);
  }
}
