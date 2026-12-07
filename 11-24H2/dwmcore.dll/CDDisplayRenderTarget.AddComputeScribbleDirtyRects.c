/*
 * XREFs of ?AddComputeScribbleDirtyRects@CDDisplayRenderTarget@@IEAAXXZ
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??0?$CMergedRectBase@$03@@QEAA@_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 *     ?GetRects@?$CMergedRectBase@$03@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     __security_check_cookie
 */

void __fastcall CDDisplayRenderTarget::AddComputeScribbleDirtyRects(CDDisplayRenderTarget *this)
{
  int ComputeScribbleInvalidRects; // eax
  float *v3; // rdi
  __int64 v4; // rsi
  __int128 v5; // [rsp+28h] [rbp-79h] BYREF
  unsigned int v6[44]; // [rsp+38h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  if ( *((_BYTE *)this + 19313) )
  {
    *((_QWORD *)&v5 + 1) = *((_QWORD *)this + 3821);
    *(_QWORD *)&v5 = 0LL;
  }
  else
  {
    v5 = *(_OWORD *)((char *)this + 30536);
  }
  CMergedRectBase<4>::CMergedRectBase<4>((__int64)v6, 0);
  ComputeScribbleInvalidRects = CScribbleSwapChain::GetComputeScribbleInvalidRects(
                                  *((_QWORD *)this + 26) + 256LL,
                                  (__int64)this + 30648,
                                  (__int64)&v5,
                                  (__int64)v6);
  if ( ComputeScribbleInvalidRects < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1427LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\ddisplayrendertarget.cpp",
      (const char *)(unsigned int)ComputeScribbleInvalidRects);
  }
  if ( v6[0] )
  {
    CMergedRectBase<4>::GetRects(v6, &v5);
    v3 = (float *)*((_QWORD *)&v5 + 1);
    v4 = *((_QWORD *)&v5 + 1) + 16 * v5;
    while ( v3 != (float *)v4 )
    {
      CTargetDirtyBase<8>::AddDirtyRect((__int64)this + 30824, v3);
      v3 += 4;
    }
  }
}
