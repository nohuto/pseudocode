/*
 * XREFs of ?IsDirectFlipSupportedOnTarget@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@@Z
 * Callers:
 *     ?IsCandidateDirectFlipCompatible@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@I_N@Z
 * Callees:
 *     ?CalcSourceRect@CBitmapRealization@@IEBAAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?CheckDirectFlipSupport@CLegacySwapChain@@UEBA_NPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@WBAA@EBA?AUPixelFormatInfo@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COverlayContext::IsDirectFlipSupportedOnTarget(
        COverlayContext *this,
        struct CCompositionSurfaceInfo *a2,
        struct ISwapChainRealization *a3)
{
  __int64 v3; // rax
  __int128 v6; // xmm0
  __int64 v7; // rax
  int *(__fastcall *v8)(CDxHandleBitmapRealization *); // rax
  int *v9; // rax
  int *v10; // rdi
  char *v11; // rcx
  __int64 (__fastcall *v12)(char *, tagRECT *); // rax
  _DWORD *PixelFormatInfo; // rax
  enum DXGI_COLOR_SPACE_TYPE v14; // ebp
  CLegacySwapChain *v15; // rcx
  bool (__fastcall *v16)(CLegacySwapChain *, _QWORD *, enum DXGI_COLOR_SPACE_TYPE, int *, __int64 *); // rax
  tagRECT v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *((_QWORD *)this + 2437);
  if ( v3
    && *(struct CCompositionSurfaceInfo **)(v3 + 16) == a2
    && *(_QWORD *)(*((_QWORD *)this + 2437) + 24LL) == (*(__int64 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)a2 + 64LL))(a2) )
  {
    return 1;
  }
  v6 = *(_OWORD *)((char *)COverlayContext::GetMonitorTransform(this) + 40);
  v7 = *(_QWORD *)a3;
  *(_OWORD *)v19 = v6;
  v8 = *(int *(__fastcall **)(CDxHandleBitmapRealization *))(v7 + 128);
  if ( v8 == CBitmapRealization::CalcSourceRect )
  {
    v9 = CBitmapRealization::CalcSourceRect(a3);
  }
  else
  {
    v9 = v8(a3);
  }
  v10 = v9;
  v11 = (char *)a3 + 8;
  v12 = *(__int64 (__fastcall **)(char *, tagRECT *))(*((_QWORD *)a3 + 1) + 24LL);
  if ( (char *)v12 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
  {
    PixelFormatInfo = CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)v11, &v18);
  }
  else if ( (char *)v12 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
  {
    PixelFormatInfo = CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)v11, &v18);
  }
  else
  {
    PixelFormatInfo = (_DWORD *)v12(v11, &v18);
  }
  v14 = PixelFormatInfo[2];
  v15 = (CLegacySwapChain *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 280LL))(*(_QWORD *)this);
  v16 = *(bool (__fastcall **)(CLegacySwapChain *, _QWORD *, enum DXGI_COLOR_SPACE_TYPE, int *, __int64 *))(*(_QWORD *)v15 + 336LL);
  if ( (char *)v16 == (char *)CLegacySwapChain::CheckDirectFlipSupport )
  {
    return CLegacySwapChain::CheckDirectFlipSupport(v15, (_QWORD *)a3 + 2, v14, v10, v19);
  }
  else
  {
    return v16(v15, (_QWORD *)a3 + 2, v14, v10, v19);
  }
}
