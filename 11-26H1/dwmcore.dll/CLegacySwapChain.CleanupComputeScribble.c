/*
 * XREFs of ?CleanupComputeScribble@CLegacySwapChain@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 */

void __fastcall CLegacySwapChain::CleanupComputeScribble(volatile signed __int32 **this, char a2)
{
  if ( a2 )
  {
    CScribbleSwapChain::ReleaseComputeScribbleResources(this - 32);
  }
}
