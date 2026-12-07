/*
 * XREFs of ?GetPhysicalBuffer@CDDisplaySwapChain@@UEBAPEAVISwapChainBuffer@@I@Z
 * Callers:
 *     ?HasPendingScribble@CScribbleSwapChain@@UEBA_NXZ
 *     ?NotifyRenderedRect@COverlaySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callees:
 *     <none>
 */

struct ISwapChainBuffer *__fastcall CDDisplaySwapChain::GetPhysicalBuffer(CDDisplaySwapChain *this, unsigned int a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 55);
  if ( a2 >= (unsigned __int64)((*((_QWORD *)this + 56) - v2) >> 3) )
  {
    return 0LL;
  }
  else
  {
    return *(struct ISwapChainBuffer **)(v2 + 8LL * a2);
  }
}
