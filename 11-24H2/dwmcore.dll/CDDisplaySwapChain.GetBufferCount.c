/*
 * XREFs of ?GetBufferCount@CDDisplaySwapChain@@UEBAIXZ
 * Callers:
 *     ?HasPendingScribble@CScribbleSwapChain@@UEBA_NXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDDisplaySwapChain::GetBufferCount(CDDisplaySwapChain *this)
{
  return *((unsigned int *)this + 122);
}
