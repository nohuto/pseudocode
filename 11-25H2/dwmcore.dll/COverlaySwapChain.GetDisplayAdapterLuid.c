/*
 * XREFs of ?GetDisplayAdapterLuid@COverlaySwapChain@@UEBA?AU_LUID@@XZ
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     <none>
 */

struct _LUID __fastcall COverlaySwapChain::GetDisplayAdapterLuid(COverlaySwapChain *this, _QWORD *a2)
{
  *a2 = *(_QWORD *)((char *)this + 52);
  return (struct _LUID)a2;
}
