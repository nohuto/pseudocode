/*
 * XREFs of ?Draw@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?empty@?$vector@PEAVCColorGradientStop@@V?$allocator@PEAVCColorGradientStop@@@std@@@std@@QEBA_NXZ
 *     ?EnsureBrushGraph@CEffectBrush@@MEAAJ_N@Z
 *     ?GetBitmap@CBitmapRenderStrategy@@SAXPEBVCSurfaceBrush@@PEAPEAVIBitmapResource@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasRenderingRealization@CBitmapRenderStrategy@@SA_NPEAVIBitmapResource@@@Z
 *     ?HasSomethingToDraw@CVisualSurface@@QEBA_NXZ
 *     ?IsCloseRealZero@@YA_NMM@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsReadyToDraw@CColorBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CEffectBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::CSurfaceRenderStrategy::Draw(
        CSurfaceBrush::CSurfaceRenderStrategy *this,
        CEffectBrush **a2,
        struct CDrawingContext *a3,
        struct D2D_SIZE_F *a4,
        __m128 *a5)
{
  float width; // xmm0_4
  __int64 (__fastcall *v9)(CMaskBrush *, struct CDrawingContext *, bool *); // rax
  CEffectBrush *v10; // rbx
  char v11; // r14
  char (__fastcall *v12)(CColorBrush *, struct CDrawingContext *, bool *); // rax
  char IsReadyToDraw; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  const struct CSurfaceBrush *v16; // rbx
  char (__fastcall *v17)(CNineGridBrush *, struct CDrawingContext *, bool *); // r9
  const struct CSurfaceBrush *v18; // rbx
  char (__fastcall *v19)(CColorBrush *, struct CDrawingContext *, bool *); // r9
  _BOOL8 (__fastcall ***v20)(CBitmapRenderStrategy *, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  _BOOL8 (__fastcall *v21)(CBitmapRenderStrategy *, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // r10
  __int64 v22; // r8
  char HasRenderingRealization; // bl
  bool v24; // al
  DWORD v25; // ebx
  _BOOL8 (__fastcall ***v27)(CBitmapRenderStrategy *, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  _BOOL8 (__fastcall *v28)(CBitmapRenderStrategy *, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // r10
  __int64 v29; // r8
  char v30; // bl
  struct CResource *Surface; // rcx
  char (__fastcall *v32)(CPrimitiveGroup *); // rdx
  char v33; // al
  struct CResource *v34; // rcx
  char (__fastcall *v35)(CPrimitiveGroup *); // rdx
  char v36; // al
  __int64 (__fastcall *v37)(CInteractionContextWrapper **, char); // rax
  signed __int32 v38; // eax
  CVisualSurface *v39; // rax
  char HasSomethingToDraw; // al
  char v41; // al
  CVisualSurface *v42; // rax
  char v43; // al
  CVisualSurface *v44; // rcx
  bool v45; // [rsp+30h] [rbp-20h] BYREF
  bool v46[7]; // [rsp+31h] [rbp-1Fh] BYREF
  struct IBitmapResource *v47; // [rsp+38h] [rbp-18h] BYREF
  struct IBitmapResource *v48[2]; // [rsp+40h] [rbp-10h] BYREF
  bool v49; // [rsp+98h] [rbp+48h] BYREF

  width = a4->width;
  v46[0] = 0;
  if ( width <= 0.0 || a4->height <= 0.0 )
  {
    return 0LL;
  }
  v9 = (__int64 (__fastcall *)(CMaskBrush *, struct CDrawingContext *, bool *))*((_QWORD *)*a2 + 39);
  if ( v9 == CMaskBrush::IsReadyToDraw )
  {
    v10 = a2[15];
    v11 = 0;
    v45 = 0;
    v49 = 0;
    if ( !v10 )
    {
      goto LABEL_18;
    }
    v12 = *(char (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v10 + 312LL);
    if ( (char *)v12 == (char *)CGradientBrush::IsReadyToDraw )
    {
      v45 = std::vector<CColorGradientStop *>::empty((_QWORD *)v10 + 21);
      IsReadyToDraw = !std::vector<CColorGradientStop *>::empty((_QWORD *)v10 + 21);
    }
    else
    {
      if ( v12 == CColorBrush::IsReadyToDraw )
      {
        v45 = IsCloseRealZero(*((float *)v10 + 29), 0.0000011920929);
        goto LABEL_8;
      }
      if ( v12 == CEffectBrush::IsReadyToDraw )
      {
        IsReadyToDraw = CEffectBrush::IsReadyToDraw(v10, a3, &v45);
      }
      else
      {
        IsReadyToDraw = v12(v10, a3, &v45);
      }
    }
    if ( !IsReadyToDraw )
    {
      goto LABEL_16;
    }
LABEL_8:
    v16 = a2[14];
    if ( !v16 )
    {
LABEL_15:
      v11 = 1;
      goto LABEL_16;
    }
    v17 = *(char (__fastcall **)(CNineGridBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v16 + 312LL);
    if ( v17 == CNineGridBrush::IsReadyToDraw )
    {
      v18 = (const struct CSurfaceBrush *)*((_QWORD *)v16 + 13);
      if ( !v18 )
      {
        goto LABEL_16;
      }
      v19 = *(char (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v18 + 312LL);
      if ( v19 == CSurfaceBrush::IsReadyToDraw )
      {
        v20 = (_BOOL8 (__fastcall ***)(CBitmapRenderStrategy *, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v18 + 17);
        v21 = **v20;
        if ( v21 == CBitmapRenderStrategy::IsReadyToDraw )
        {
          v47 = 0LL;
          wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(&v47);
          CBitmapRenderStrategy::GetBitmap(v18, &v47, v22);
          HasRenderingRealization = CBitmapRenderStrategy::HasRenderingRealization(v47);
          wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v47);
          goto LABEL_14;
        }
        if ( (char *)v21 == (char *)CPrimitiveGroupRenderStrategy::IsReadyToDraw )
        {
          Surface = CSurfaceBrush::GetSurface(v18, v14, v15);
          v32 = *(char (__fastcall **)(CPrimitiveGroup *))(*(_QWORD *)Surface + 216LL);
          if ( v32 != CPrimitiveGroup::IsEmptyDrawing )
          {
            v33 = v32(Surface);
            goto LABEL_40;
          }
          if ( *((_QWORD *)Surface + 62) && !IsEmpty((const struct D2D_RECT_F *)((char *)Surface + 108)) )
          {
            v33 = 0;
LABEL_40:
            v49 = v33;
            HasRenderingRealization = 1;
            goto LABEL_14;
          }
          v49 = 1;
          HasRenderingRealization = 1;
LABEL_14:
          if ( HasRenderingRealization )
          {
            goto LABEL_15;
          }
LABEL_16:
          if ( v45 || v49 )
          {
            v24 = 1;
            goto LABEL_19;
          }
LABEL_18:
          v24 = 0;
LABEL_19:
          v46[0] = v24;
          goto LABEL_20;
        }
        if ( (char *)v21 != (char *)CVisualSurfaceRenderStrategy::IsReadyToDraw )
        {
          HasRenderingRealization = (**v20)((CBitmapRenderStrategy *)v20, v18, a3, &v49);
          goto LABEL_14;
        }
        v39 = CSurfaceBrush::GetSurface(v18, v14, v15);
        HasSomethingToDraw = CVisualSurface::HasSomethingToDraw(v39);
      }
      else
      {
        if ( v19 == CColorBrush::IsReadyToDraw )
        {
          HasRenderingRealization = CColorBrush::IsReadyToDraw(v18, a3, &v49);
          goto LABEL_14;
        }
        HasSomethingToDraw = (*(__int64 (__fastcall **)(const struct CSurfaceBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v18 + 312LL))(
                               v18,
                               a3,
                               &v49);
      }
      HasRenderingRealization = HasSomethingToDraw;
      goto LABEL_14;
    }
    if ( v17 == CSurfaceBrush::IsReadyToDraw )
    {
      v27 = (_BOOL8 (__fastcall ***)(CBitmapRenderStrategy *, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v16 + 17);
      v28 = **v27;
      if ( v28 == CBitmapRenderStrategy::IsReadyToDraw )
      {
        v48[0] = 0LL;
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(v48);
        CBitmapRenderStrategy::GetBitmap(v16, v48, v29);
        v30 = CBitmapRenderStrategy::HasRenderingRealization(v48[0]);
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)v48);
        goto LABEL_32;
      }
      if ( (char *)v28 == (char *)CPrimitiveGroupRenderStrategy::IsReadyToDraw )
      {
        v34 = CSurfaceBrush::GetSurface(a2[14], v14, v15);
        v35 = *(char (__fastcall **)(CPrimitiveGroup *))(*(_QWORD *)v34 + 216LL);
        if ( v35 != CPrimitiveGroup::IsEmptyDrawing )
        {
          v36 = v35(v34);
          goto LABEL_46;
        }
        if ( *((_QWORD *)v34 + 62) && !IsEmpty((const struct D2D_RECT_F *)((char *)v34 + 108)) )
        {
          v36 = 0;
LABEL_46:
          v49 = v36;
          v30 = 1;
          goto LABEL_32;
        }
        v49 = 1;
        v30 = 1;
LABEL_32:
        if ( !v30 )
        {
          goto LABEL_16;
        }
        goto LABEL_15;
      }
      if ( (char *)v28 != (char *)CVisualSurfaceRenderStrategy::IsReadyToDraw )
      {
        v30 = (**v27)((CBitmapRenderStrategy *)v27, a2[14], a3, &v49);
        goto LABEL_32;
      }
      v42 = CSurfaceBrush::GetSurface(a2[14], v14, v15);
      v43 = CVisualSurface::HasSomethingToDraw(v42);
    }
    else
    {
      v44 = a2[14];
      if ( (char *)v17 == (char *)CVisualSurface::HasSomethingToDraw )
      {
        v30 = CVisualSurface::HasSomethingToDraw(v44);
        goto LABEL_32;
      }
      v43 = (*(__int64 (__fastcall **)(CVisualSurface *, struct CDrawingContext *, bool *))(*(_QWORD *)v16 + 312LL))(
              v44,
              a3,
              &v49);
    }
    v30 = v43;
    goto LABEL_32;
  }
  if ( (char *)v9 == (char *)CEffectBrush::IsReadyToDraw )
  {
    v41 = CEffectBrush::IsReadyToDraw((CEffectBrush *)a2, a3, v46);
LABEL_57:
    v11 = v41;
    goto LABEL_20;
  }
  if ( (char *)v9 != (char *)CColorBrush::IsReadyToDraw )
  {
    v41 = v9((CMaskBrush *)a2, a3, v46);
    goto LABEL_57;
  }
  v11 = CColorBrush::IsReadyToDraw((CColorBrush *)a2, a3, v46);
LABEL_20:
  if ( !v11 || v46[0] )
  {
    return 0LL;
  }
  if ( *((_BYTE *)a2 + 96) && !a2[10] )
  {
    v37 = (__int64 (__fastcall *)(CInteractionContextWrapper **, char))*((_QWORD *)*a2 + 43);
    v38 = v37 == CEffectBrush::EnsureBrushGraph ? CEffectBrush::EnsureBrushGraph(a2, 0) : v37(a2, 0);
    v25 = v38;
    if ( v38 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342B20, 3u, v38, 0x7Au, 0LL);
      return v25;
    }
  }
  v25 = CContent::Draw((CContent *)a2, a3, a4, a5);
  if ( (v25 & 0x80000000) == 0 )
  {
    return 0LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342B20, 3u, v25, 0x7Du, 0LL);
  return v25;
}
