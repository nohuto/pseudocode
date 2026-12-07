/*
 * XREFs of ?AddComputeScribbleDirtyRects@CLegacyRenderTarget@@AEAAXXZ
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??0?$CMergedRectBase@$03@@QEAA@_N@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Optimize@?$CMergedRectBase@$03@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::AddComputeScribbleDirtyRects(CLegacyRenderTarget *this)
{
  int v2; // eax
  unsigned int v3; // eax
  float *v4; // rsi
  float *v5; // rdi
  __int64 v6; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v7; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v8; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v9[10]; // [rsp+5Ch] [rbp-ACh] BYREF
  char v10; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  if ( *((_BYTE *)this + 19305) )
  {
    *((_QWORD *)&v7 + 1) = *((_QWORD *)this + 3820);
    *(_QWORD *)&v7 = 0LL;
  }
  else
  {
    v7 = *((_OWORD *)this + 1908);
  }
  CMergedRectBase<4>::CMergedRectBase<4>((__int64)&v8, 0);
  v2 = (*(__int64 (__fastcall **)(__int64, char *, __int128 *, unsigned int *))(*(_QWORD *)(*((_QWORD *)this + 25)
                                                                                          + 256LL)
                                                                              + 96LL))(
         *((_QWORD *)this + 25) + 256LL,
         (char *)this + 30640,
         &v7,
         &v8);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1436LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\legacyrendertarget.cpp",
      (const char *)(unsigned int)v2);
  }
  v3 = v8;
  if ( v8 )
  {
    if ( !v10 )
    {
      CMergedRectBase<4>::Optimize((__int64)&v8);
      v3 = v8;
    }
    gsl::details::extent_type<-1>::extent_type<-1>(&v6, v3);
    if ( v6 == -1 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v4 = (float *)&v9[v6];
    v5 = (float *)v9;
    if ( v9 != (_OWORD *)v4 )
    {
      do
      {
        CTargetDirtyBase<8>::AddDirtyRect((__int64)this + 30816, v5);
        v5 += 4;
      }
      while ( v5 != v4 );
    }
  }
}
