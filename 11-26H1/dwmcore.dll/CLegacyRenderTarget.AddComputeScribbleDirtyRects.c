/*
 * XREFs of ?AddComputeScribbleDirtyRects@CLegacyRenderTarget@@AEAAXXZ
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??0?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?GetRects@?$CMergedRectBase@$03@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::AddComputeScribbleDirtyRects(CLegacyRenderTarget *this)
{
  _QWORD *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  int v5; // eax
  float *v6; // rbx
  float *v7; // rsi
  __int64 v8; // [rsp+38h] [rbp-D0h] BYREF
  float *v9; // [rsp+40h] [rbp-C8h]
  __int128 v10; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v11; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[172]; // [rsp+5Ch] [rbp-ACh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  if ( COverlayContext::AnyDesktopPlaneScaling((CLegacyRenderTarget *)((char *)this + 216)) )
  {
    *((_QWORD *)&v10 + 1) = *((_QWORD *)this + 3762);
    *(_QWORD *)&v10 = 0LL;
  }
  else
  {
    v10 = *((_OWORD *)this + 1880);
  }
  v11 = 0;
  v2 = v12;
  v3 = 5LL;
  do
  {
    TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>(v2);
    v2 += 2;
    --v3;
  }
  while ( v3 );
  v4 = *((_QWORD *)this + 25) + 256LL;
  v12[160] = 0;
  v12[164] = -1;
  v5 = (*(__int64 (__fastcall **)(__int64, char *, __int128 *, unsigned int *))(*(_QWORD *)v4 + 96LL))(
         v4,
         (char *)this + 30208,
         &v10,
         &v11);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1426LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\legacyrendertarget.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( v11 )
  {
    CMergedRectBase<4>::GetRects(&v11, &v8);
    v6 = v9;
    v7 = &v9[4 * v8];
    while ( v6 != v7 )
    {
      CTargetDirtyBase<8>::AddDirtyRect((__int64)this + 30440, v6);
      v6 += 4;
    }
  }
}
