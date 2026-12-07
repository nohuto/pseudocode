/*
 * XREFs of ?RenderTargetDirty@CIndirectSwapchainRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::RenderTargetDirty(
        CIndirectSwapchainRenderTarget *this,
        struct CDrawingContext *a2,
        bool *a3)
{
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx

  v5 = COffScreenRenderTarget::RenderTargetDirty(this, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x10Au, 0LL);
    if ( v6 == -2003304307 )
    {
      CIndirectSwapchainRenderTarget::Unregister(this);
    }
  }
  else if ( *a3 )
  {
    *((_BYTE *)this + 2435) = 1;
  }
  return v6;
}
