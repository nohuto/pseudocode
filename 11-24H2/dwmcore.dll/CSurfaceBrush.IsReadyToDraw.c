/*
 * XREFs of ?IsReadyToDraw@CSurfaceBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?Draw@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?HasNonEmptyContent@CSpriteVisual@@UEBA_NXZ
 *     ?IsEmptyDrawing@CDropShadow@@UEBA_NXZ
 * Callees:
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetBitmap@CBitmapRenderStrategy@@SAXPEBVCSurfaceBrush@@PEAPEAVIBitmapResource@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasRenderingRealization@CBitmapRenderStrategy@@SA_NPEAVIBitmapResource@@@Z
 *     ?HasSomethingToDraw@CVisualSurface@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CSurfaceBrush::IsReadyToDraw(CSurfaceBrush *this, struct CDrawingContext *a2, bool *a3)
{
  bool (__fastcall ***v5)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  bool (__fastcall *v6)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rax
  __int64 v7; // r8
  bool HasRenderingRealization; // bl
  char result; // al
  struct CResource *Surface; // rax
  char v11; // al
  CVisualSurface *v12; // rax
  struct IBitmapResource *v13; // [rsp+40h] [rbp+8h] BYREF

  v5 = (bool (__fastcall ***)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)this + 17);
  v6 = **v5;
  if ( v6 == CBitmapRenderStrategy::IsReadyToDraw )
  {
    *a3 = 0;
    v13 = 0LL;
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(&v13);
    CBitmapRenderStrategy::GetBitmap(this, &v13, v7);
    HasRenderingRealization = CBitmapRenderStrategy::HasRenderingRealization(v13);
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v13);
    return HasRenderingRealization;
  }
  if ( v6 == CPrimitiveGroupRenderStrategy::IsReadyToDraw )
  {
    Surface = CSurfaceBrush::GetSurface(this, (__int64)a2, (__int64)CPrimitiveGroupRenderStrategy::IsReadyToDraw);
    if ( *(bool (__fastcall **)(CPrimitiveGroup *__hidden))(*(_QWORD *)Surface + 216LL) != CPrimitiveGroup::IsEmptyDrawing )
    {
      v11 = (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)Surface + 216LL))(Surface);
      goto LABEL_8;
    }
    if ( *((_QWORD *)Surface + 62) && !IsEmpty((const struct D2D_RECT_F *)((char *)Surface + 108)) )
    {
      v11 = 0;
LABEL_8:
      *a3 = v11;
      return 1;
    }
    result = 1;
    *a3 = 1;
  }
  else if ( v6 == CVisualSurfaceRenderStrategy::IsReadyToDraw )
  {
    *a3 = 0;
    v12 = CSurfaceBrush::GetSurface(this, (__int64)a2, (__int64)CVisualSurfaceRenderStrategy::IsReadyToDraw);
    return CVisualSurface::HasSomethingToDraw(v12);
  }
  else
  {
    return v6((CBitmapRenderStrategy *)v5, this, a2, a3);
  }
  return result;
}
