/*
 * XREFs of ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callers:
 *     ?CalcRootBounds@CVisual@@QEBAJPEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CalculateCasterBounds@CProjectedShadowCaster@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@PEA_N@Z
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 *     ?GetBoundsSafe@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetFlipExSurfaceClipShape@CWindowNode@@AEBA?AVCShapePtr@@XZ
 *     ?GetShapeDataCore@CCombinedGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataCore@CGeometryGroup@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataCore@CProxyGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTestWithTransformation@CPolygon@@QEAAJAEBUD2D_POINT_2F@@AEBVCMILMatrix@@1AEBW4Enum@MilBackfaceVisibility@@PEA_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?ProcessVisualsWorldTransformAndClip@CPreComputeContext@@AEAAJPEAVCVisual@@0PEAVSubTreeContext@1@PEAVCMILMatrix@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?ShapeDataFromGeometry@CDrawingContext@@CAJPEBUD2D_SIZE_F@@PEAVCGeometry@@PEAVCShapePtr@@@Z
 *     ?TryDrawCommandAsDrawList@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@IV?$span@$$CBE$0?0@gsl@@PEA_N@Z
 *     ?TryGetAxisAlignedRectangle@CGeometry@@QEAA_NPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateMaskIntermediate@CProjectedShadowCaster@@QEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_825992504@@@details@wil@@QEAA_NXZ
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GetShapeDataCore@CPathGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataCore@CRectangleGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataCore@CRegionGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataWorker@CGeometry@@AEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 *     ?HasTransform@CProxyGeometry@@MEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGeometry::GetShapeData(CGeometry *this, const struct D2D_SIZE_F *a2, CRectanglesShape **a3)
{
  unsigned __int32 v6; // esi
  __int64 v7; // rbx
  char v8; // al
  const struct D2D_SIZE_F *v9; // r15
  __int64 (__fastcall *v10)(CPathGeometry *, const struct D2D_SIZE_F *, CRectanglesShape **); // rax
  signed __int32 ShapeDataCore; // eax
  signed __int32 v12; // ebx
  char (__fastcall *v13)(CProxyGeometry *); // rax
  char HasTransform; // al
  CRectanglesShape *v16; // r15
  CRectanglesShape *v17; // rbx
  CRoundedRectangleShape *(__fastcall *v18)(CRoundedRectangleShape *, char); // rax
  void (__fastcall *v19)(CComponentTransform2D *__hidden, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *); // rax
  __int64 v20; // rbx
  float v21; // xmm3_4
  float v22; // xmm2_4
  __m128 v23; // xmm7
  __m128 v24; // xmm8
  float v25; // xmm0_4
  CShape *v26; // rcx
  signed __int32 v27; // eax
  char v28; // bl
  unsigned __int8 IsEnabled; // al
  CRectanglesShape *v30; // rbx
  float v31; // xmm1_4
  signed __int32 ShapeDataWorker; // eax
  CRectanglesShape *v33; // rbx
  CPolygonShape *v34; // rcx
  signed __int32 TrimmedShapeData; // eax
  signed __int32 v36; // eax
  struct D2D_SIZE_F *v37; // rdx
  CGeometry *v38; // rcx
  signed __int32 v39; // eax
  struct D2D_SIZE_F v40; // [rsp+30h] [rbp-D0h] BYREF
  struct CShape *v41; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v42[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+70h] [rbp-90h]
  int v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+7Ch] [rbp-84h]
  __int128 v47; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h]
  int v49; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v50; // [rsp+ACh] [rbp-54h]
  float v51; // [rsp+B4h] [rbp-4Ch]
  float v52; // [rsp+B8h] [rbp-48h]
  float v53; // [rsp+BCh] [rbp-44h]
  __int128 v54; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v55; // [rsp+D0h] [rbp-30h]
  __int128 v56; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v57; // [rsp+E8h] [rbp-18h]
  __int128 v58; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v59; // [rsp+100h] [rbp+0h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+108h] [rbp+8h] BYREF

  v6 = 0;
  if ( !*((_BYTE *)this + 132) )
  {
    v7 = *((_QWORD *)this + 3);
    if ( GetCurrentThreadId() == *(_DWORD *)(v7 + 5752) )
    {
      if ( (*((_BYTE *)this + 40) & 1) != 0 )
      {
        v28 = 1;
        ShapeDataWorker = CGeometry::GetShapeDataWorker(this, a2, (CRectanglesShape **)this + 11);
        v6 = ShapeDataWorker;
        if ( ShapeDataWorker < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeDataWorker, 0xAEu, 0LL);
          return v6;
        }
        *((_DWORD *)this + 10) &= ~1u;
      }
      else
      {
        v28 = 0;
      }
      if ( *((_BYTE *)this + 133) )
      {
        if ( v28 || *((_BYTE *)this + 134) || !*((_QWORD *)this + 13) )
        {
          TrimmedShapeData = CGeometry::GetTrimmedShapeData(this, (CShape **)this + 11, (CRectanglesShape **)this + 13);
          v6 = TrimmedShapeData;
          if ( TrimmedShapeData < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TrimmedShapeData, 0xB6u, 0LL);
            return v6;
          }
          *((_BYTE *)this + 134) = 0;
        }
        v30 = (CRectanglesShape *)*((_QWORD *)this + 13);
      }
      else
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_825992504>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_825992504>::GetImpl'::`2'::impl);
        v30 = (CRectanglesShape *)*((_QWORD *)this + 11);
        if ( IsEnabled && !v30 )
        {
          return v6;
        }
      }
      CShapePtr::~CShapePtr(a3);
      *a3 = v30;
      *((_BYTE *)a3 + 8) = 0;
      return v6;
    }
  }
  v8 = *((_BYTE *)this + 132);
  if ( v8 || (*((_BYTE *)this + 40) & 1) != 0 || (v16 = (CRectanglesShape *)*((_QWORD *)this + 11)) == 0LL )
  {
    v9 = 0LL;
    if ( v8 )
    {
      v9 = a2;
    }
    v10 = *(__int64 (__fastcall **)(CPathGeometry *, const struct D2D_SIZE_F *, CRectanglesShape **))(*(_QWORD *)this + 216LL);
    if ( v10 == CRectangleGeometry::GetShapeDataCore )
    {
      ShapeDataCore = CRectangleGeometry::GetShapeDataCore(this, v9, a3);
    }
    else if ( v10 == CRegionGeometry::GetShapeDataCore )
    {
      ShapeDataCore = CRegionGeometry::GetShapeDataCore(this, v9, a3);
    }
    else if ( v10 == CPathGeometry::GetShapeDataCore )
    {
      ShapeDataCore = CPathGeometry::GetShapeDataCore(this, v9, a3);
    }
    else
    {
      ShapeDataCore = v10(this, v9, a3);
    }
    v12 = ShapeDataCore;
    v6 = ShapeDataCore;
    if ( ShapeDataCore < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeDataCore, 0x10Cu, 0LL);
      goto LABEL_24;
    }
    v13 = *(char (__fastcall **)(CProxyGeometry *))(*(_QWORD *)this + 232LL);
    if ( (char *)v13 == (char *)CGeometry::HasTransform )
    {
      HasTransform = *((_QWORD *)this + 10) != 0LL;
    }
    else if ( v13 == CProxyGeometry::HasTransform )
    {
      HasTransform = CProxyGeometry::HasTransform(this);
    }
    else
    {
      HasTransform = v13(this);
    }
    if ( !HasTransform || (v47 = 0LL, v48 = 0LL, !*a3) )
    {
LABEL_12:
      v6 = v12;
      if ( v12 >= 0 )
      {
        if ( *((_BYTE *)this + 133) )
        {
          v39 = CGeometry::GetTrimmedShapeData(this, a3, a3);
          v6 = v39;
          if ( v39 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0xDCu, 0LL);
          }
        }
        return v6;
      }
LABEL_24:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xD8u, 0LL);
      return v6;
    }
    v19 = *(void (__fastcall **)(CComponentTransform2D *__hidden, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)this + 224LL);
    if ( (char *)v19 == (char *)CGeometry::GetShapeTransformRealization )
    {
      v40 = 0LL;
      if ( v9 )
      {
        v40 = *v9;
      }
      v20 = *((_QWORD *)this + 10);
      v19 = *(void (__fastcall **)(CComponentTransform2D *__hidden, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)v20 + 208LL);
      if ( v19 == CComponentTransform2D::GetRealization )
      {
        v21 = COERCE_FLOAT(*(_DWORD *)(v20 + 164) ^ _xmm) * v40.height;
        *(float *)&v48 = COERCE_FLOAT(*(_DWORD *)(v20 + 160) ^ _xmm) * v40.width;
        *((float *)&v48 + 1) = v21;
        v47 = _xmm;
        v22 = *(float *)(v20 + 184);
        v23 = (__m128)*(unsigned int *)(v20 + 168);
        v24 = (__m128)*(unsigned int *)(v20 + 172);
        if ( v22 != 1.0 || *(float *)(v20 + 188) != 1.0 )
        {
          v31 = *(float *)(v20 + 188);
          v49 = *(_DWORD *)(v20 + 184);
          v50 = 0LL;
          v51 = v31;
          v52 = v23.m128_f32[0] - (float)(v22 * v23.m128_f32[0]);
          v53 = v24.m128_f32[0] - (float)(v31 * v24.m128_f32[0]);
          D2D1::Matrix3x2F::SetProduct(
            (D2D1::Matrix3x2F *)&v54,
            (const struct D2D1::Matrix3x2F *)&v47,
            (const struct D2D1::Matrix3x2F *)&v49);
          v47 = v54;
          v48 = v55;
        }
        v25 = *(float *)(v20 + 192);
        if ( v25 != 0.0 )
        {
          D2D1MakeRotateMatrix(v25 * 57.295776, (D2D1_POINT_2F)*(_OWORD *)&_mm_unpacklo_ps(v23, v24), &matrix);
          D2D1::Matrix3x2F::SetProduct(
            (D2D1::Matrix3x2F *)&v56,
            (const struct D2D1::Matrix3x2F *)&v47,
            (const struct D2D1::Matrix3x2F *)&matrix);
          v47 = v56;
          v48 = v57;
        }
        *(float *)&v48 = *(float *)&v48 + *(float *)(v20 + 176);
        *((float *)&v48 + 1) = *((float *)&v48 + 1) + *(float *)(v20 + 180);
        D2D1::Matrix3x2F::SetProduct(
          (D2D1::Matrix3x2F *)&v58,
          (const struct D2D1::Matrix3x2F *)&v47,
          (const struct D2D1::Matrix3x2F *)(v20 + 196));
        v47 = v58;
        v48 = v59;
        goto LABEL_35;
      }
      v37 = &v40;
      v38 = (CGeometry *)*((_QWORD *)this + 10);
    }
    else
    {
      v37 = (struct D2D_SIZE_F *)v9;
      v38 = this;
    }
    v19(v38, v37, (struct D2D_MATRIX_3X2_F *)&v47);
LABEL_35:
    v26 = *a3;
    v42[0] = v47;
    v46 = 0x28083F800000LL;
    v42[2] = *((_QWORD *)&v47 + 1);
    v43 = _xmm;
    v44 = v48;
    v42[1] = 0LL;
    v42[3] = 0LL;
    v45 = 0;
    v41 = 0LL;
    v27 = CShape::CopyShape(v26, (const struct CMILMatrix *)v42, &v41);
    v12 = v27;
    v6 = v27;
    if ( v27 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x11Au, 0LL);
      goto LABEL_24;
    }
    CShapePtr::~CShapePtr(a3);
    *a3 = v41;
    *((_BYTE *)a3 + 8) = 1;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 133) )
  {
    if ( *((_BYTE *)this + 134) || !*((_QWORD *)this + 13) )
    {
      v36 = CGeometry::GetTrimmedShapeData(this, (CShape **)this + 11, a3);
      v6 = v36;
      if ( v36 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0xE5u, 0LL);
      }
    }
    else
    {
      v33 = (CRectanglesShape *)*((_QWORD *)this + 13);
      CShapePtr::~CShapePtr(a3);
      *a3 = v33;
      *((_BYTE *)a3 + 8) = 0;
    }
  }
  else
  {
    if ( *((_BYTE *)a3 + 8) )
    {
      v17 = *a3;
      if ( *a3 )
      {
        v18 = **(CRoundedRectangleShape *(__fastcall ***)(CRoundedRectangleShape *, char))v17;
        if ( v18 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::~CRectanglesShape(*a3);
          CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v17);
        }
        else
        {
          if ( v18 == CRoundedRectangleShape::`vector deleting destructor' )
          {
            CRoundedRectangleShape::~CRoundedRectangleShape(*a3);
            CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v17);
            *a3 = v16;
            *((_BYTE *)a3 + 8) = 0;
            return v6;
          }
          v34 = *a3;
          if ( v18 == CPolygonShape::`scalar deleting destructor' )
          {
            CPolygonShape::`scalar deleting destructor'(v34, 1);
            *a3 = v16;
            *((_BYTE *)a3 + 8) = 0;
            return v6;
          }
          v18(v34, 1);
        }
      }
    }
    *a3 = v16;
    *((_BYTE *)a3 + 8) = 0;
  }
  return v6;
}
