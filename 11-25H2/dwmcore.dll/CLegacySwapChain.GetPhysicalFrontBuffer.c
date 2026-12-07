/*
 * XREFs of ?GetPhysicalFrontBuffer@CLegacySwapChain@@UEBAPEAVISwapChainBuffer@@XZ
 * Callers:
 *     ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@COverlaySwapChain@@UEAAJXZ
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 * Callees:
 *     <none>
 */

struct ISwapChainBuffer *__fastcall CLegacySwapChain::GetPhysicalFrontBuffer(CLegacySwapChain *this)
{
  __int64 v1; // r9

  v1 = *((_QWORD *)this + 44);
  if ( (unsigned int)(*((_DWORD *)this + 118) + *((_DWORD *)this + 119) - 1) % *((_DWORD *)this + 118) >= (unsigned __int64)((*((_QWORD *)this + 45) - v1) >> 3) )
  {
    return 0LL;
  }
  else
  {
    return *(struct ISwapChainBuffer **)(v1
                                       + 8LL
                                       * ((unsigned int)(*((_DWORD *)this + 118) + *((_DWORD *)this + 119) - 1)
                                        % *((_DWORD *)this + 118)));
  }
}
