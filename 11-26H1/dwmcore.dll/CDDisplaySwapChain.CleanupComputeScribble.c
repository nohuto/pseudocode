/*
 * XREFs of ?CleanupComputeScribble@CDDisplaySwapChain@@UEAAX_N@Z
 * Callers:
 *     ?CleanupComputeScribble@CDDisplayRenderTarget@@UEAAX_N@Z
 * Callees:
 *     ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 */

void __fastcall CDDisplaySwapChain::CleanupComputeScribble(CDDisplaySwapChain *this, char a2)
{
  if ( !a2 )
  {
    if ( !*((_BYTE *)this + 410) )
    {
      return;
    }
    *((_BYTE *)this + 410) = 0;
    *((_BYTE *)this + 408) = 1;
  }
  CScribbleSwapChain::ReleaseComputeScribbleResources((volatile signed __int32 **)this - 32);
}
