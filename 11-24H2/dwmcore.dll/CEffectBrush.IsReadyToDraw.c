/*
 * XREFs of ?IsReadyToDraw@CEffectBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?IsReadyToDraw@CMaskBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetBitmap@CBitmapRenderStrategy@@SAXPEBVCSurfaceBrush@@PEAPEAVIBitmapResource@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasRenderingRealization@CBitmapRenderStrategy@@SA_NPEAVIBitmapResource@@@Z
 *     ?HasSomethingToDraw@CVisualSurface@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsReadyToDraw@CBackdropBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CColorBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CEffectBrush::IsReadyToDraw(CEffectBrush *this, struct CDrawingContext *a2, bool *a3)
{
  __int64 v4; // rcx
  char v6; // cl
  char *v7; // rax
  _QWORD *v8; // r8
  __int64 v10; // rcx
  struct CTreeEffect *(__fastcall *v11)(CLayerVisual *); // rax
  __int64 v12; // rax
  char v13; // r15
  unsigned int v14; // edi
  __int64 i; // rbx
  const struct CSurfaceBrush *v16; // rsi
  __int64 v17; // rax
  char (__fastcall *v18)(CBackdropBrush *, struct CDrawingContext *, bool *); // rax
  bool (__fastcall ***v19)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  bool (__fastcall *v20)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rax
  __int64 v21; // r8
  char HasRenderingRealization; // si
  struct CResource *Surface; // rax
  CVisualSurface *v25; // rax
  char HasSomethingToDraw; // al
  bool v27; // [rsp+70h] [rbp+8h] BYREF
  struct IBitmapResource *v28; // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = *((_QWORD *)this + 16);
  if ( v4 && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4) )
  {
    if ( !a2 || !*((_BYTE *)a2 + 7936) )
    {
      goto LABEL_13;
    }
    v6 = *((_BYTE *)a2 + 7937);
    v7 = (char *)a2 + 3216;
    v8 = (_QWORD *)((char *)a2 + 7952);
    if ( !(v6 ? *(_QWORD *)v7 : *v8) )
    {
      goto LABEL_13;
    }
    if ( !v6 )
    {
      v7 = (char *)a2 + 7952;
    }
    v10 = *(_QWORD *)v7;
    v11 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(**(_QWORD **)v7 + 224LL);
    v12 = v11 == CLayerVisual::GetTreeEffect
        ? *(_QWORD *)(v10 + 688)
        : ((__int64 (__fastcall *)(__int64, struct CTreeEffect *(__fastcall *)(CLayerVisual *), _QWORD *))v11)(
            v10,
            CLayerVisual::GetTreeEffect,
            v8);
    if ( v12 && *(_QWORD *)(v12 + 8) )
    {
      v13 = 1;
    }
    else
    {
LABEL_13:
      v13 = 0;
    }
    v14 = *((_DWORD *)this + 40);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v14 )
      {
        return 1;
      }
      v16 = *(const struct CSurfaceBrush **)(*((_QWORD *)this + 17) + 8 * i);
      if ( v16 )
      {
        break;
      }
      if ( !v13 )
      {
        return 0;
      }
LABEL_21:
      ;
    }
    v17 = *(_QWORD *)v16;
    v27 = 0;
    v18 = *(char (__fastcall **)(CBackdropBrush *, struct CDrawingContext *, bool *))(v17 + 312);
    if ( v18 == CSurfaceBrush::IsReadyToDraw )
    {
      v19 = (bool (__fastcall ***)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v16 + 17);
      v20 = **v19;
      if ( v20 == CBitmapRenderStrategy::IsReadyToDraw )
      {
        v28 = 0LL;
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(&v28);
        CBitmapRenderStrategy::GetBitmap(v16, &v28, v21);
        HasRenderingRealization = CBitmapRenderStrategy::HasRenderingRealization(v28);
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v28);
        goto LABEL_20;
      }
      if ( v20 == CPrimitiveGroupRenderStrategy::IsReadyToDraw )
      {
        Surface = CSurfaceBrush::GetSurface(
                    v16,
                    (__int64)CBitmapRenderStrategy::IsReadyToDraw,
                    (__int64)CVisualSurfaceRenderStrategy::IsReadyToDraw);
        if ( *(bool (__fastcall **)(CPrimitiveGroup *__hidden))(*(_QWORD *)Surface + 216LL) == CPrimitiveGroup::IsEmptyDrawing )
        {
          if ( *((_QWORD *)Surface + 62) )
          {
            IsEmpty((const struct D2D_RECT_F *)((char *)Surface + 108));
          }
        }
        else
        {
          (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)Surface + 216LL))(Surface);
        }
        HasRenderingRealization = 1;
LABEL_20:
        if ( !HasRenderingRealization )
        {
          return 0;
        }
        goto LABEL_21;
      }
      if ( v20 != CVisualSurfaceRenderStrategy::IsReadyToDraw )
      {
        HasRenderingRealization = v20((CBitmapRenderStrategy *)v19, v16, a2, &v27);
        goto LABEL_20;
      }
      v25 = CSurfaceBrush::GetSurface(
              v16,
              (__int64)CBitmapRenderStrategy::IsReadyToDraw,
              (__int64)CVisualSurfaceRenderStrategy::IsReadyToDraw);
      HasSomethingToDraw = CVisualSurface::HasSomethingToDraw(v25);
    }
    else
    {
      if ( v18 == CBackdropBrush::IsReadyToDraw )
      {
        HasRenderingRealization = CBackdropBrush::IsReadyToDraw(v16, a2, &v27);
        goto LABEL_20;
      }
      if ( v18 == CColorBrush::IsReadyToDraw )
      {
        HasRenderingRealization = CColorBrush::IsReadyToDraw(v16, a2, &v27);
        goto LABEL_20;
      }
      HasSomethingToDraw = ((__int64 (__fastcall *)(const struct CSurfaceBrush *, struct CDrawingContext *, bool *, char (__fastcall *)(CBackdropBrush *, struct CDrawingContext *, bool *)))v18)(
                             v16,
                             a2,
                             &v27,
                             CBackdropBrush::IsReadyToDraw);
    }
    HasRenderingRealization = HasSomethingToDraw;
    goto LABEL_20;
  }
  return 0;
}
