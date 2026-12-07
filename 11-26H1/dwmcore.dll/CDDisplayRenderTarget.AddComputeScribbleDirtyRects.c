/*
 * XREFs of ?AddComputeScribbleDirtyRects@CDDisplayRenderTarget@@IEAAXXZ
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 *     ?Optimize@?$CMergedRectBase@$03@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDisplayRenderTarget::AddComputeScribbleDirtyRects(CDDisplayRenderTarget *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rcx
  int ComputeScribbleInvalidRects; // eax
  unsigned int v6; // eax
  float *v7; // rsi
  float *v8; // rdi
  __int128 v9; // [rsp+28h] [rbp-79h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-69h] BYREF
  _OWORD v11[10]; // [rsp+3Ch] [rbp-65h] BYREF
  char v12; // [rsp+DCh] [rbp+3Bh]
  char v13; // [rsp+E0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  if ( COverlayContext::AnyDesktopPlaneScaling((CDDisplayRenderTarget *)((char *)this + 232)) )
  {
    *((_QWORD *)&v9 + 1) = *((_QWORD *)this + 3764);
    *(_QWORD *)&v9 = 0LL;
  }
  else
  {
    v9 = *((_OWORD *)this + 1881);
  }
  v10 = 0;
  v2 = v11;
  v3 = 5LL;
  do
  {
    TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>(v2);
    v2 += 2;
    --v3;
  }
  while ( v3 );
  v4 = *((_QWORD *)this + 27) + 256LL;
  v12 = 0;
  v13 = -1;
  ComputeScribbleInvalidRects = CScribbleSwapChain::GetComputeScribbleInvalidRects(
                                  v4,
                                  (__int64)this + 30224,
                                  (__int64)&v9,
                                  (__int64)&v10);
  if ( ComputeScribbleInvalidRects < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1414LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\ddisplayrendertarget.cpp",
      (const char *)(unsigned int)ComputeScribbleInvalidRects);
  }
  v6 = v10;
  if ( v10 )
  {
    if ( !v13 )
    {
      CMergedRectBase<4>::Optimize((__int64)&v10);
      v6 = v10;
    }
    gsl::details::extent_type<-1>::extent_type<-1>(&v9, v6);
    if ( (_QWORD)v9 == -1LL )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v7 = (float *)&v11[v9];
    v8 = (float *)v11;
    if ( v11 != (_OWORD *)v7 )
    {
      do
      {
        CTargetDirtyBase<8>::AddDirtyRect((__int64)this + 30456, v8);
        v8 += 4;
      }
      while ( v8 != v7 );
    }
  }
}
