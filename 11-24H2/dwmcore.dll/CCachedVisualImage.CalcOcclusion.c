/*
 * XREFs of ?CalcOcclusion@CCachedVisualImage@@MEAAPEAVCOcclusionContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 * Callers:
 *     ?CalcOcclusion@CBackdropVisualImage@@EEAAPEAVCOcclusionContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 * Callees:
 *     ?CalcOcclusion@CDesktopTree@@UEBAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@PEAVCOcclusionContext@@M@Z
 *     ?CalcOcclusion@CVisualTree@@UEBAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@PEAVCOcclusionContext@@M@Z
 *     ?GetVisualTree@CBackdropVisualImage@@EEBAPEAVCVisualTree@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

COcclusionContext *__fastcall CCachedVisualImage::CalcOcclusion(CBackdropVisualImage *this, __int64 a2)
{
  __int64 v3; // rax
  struct CVisualTree *(__fastcall *v5)(CVisual **); // rax
  struct CVisualTree *VisualTree; // rax
  __int64 v7; // r9
  gsl::details *v8; // rcx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(gsl::details *, _QWORD *, COcclusionContext *); // rax
  COcclusionContext *v11; // rbx
  int v12; // eax
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( g_pComposition )
  {
    v3 = *((_QWORD *)g_pComposition + 116);
  }
  if ( *((_QWORD *)this + 29) == v3
    && (*(__int64 (__fastcall **)(CBackdropVisualImage *))(*(_QWORD *)this + 216LL))(this) == *((_QWORD *)this + 27) )
  {
    return (CBackdropVisualImage *)((char *)this + 208);
  }
  v5 = *(struct CVisualTree *(__fastcall **)(CVisual **))(*(_QWORD *)this + 216LL);
  if ( v5 == CBackdropVisualImage::GetVisualTree )
  {
    VisualTree = CBackdropVisualImage::GetVisualTree((CVisual **)this);
  }
  else
  {
    VisualTree = v5((CVisual **)this);
  }
  v8 = VisualTree;
  v9 = *(_QWORD *)VisualTree;
  v14[0] = 1LL;
  v14[1] = a2;
  v10 = *(__int64 (__fastcall **)(gsl::details *, _QWORD *, COcclusionContext *))(v9 + 200);
  if ( !a2 )
  {
    `gsl::details::get_terminate_handler'::`2'::handler(v8);
    __debugbreak();
  }
  v11 = (CBackdropVisualImage *)((char *)this + 208);
  if ( (char *)v10 == (char *)CDesktopTree::CalcOcclusion )
  {
    v12 = CDesktopTree::CalcOcclusion((__int64)v8, (__int64)v14, (__int64)v11, v7);
  }
  else if ( (char *)v10 == (char *)CVisualTree::CalcOcclusion )
  {
    v12 = CVisualTree::CalcOcclusion(v8, v14, v11, v7);
  }
  else
  {
    v12 = v10(v8, v14, v11);
  }
  if ( v12 >= 0 )
  {
    return v11;
  }
  return 0LL;
}
