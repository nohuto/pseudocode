/*
 * XREFs of ?GetDevice@COverlaySwapChain@@UEBAPEAVCD3DDevice@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct CD3DDevice *__fastcall COverlaySwapChain::GetDevice(COverlaySwapChain *this)
{
  return (struct CD3DDevice *)*((_QWORD *)this + 5);
}
