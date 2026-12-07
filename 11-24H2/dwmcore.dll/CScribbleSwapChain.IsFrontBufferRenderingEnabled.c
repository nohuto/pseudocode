/*
 * XREFs of ?IsFrontBufferRenderingEnabled@CScribbleSwapChain@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CScribbleSwapChain::IsFrontBufferRenderingEnabled(CScribbleSwapChain *this)
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 21) || *((_DWORD *)this + 4) == 2 )
  {
    return 1;
  }
  return result;
}
