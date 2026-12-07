/*
 * XREFs of ?ProcessUpdateTargetBounds@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_UPDATETARGETBOUNDS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?UpdateTransformAndTreeBounds@COffScreenRenderTarget@@MEAAXXZ
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::ProcessUpdateTargetBounds(
        CIndirectSwapchainRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_UPDATETARGETBOUNDS *a3,
        __int64 a4)
{
  _DWORD *v4; // rdx

  v4 = (_DWORD *)((char *)this + 2796);
  if ( *((_DWORD *)this + 698) != *((_DWORD *)a3 + 4) || *v4 != *((_DWORD *)a3 + 5) )
  {
    *((_BYTE *)this + 2761) = 1;
  }
  *((_DWORD *)this + 52) = COERCE_UNSIGNED_INT((float)*((int *)a3 + 2)) ^ _xmm;
  *((_DWORD *)this + 53) = COERCE_UNSIGNED_INT((float)*((int *)a3 + 3)) ^ _xmm;
  *((_DWORD *)this + 698) = *((_DWORD *)a3 + 4);
  *v4 = *((_DWORD *)a3 + 5);
  COffScreenRenderTarget::UpdateTransformAndTreeBounds(this, (__int64)v4, (__int64)a3, a4);
  return 0LL;
}
