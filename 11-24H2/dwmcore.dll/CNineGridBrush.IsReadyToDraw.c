/*
 * XREFs of ?IsReadyToDraw@CNineGridBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?Draw@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetBitmap@CBitmapRenderStrategy@@SAXPEBVCSurfaceBrush@@PEAPEAVIBitmapResource@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasRenderingRealization@CBitmapRenderStrategy@@SA_NPEAVIBitmapResource@@@Z
 *     ?HasSomethingToDraw@CVisualSurface@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsReadyToDraw@CColorBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CNineGridBrush::IsReadyToDraw(CNineGridBrush *this, struct CDrawingContext *a2, bool *a3)
{
  CColorBrush *v4; // rbx
  char (__fastcall *v5)(CColorBrush *, struct CDrawingContext *, bool *); // rax
  bool (__fastcall ***v6)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  bool (__fastcall *v7)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rax
  __int64 v8; // r8
  char IsReadyToDraw; // bl
  struct CResource *v11; // rax
  char v12; // al
  CVisualSurface *Surface; // rax
  char HasSomethingToDraw; // al
  struct IBitmapResource *v15; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = (CColorBrush *)*((_QWORD *)this + 13);
  if ( !v4 )
  {
    return 0;
  }
  v5 = *(char (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v4 + 312LL);
  if ( v5 != CSurfaceBrush::IsReadyToDraw )
  {
    if ( v5 == CColorBrush::IsReadyToDraw )
    {
      IsReadyToDraw = CColorBrush::IsReadyToDraw(v4, a2, a3);
      return IsReadyToDraw != 0;
    }
    HasSomethingToDraw = ((__int64 (__fastcall *)(CColorBrush *, struct CDrawingContext *))v5)(v4, a2);
    goto LABEL_14;
  }
  v6 = (bool (__fastcall ***)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v4 + 17);
  v7 = **v6;
  if ( v7 == CBitmapRenderStrategy::IsReadyToDraw )
  {
    v15 = 0LL;
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(&v15);
    CBitmapRenderStrategy::GetBitmap(v4, &v15, v8);
    IsReadyToDraw = CBitmapRenderStrategy::HasRenderingRealization(v15);
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v15);
    return IsReadyToDraw != 0;
  }
  if ( v7 != CPrimitiveGroupRenderStrategy::IsReadyToDraw )
  {
    if ( v7 != CVisualSurfaceRenderStrategy::IsReadyToDraw )
    {
      IsReadyToDraw = v7((CBitmapRenderStrategy *)v6, v4, a2, a3);
      return IsReadyToDraw != 0;
    }
    Surface = CSurfaceBrush::GetSurface(v4, (__int64)a2, (__int64)CVisualSurfaceRenderStrategy::IsReadyToDraw);
    HasSomethingToDraw = CVisualSurface::HasSomethingToDraw(Surface);
LABEL_14:
    IsReadyToDraw = HasSomethingToDraw;
    return IsReadyToDraw != 0;
  }
  v11 = CSurfaceBrush::GetSurface(v4, (__int64)a2, (__int64)CPrimitiveGroupRenderStrategy::IsReadyToDraw);
  if ( *(bool (__fastcall **)(CPrimitiveGroup *__hidden))(*(_QWORD *)v11 + 216LL) == CPrimitiveGroup::IsEmptyDrawing )
  {
    v12 = !*((_QWORD *)v11 + 62) || IsEmpty((const struct D2D_RECT_F *)((char *)v11 + 108));
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)v11 + 216LL))(v11);
  }
  *a3 = v12;
  return 1;
}
