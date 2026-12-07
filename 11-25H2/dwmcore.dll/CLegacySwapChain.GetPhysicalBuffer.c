/*
 * XREFs of ?GetPhysicalBuffer@CLegacySwapChain@@UEBAPEAVISwapChainBuffer@@I@Z
 * Callers:
 *     ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 *     ?NotifyRenderedRect@COverlaySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callees:
 *     <none>
 */

struct ISwapChainBuffer *__fastcall CLegacySwapChain::GetPhysicalBuffer(CLegacySwapChain *this, unsigned int a2)
{
  __int64 v2; // r8

  v2 = *((_QWORD *)this + 44);
  if ( a2 >= (unsigned __int64)((*((_QWORD *)this + 45) - v2) >> 3) )
  {
    return 0LL;
  }
  else
  {
    return *(struct ISwapChainBuffer **)(v2 + 8LL * a2);
  }
}
