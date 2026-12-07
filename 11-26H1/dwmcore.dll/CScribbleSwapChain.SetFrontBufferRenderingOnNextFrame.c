/*
 * XREFs of ?SetFrontBufferRenderingOnNextFrame@CScribbleSwapChain@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CScribbleSwapChain::SetFrontBufferRenderingOnNextFrame(CScribbleSwapChain *this, char a2)
{
  *((_BYTE *)this + 20) = a2;
}
