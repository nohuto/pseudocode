/*
 * XREFs of ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ?CreateLayoutGeometryDrawListBrush@CBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 *     ?CreateLayoutGeometryDrawListBrush@CNineGridBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetBounds@CBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CMaskBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CColorBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CSurfaceBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?IsOpaqueRect@CEffectBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrush::GenerateDrawList(
        CBrushRenderingGraph **this,
        struct CDrawingContext *a2,
        struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  CBrushRenderingGraph *v4; // rax
  __int64 (__fastcall *v7)(CNineGridBrush *__hidden, struct CDrawingContext *, const struct D2D_SIZE_F *, struct CDrawListBrush **); // rax
  signed __int32 LayoutGeometryDrawListBrush; // eax
  CSurfaceDrawListBrush *v11; // r8
  signed __int32 v12; // ebx
  CDrawListPrimitive0 *(__fastcall *v13)(CDrawListPrimitive0 *, char); // r9
  CDrawListPrimitive0 *(__fastcall *v14)(CDrawListPrimitive0 *, char); // rax
  CBrushRenderingGraph *v15; // rax
  FLOAT height; // xmm1_4
  __int64 (__fastcall *v17)(CSurfaceBrush *, struct CBrushDrawListGenerator *); // rax
  signed __int32 BrushParameters; // eax
  CDrawListPrimitive0 *(__fastcall *v19)(CDrawListPrimitive0 *, char); // rax
  signed __int32 DrawList; // eax
  unsigned int v22; // edi
  CSurfaceDrawListBrush *v23; // rcx
  CDrawListPrimitive0 *(__fastcall *v24)(CDrawListPrimitive0 *, char); // rax
  __int64 v25; // rax
  CBrushRenderingGraph *v26; // rax
  __int64 (__fastcall *v27)(CBrushRenderingGraph **, struct D2D_SIZE_F *, __int128 *, CDrawListPrimitive0 *(__fastcall *)(CDrawListPrimitive0 *, char)); // rax
  signed __int32 Bounds; // eax
  CBrushRenderingGraph *v29; // rax
  bool (__fastcall *v30)(CEffectBrush *, const struct D2D_SIZE_F *, struct D2D_RECT_F *); // rax
  bool IsOpaqueRect; // al
  unsigned int v32; // eax
  signed __int32 v33; // eax
  CDrawListPrimitive0 *v34; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v35[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+50h] [rbp-B0h]
  int v37; // [rsp+9Ch] [rbp-64h]
  char v38; // [rsp+A0h] [rbp-60h]
  struct D2D_RECT_F v39; // [rsp+B0h] [rbp-50h] BYREF
  char v40; // [rsp+C0h] [rbp-40h]
  struct CDrawingContext *v41; // [rsp+D0h] [rbp-30h] BYREF
  CDrawListPrimitive0 *v42; // [rsp+D8h] [rbp-28h] BYREF
  CSurfaceDrawListBrush *v43; // [rsp+E0h] [rbp-20h] BYREF
  CSurfaceDrawListBrush *v44; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v45; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v46; // [rsp+100h] [rbp+0h]
  int v47; // [rsp+110h] [rbp+10h]
  int v48; // [rsp+114h] [rbp+14h]
  __int128 v49; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v50[4496]; // [rsp+130h] [rbp+30h] BYREF

  v4 = *this;
  v34 = 0LL;
  *(_QWORD *)&v39.right = 0LL;
  *(_QWORD *)&v39.left = &v34;
  v7 = (__int64 (__fastcall *)(CNineGridBrush *__hidden, struct CDrawingContext *, const struct D2D_SIZE_F *, struct CDrawListBrush **))*((_QWORD *)v4 + 44);
  v40 = 1;
  if ( v7 == CBrush::CreateLayoutGeometryDrawListBrush )
  {
    LayoutGeometryDrawListBrush = CBrush::CreateLayoutGeometryDrawListBrush(
                                    (CBrush *)this,
                                    a2,
                                    a3,
                                    (struct CDrawListBrush **)&v39.right);
  }
  else if ( v7 == CNineGridBrush::CreateLayoutGeometryDrawListBrush )
  {
    LayoutGeometryDrawListBrush = CNineGridBrush::CreateLayoutGeometryDrawListBrush(
                                    (CNineGridBrush *)this,
                                    a2,
                                    a3,
                                    (struct CDrawListBrush **)&v39.right);
  }
  else
  {
    LayoutGeometryDrawListBrush = v7((CNineGridBrush *)this, a2, a3, (struct CDrawListBrush **)&v39.right);
  }
  v12 = LayoutGeometryDrawListBrush;
  v13 = CDrawListPrimitive0::`scalar deleting destructor';
  if ( v40 )
  {
    v11 = **(CSurfaceDrawListBrush ***)&v39.left;
    **(_QWORD **)&v39.left = *(_QWORD *)&v39.right;
    if ( v11 )
    {
      v14 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v11;
      if ( v14 == CSurfaceDrawListBrush::`vector deleting destructor' )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v11, 1);
      }
      else if ( v14 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
      {
        CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v11, 1);
      }
      else if ( v14 == CDrawListPrimitive0::`scalar deleting destructor' )
      {
        CDrawListPrimitive0::`scalar deleting destructor'(v11, 1);
      }
      else
      {
        ((void (__fastcall *)(CSurfaceDrawListBrush *, __int64, CSurfaceDrawListBrush *, CDrawListPrimitive0 *(__fastcall *)(CDrawListPrimitive0 *, char)))v14)(
          v11,
          1LL,
          v11,
          CDrawListPrimitive0::`scalar deleting destructor');
      }
    }
  }
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342B20, 3u, v12, 0xBBu, 0LL);
    goto LABEL_23;
  }
  if ( !this[10] )
  {
    v41 = a2;
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      v45 = 0LL;
    }
    else
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v42);
    }
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      *((_QWORD *)&v45 + 1) = 0LL;
      *(_QWORD *)&v46 = 0LL;
    }
    else
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v43);
    }
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      v46 = 0LL;
    }
    else
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v44);
    }
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> != (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v45);
    }
    v15 = *this;
    height = a3->height;
    HIDWORD(v45) = LODWORD(a3->width);
    v17 = (__int64 (__fastcall *)(CSurfaceBrush *, struct CBrushDrawListGenerator *))*((_QWORD *)v15 + 42);
    *(_QWORD *)&v46 = LODWORD(height);
    DWORD2(v45) = 0;
    *((_QWORD *)&v46 + 1) = 0x3F8000003F800000LL;
    v47 = 1065353216;
    v48 = 1065353216;
    if ( (char *)v17 == (char *)CBitmapRenderStrategy::GetBrushParameters )
    {
      BrushParameters = CBitmapRenderStrategy::GetBrushParameters(
                          (CBitmapRenderStrategy *)this,
                          (const struct CSurfaceBrush *)&v41,
                          v11);
    }
    else if ( v17 == CSurfaceBrush::GetBrushParameters )
    {
      BrushParameters = CSurfaceBrush::GetBrushParameters((CSurfaceBrush *)this, (struct CBrushDrawListGenerator *)&v41);
    }
    else if ( v17 == CColorBrush::GetBrushParameters )
    {
      BrushParameters = CColorBrush::GetBrushParameters((CColorBrush *)this, (struct CBrushDrawListGenerator *)&v41);
    }
    else
    {
      BrushParameters = ((__int64 (__fastcall *)(CBrushRenderingGraph **, struct CDrawingContext **, CSurfaceDrawListBrush *, CDrawListPrimitive0 *(__fastcall *)(CDrawListPrimitive0 *, char)))v17)(
                          this,
                          &v41,
                          v11,
                          v13);
    }
    v12 = BrushParameters;
    if ( BrushParameters < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342B20, 3u, BrushParameters, 0xC0u, 0LL);
    }
    else
    {
      v35[0] = v34;
      v35[1] = 0LL;
      v36 = 0;
      v37 = 257;
      v38 = 0;
      CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v50);
      DrawList = CBrushDrawListGenerator::GenerateDrawList(
                   (CBrushDrawListGenerator *)&v41,
                   (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)v35,
                   (struct CDrawListEntryBuilder *)v50);
      v12 = DrawList;
      if ( DrawList >= 0 )
      {
        CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v50);
        CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v50);
        *((_QWORD *)&v46 + 1) = 0x3F8000003F800000LL;
        v22 = 0;
        v47 = 1065353216;
        v48 = 1065353216;
        for ( DWORD1(v46) = 0; v22 < DWORD2(v45); ++v22 )
        {
          v23 = *(&v42 + v22);
          *(&v42 + v22) = 0LL;
          if ( v23 )
          {
            v24 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v23;
            if ( v24 == CSurfaceDrawListBrush::`vector deleting destructor' )
            {
              CSurfaceDrawListBrush::`vector deleting destructor'(v23, 1);
            }
            else if ( v24 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
            {
              CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v23, 1);
            }
            else if ( v24 == CDrawListPrimitive0::`scalar deleting destructor' )
            {
              CDrawListPrimitive0::`scalar deleting destructor'(v23, 1);
            }
            else
            {
              v24(v23, 1);
            }
          }
        }
        DWORD2(v45) = 0;
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)&v45);
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v44);
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v43);
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v42);
        goto LABEL_23;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342B20, 3u, DrawList, 0xC7u, 0LL);
      CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v50);
    }
    CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v41);
    goto LABEL_23;
  }
  v25 = *((_QWORD *)a2 + 5);
  if ( *(int *)(v25 + 616) >= 37632 && !*(_BYTE *)(v25 + 1753) )
  {
    v26 = *this;
    v49 = 0LL;
    v27 = (__int64 (__fastcall *)(CBrushRenderingGraph **, struct D2D_SIZE_F *, __int128 *, CDrawListPrimitive0 *(__fastcall *)(CDrawListPrimitive0 *, char)))*((_QWORD *)v26 + 23);
    if ( (char *)v27 == (char *)CBrush::GetBounds )
    {
      Bounds = CBrush::GetBounds((__int64)this, a3, &v49);
    }
    else if ( (char *)v27 == (char *)CMaskBrush::GetBounds )
    {
      Bounds = CMaskBrush::GetBounds((__int64)this, a3, (__int64)&v49);
    }
    else
    {
      Bounds = v27(this, a3, &v49, v13);
    }
    v12 = Bounds;
    if ( Bounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342B20, 3u, Bounds, 0xCEu, 0LL);
    }
    else
    {
      v29 = *this;
      v39 = 0LL;
      v30 = (bool (__fastcall *)(CEffectBrush *, const struct D2D_SIZE_F *, struct D2D_RECT_F *))*((_QWORD *)v29 + 40);
      if ( v30 == CEffectBrush::IsOpaqueRect )
      {
        IsOpaqueRect = CEffectBrush::IsOpaqueRect((CEffectBrush *)this, a3, &v39);
      }
      else
      {
        IsOpaqueRect = v30((CEffectBrush *)this, a3, &v39);
      }
      if ( !IsOpaqueRect
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(v39.top - *((float *)&v49 + 1)) & _xmm) > 0.0000011920929
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(v39.left - *(float *)&v49) & _xmm) > 0.0000011920929
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(v39.right - *((float *)&v49 + 2)) & _xmm) > 0.0000011920929
        || (v32 = 1, COERCE_FLOAT(COERCE_UNSIGNED_INT(v39.bottom - *((float *)&v49 + 3)) & _xmm) > 0.0000011920929) )
      {
        v32 = 0;
      }
      v33 = CBrushRenderingGraph::RenderSubgraphs(this[10], a2, a3, v34, v32, a4);
      v12 = v33;
      if ( v33 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342B20, 3u, v33, 0xDAu, 0LL);
      }
    }
  }
LABEL_23:
  if ( v34 )
  {
    v19 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v34;
    if ( v19 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v34, 1);
    }
    else if ( v19 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v34, 1);
    }
    else if ( v19 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(v34, 1);
    }
    else
    {
      v19(v34, 1);
    }
  }
  return (unsigned int)v12;
}
