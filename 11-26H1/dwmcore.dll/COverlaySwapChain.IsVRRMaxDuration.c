/*
 * XREFs of ?IsVRRMaxDuration@COverlaySwapChain@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall COverlaySwapChain::IsVRRMaxDuration(COverlaySwapChain *this)
{
  return *((_QWORD *)this + 18) == 0xFFFFFFFFLL;
}
