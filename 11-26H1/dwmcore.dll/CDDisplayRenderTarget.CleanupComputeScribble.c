/*
 * XREFs of ?CleanupComputeScribble@CDDisplayRenderTarget@@UEAAX_N@Z
 * Callers:
 *     ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 * Callees:
 *     ?CleanupComputeScribble@CDDisplaySwapChain@@UEAAX_N@Z
 */

void __fastcall CDDisplayRenderTarget::CleanupComputeScribble(CDDisplayRenderTarget *this, char a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    CDDisplaySwapChain::CleanupComputeScribble((CDDisplaySwapChain *)(v2 + 256), a2);
  }
}
