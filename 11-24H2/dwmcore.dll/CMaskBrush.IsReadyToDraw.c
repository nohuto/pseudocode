/*
 * XREFs of ?IsReadyToDraw@CMaskBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?EnsureBrushGraph@CMaskBrush@@MEAAJ_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?empty@?$vector@PEAVCColorGradientStop@@V?$allocator@PEAVCColorGradientStop@@@std@@@std@@QEBA_NXZ
 *     ?GetBitmap@CBitmapRenderStrategy@@SAXPEBVCSurfaceBrush@@PEAPEAVIBitmapResource@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasRenderingRealization@CBitmapRenderStrategy@@SA_NPEAVIBitmapResource@@@Z
 *     ?HasSomethingToDraw@CVisualSurface@@QEBA_NXZ
 *     ?IsCloseRealZero@@YA_NMM@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsReadyToDraw@CColorBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CEffectBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMaskBrush::IsReadyToDraw(CMaskBrush *this, struct CDrawingContext *a2, bool *a3)
{
  CEffectBrush *v3; // rbx
  unsigned __int8 v4; // si
  char (__fastcall *v8)(CColorBrush *, struct CDrawingContext *, bool *); // rax
  char IsReadyToDraw; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  const struct CSurfaceBrush *v12; // rbx
  bool (__fastcall *v13)(CVisualSurface *); // r9
  CColorBrush *v14; // rbx
  char (__fastcall *v15)(CColorBrush *, struct CDrawingContext *, bool *); // r9
  bool (__fastcall ***v16)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  bool (__fastcall *v17)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // r10
  __int64 v18; // r8
  char v19; // bl
  bool (__fastcall ***v21)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  bool (__fastcall *v22)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // r10
  __int64 v23; // r8
  char HasRenderingRealization; // bl
  struct CResource *v25; // rcx
  bool (__fastcall *v26)(CPrimitiveGroup *__hidden); // rdx
  bool v27; // al
  struct CResource *Surface; // rcx
  bool (__fastcall *v29)(CPrimitiveGroup *__hidden); // rdx
  bool v30; // al
  CVisualSurface *v31; // rax
  char v32; // al
  CVisualSurface *v33; // rax
  char HasSomethingToDraw; // al
  CVisualSurface *v35; // rcx
  bool v36; // [rsp+70h] [rbp+38h] BYREF
  bool v37; // [rsp+80h] [rbp+48h] BYREF
  struct IBitmapResource *v38; // [rsp+88h] [rbp+50h] BYREF

  v3 = (CEffectBrush *)*((_QWORD *)this + 15);
  v4 = 0;
  v37 = 0;
  v36 = 0;
  if ( !v3 )
  {
    goto LABEL_15;
  }
  v8 = *(char (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v3 + 312LL);
  if ( (char *)v8 == (char *)CGradientBrush::IsReadyToDraw )
  {
    v37 = std::vector<CColorGradientStop *>::empty((_QWORD *)v3 + 21);
    IsReadyToDraw = !std::vector<CColorGradientStop *>::empty((_QWORD *)v3 + 21);
  }
  else
  {
    if ( v8 == CColorBrush::IsReadyToDraw )
    {
      v37 = IsCloseRealZero(*((float *)v3 + 29), 0.0000011920929);
      goto LABEL_5;
    }
    if ( v8 == CEffectBrush::IsReadyToDraw )
    {
      IsReadyToDraw = CEffectBrush::IsReadyToDraw(v3, a2, &v37);
    }
    else
    {
      IsReadyToDraw = v8(v3, a2, &v37);
    }
  }
  if ( !IsReadyToDraw )
  {
    goto LABEL_13;
  }
LABEL_5:
  v12 = (const struct CSurfaceBrush *)*((_QWORD *)this + 14);
  if ( !v12 )
  {
LABEL_12:
    v4 = 1;
    goto LABEL_13;
  }
  v13 = *(bool (__fastcall **)(CVisualSurface *))(*(_QWORD *)v12 + 312LL);
  if ( (char *)v13 != (char *)CNineGridBrush::IsReadyToDraw )
  {
    if ( (char *)v13 == (char *)CSurfaceBrush::IsReadyToDraw )
    {
      v21 = (bool (__fastcall ***)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v12 + 17);
      v22 = **v21;
      if ( v22 == CBitmapRenderStrategy::IsReadyToDraw )
      {
        v38 = 0LL;
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(&v38);
        CBitmapRenderStrategy::GetBitmap(v12, &v38, v23);
        HasRenderingRealization = CBitmapRenderStrategy::HasRenderingRealization(v38);
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v38);
        goto LABEL_21;
      }
      if ( v22 == CPrimitiveGroupRenderStrategy::IsReadyToDraw )
      {
        Surface = CSurfaceBrush::GetSurface(*((CSurfaceBrush **)this + 14), v10, v11);
        v29 = *(bool (__fastcall **)(CPrimitiveGroup *__hidden))(*(_QWORD *)Surface + 216LL);
        if ( v29 != CPrimitiveGroup::IsEmptyDrawing )
        {
          v30 = v29(Surface);
          goto LABEL_35;
        }
        if ( *((_QWORD *)Surface + 62) && !IsEmpty((const struct D2D_RECT_F *)((char *)Surface + 108)) )
        {
          v30 = 0;
LABEL_35:
          v36 = v30;
          HasRenderingRealization = 1;
          goto LABEL_21;
        }
        v36 = 1;
        HasRenderingRealization = 1;
LABEL_21:
        if ( !HasRenderingRealization )
        {
          goto LABEL_13;
        }
        goto LABEL_12;
      }
      if ( v22 != CVisualSurfaceRenderStrategy::IsReadyToDraw )
      {
        HasRenderingRealization = (**v21)(
                                    (CBitmapRenderStrategy *)v21,
                                    *((const struct CSurfaceBrush **)this + 14),
                                    a2,
                                    &v36);
        goto LABEL_21;
      }
      v33 = CSurfaceBrush::GetSurface(*((CSurfaceBrush **)this + 14), v10, v11);
      HasSomethingToDraw = CVisualSurface::HasSomethingToDraw(v33);
    }
    else
    {
      v35 = (CVisualSurface *)*((_QWORD *)this + 14);
      if ( v13 == CVisualSurface::HasSomethingToDraw )
      {
        HasRenderingRealization = CVisualSurface::HasSomethingToDraw(v35);
        goto LABEL_21;
      }
      HasSomethingToDraw = (*(__int64 (__fastcall **)(CVisualSurface *, struct CDrawingContext *, bool *))(*(_QWORD *)v12 + 312LL))(
                             v35,
                             a2,
                             &v36);
    }
    HasRenderingRealization = HasSomethingToDraw;
    goto LABEL_21;
  }
  v14 = (CColorBrush *)*((_QWORD *)v12 + 13);
  if ( !v14 )
  {
    goto LABEL_13;
  }
  v15 = *(char (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v14 + 312LL);
  if ( v15 != CSurfaceBrush::IsReadyToDraw )
  {
    if ( v15 == CColorBrush::IsReadyToDraw )
    {
      v19 = CColorBrush::IsReadyToDraw(v14, a2, &v36);
      goto LABEL_11;
    }
    v32 = (*(__int64 (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v14 + 312LL))(
            v14,
            a2,
            &v36);
    goto LABEL_38;
  }
  v16 = (bool (__fastcall ***)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v14 + 17);
  v17 = **v16;
  if ( v17 == CBitmapRenderStrategy::IsReadyToDraw )
  {
    v38 = 0LL;
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(&v38);
    CBitmapRenderStrategy::GetBitmap(v14, &v38, v18);
    v19 = CBitmapRenderStrategy::HasRenderingRealization(v38);
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v38);
    goto LABEL_11;
  }
  if ( v17 != CPrimitiveGroupRenderStrategy::IsReadyToDraw )
  {
    if ( v17 != CVisualSurfaceRenderStrategy::IsReadyToDraw )
    {
      v19 = (**v16)((CBitmapRenderStrategy *)v16, v14, a2, &v36);
      goto LABEL_11;
    }
    v31 = CSurfaceBrush::GetSurface(v14, v10, v11);
    v32 = CVisualSurface::HasSomethingToDraw(v31);
LABEL_38:
    v19 = v32;
    goto LABEL_11;
  }
  v25 = CSurfaceBrush::GetSurface(v14, v10, v11);
  v26 = *(bool (__fastcall **)(CPrimitiveGroup *__hidden))(*(_QWORD *)v25 + 216LL);
  if ( v26 != CPrimitiveGroup::IsEmptyDrawing )
  {
    v27 = v26(v25);
    goto LABEL_29;
  }
  if ( *((_QWORD *)v25 + 62) && !IsEmpty((const struct D2D_RECT_F *)((char *)v25 + 108)) )
  {
    v27 = 0;
LABEL_29:
    v36 = v27;
    v19 = 1;
    goto LABEL_11;
  }
  v36 = 1;
  v19 = 1;
LABEL_11:
  if ( v19 )
  {
    goto LABEL_12;
  }
LABEL_13:
  if ( !v37 && !v36 )
  {
LABEL_15:
    *a3 = 0;
    return v4;
  }
  *a3 = 1;
  return v4;
}
