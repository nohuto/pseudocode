/*
 * XREFs of ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCColorDrawListBrush@@U?$default_delete@VCColorDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCColorDrawListBrush@@U?$default_delete@VCColorDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CDrawListBitmap@@QEAAAEAV0@AEBV0@@Z
 *     ??R?$default_delete@VCColorDrawListBrush@@@std@@QEBAXPEAVCColorDrawListBrush@@@Z
 *     ??R?$default_delete@VCEmptyRegionDrawListBrush@@@std@@QEBAXPEAVCEmptyRegionDrawListBrush@@@Z
 *     ??R?$default_delete@VCSurfaceDrawListBrush@@@std@@QEBAXPEAVCSurfaceDrawListBrush@@@Z
 *     ?CheckIfDisposed@CBrushRenderingGraph@@IEBAXXZ
 *     ?CopyPrimitiveClamp@CDrawListBrush@@QEAAXPEBV1@@Z
 *     ?Create@CColorDrawListBrush@@SAJAEBU_D3DCOLORVALUE@@PEAPEAV1@@Z
 *     ?Create@CEmptyRegionDrawListBrush@@SAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@PEAPEAV1@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?DoesSurfaceHaveBorder@CRenderingTechnique@@QEBA_NI@Z
 *     ?Free@?$CThreadLocalObjectCache@VCGeometryOnlyDrawListBrush@@V1@@@SAXPEAX@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetSurfaceTransform@CBrushRenderingGraph@@IEBAPEBUD2D_MATRIX_3X2_F@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAAXPEAVCShape@@@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?Transparent@CDrawListBitmap@@SA?AV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FindBaseSimpleInputBrush
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CBrushRenderingGraph::GetInputBrushParameters(
        CBrushRenderingGraph *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        int a4,
        unsigned int a5,
        struct EffectInput *a6)
{
  struct CColorDrawListBrush *v6; // xmm3_8
  struct CSurfaceDrawListBrush *v10; // rbx
  struct _D3DCOLORVALUE *v11; // r12
  __int64 v12; // rsi
  struct CSurfaceDrawListBrush *v13; // rax
  _QWORD *v14; // rdi
  __int64 v15; // xmm0_8
  signed __int32 IntermediateSurfaceBrush; // esi
  __int64 (__fastcall ***v17)(_QWORD, __int64); // rdi
  __m128i v18; // xmm0
  const struct D2D1::Matrix3x2F *SurfaceTransform; // rax
  struct CSurfaceDrawListBrush *BaseSimpleInputBrush; // rax
  struct CSurfaceDrawListBrush *v22; // rdi
  _QWORD *v23; // rax
  _QWORD *v24; // rdi
  char v25; // al
  struct CEmptyRegionDrawListBrush *v26; // rcx
  CDrawListBrush *v27; // rdi
  FLOAT width; // xmm0_4
  FLOAT v29; // xmm1_4
  struct D2D_RECT_F v30; // xmm0
  struct CColorDrawListBrush *v31; // rcx
  FastRegion::CRegion **v32; // rdx
  __int64 v33; // rcx
  struct CSurfaceDrawListBrush *v34; // rcx
  FastRegion::CRegion **v35; // rdx
  __int64 *v36; // rax
  struct CColorDrawListBrush *v37; // rcx
  _QWORD *v38; // rdx
  __int64 v39; // xmm0_8
  __int64 v40; // rdx
  struct CSurfaceDrawListBrush *v41; // rdx
  __int64 v42; // rcx
  int v43; // eax
  _QWORD *v44; // rcx
  struct CSurfaceDrawListBrush *v45; // rcx
  CSurfaceDrawListBrush *v46; // rdx
  int v47; // edi
  __int64 v48; // rcx
  FLOAT left; // edi
  FLOAT height; // xmm1_4
  CDrawListBrush *v51; // rax
  __int128 v52; // xmm0
  CDrawListBrush **v53; // rcx
  CDrawListBrush *v54; // rcx
  CDrawListBrush *v55; // rdx
  __int64 v56; // rax
  CDrawListBrush *v57[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct CSurfaceDrawListBrush *v58[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v59; // [rsp+50h] [rbp-B0h]
  struct CColorDrawListBrush *v60[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v61; // [rsp+68h] [rbp-98h]
  struct D2D_RECT_F v62; // [rsp+70h] [rbp-90h] BYREF
  __int128 v63; // [rsp+80h] [rbp-80h] BYREF
  int v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+DCh] [rbp-24h]
  char v66; // [rsp+E0h] [rbp-20h]
  struct CDrawingContext *v67; // [rsp+F0h] [rbp-10h] BYREF
  __int64 (__fastcall ***v68[4])(_QWORD, __int64); // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v69; // [rsp+118h] [rbp+18h]
  __int64 v70; // [rsp+11Ch] [rbp+1Ch]
  int v71; // [rsp+124h] [rbp+24h]
  __m128i si128; // [rsp+128h] [rbp+28h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+140h] [rbp+40h] BYREF

  LODWORD(v62.left) = a4;
  v10 = 0LL;
  v11 = (struct _D3DCOLORVALUE *)((char *)a6 + 24);
  *((_QWORD *)a6 + 3) = 0LL;
  *((_QWORD *)a6 + 4) = 0LL;
  LODWORD(v57[0]) = *((_DWORD *)a6 + 12);
  CBrushRenderingGraph::CheckIfDisposed(this);
  v12 = 4LL;
  v13 = *(struct CSurfaceDrawListBrush **)(*((_QWORD *)this + 2) + 24LL * LODWORD(v57[0]));
  v67 = a2;
  v14 = v68;
  v58[0] = v13;
  do
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(v14++);
    --v12;
  }
  while ( v12 );
  v15 = (__int64)*a3;
  v69 = 0;
  v70 = v15;
  v71 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  IntermediateSurfaceBrush = (*(__int64 (__fastcall **)(struct CSurfaceDrawListBrush *, struct CDrawingContext **))(*(_QWORD *)v58[0] + 344LL))(
                               v58[0],
                               &v67);
  if ( IntermediateSurfaceBrush >= 0 )
  {
    v17 = v68[0];
    v68[0] = 0LL;
    v10 = (struct CSurfaceDrawListBrush *)v17;
    v58[0] = (struct CSurfaceDrawListBrush *)v17;
    if ( !v17 )
    {
      goto LABEL_5;
    }
    SurfaceTransform = (const struct D2D1::Matrix3x2F *)CBrushRenderingGraph::GetSurfaceTransform(
                                                          this,
                                                          (unsigned int)v57[0]);
    if ( SurfaceTransform )
    {
      D2D1::Matrix3x2F::SetProduct(
        (D2D1::Matrix3x2F *)v60,
        (const struct D2D1::Matrix3x2F *)(v17 + 1),
        SurfaceTransform);
      v6 = v60[0];
      v39 = v61;
      *(_OWORD *)v40 = *(_OWORD *)v60;
      *(_QWORD *)(v40 + 16) = v39;
    }
    BaseSimpleInputBrush = (struct CSurfaceDrawListBrush *)FindBaseSimpleInputBrush(v17);
    v22 = BaseSimpleInputBrush;
    if ( BaseSimpleInputBrush )
    {
      if ( (*(unsigned __int8 (__fastcall **)(struct CSurfaceDrawListBrush *, _QWORD))(*(_QWORD *)BaseSimpleInputBrush
                                                                                     + 8LL))(
             BaseSimpleInputBrush,
             0LL) )
      {
        v57[0] = 0LL;
        v60[0] = (struct CColorDrawListBrush *)v57;
        v60[1] = 0LL;
        *(__m128i *)&v11->r = si128;
        LOBYTE(v61) = 1;
        IntermediateSurfaceBrush = CColorDrawListBrush::Create(v11, &v60[1]);
        wil::details::out_param_t<std::unique_ptr<CColorDrawListBrush>>::~out_param_t<std::unique_ptr<CColorDrawListBrush>>(v60);
        if ( IntermediateSurfaceBrush < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x123u, 0LL);
          v53 = v57;
LABEL_81:
          std::unique_ptr<CColorDrawListBrush>::~unique_ptr<CColorDrawListBrush>((struct CColorDrawListBrush *)v53);
          goto LABEL_12;
        }
        CDrawListBrush::CopyPrimitiveClamp(v57[0], v22);
        v54 = v57[0];
        *(_OWORD *)((char *)v57[0] + 8) = *(_OWORD *)((char *)v22 + 8);
        *((_QWORD *)v54 + 3) = *((_QWORD *)v22 + 3);
        if ( v10 == v22 )
        {
          v55 = v57[0];
          v57[0] = 0LL;
          std::unique_ptr<CShape>::reset(
            (__int64 (__fastcall ****)(_QWORD, __int64))v58,
            (__int64 (__fastcall ***)(_QWORD, __int64))v55);
          v10 = v58[0];
        }
        else if ( (*(unsigned __int8 (__fastcall **)(struct CSurfaceDrawListBrush *, __int64))(*(_QWORD *)v10 + 8LL))(
                    v10,
                    3LL) )
        {
          v56 = *(_QWORD *)v10;
          *(CDrawListBrush **)&v62.left = v57[0];
          v57[0] = 0LL;
          (*(void (__fastcall **)(struct CSurfaceDrawListBrush *, struct D2D_RECT_F *))(v56 + 40))(v10, &v62);
          std::unique_ptr<CShape>::~unique_ptr<CShape>(&v62);
        }
        std::unique_ptr<CColorDrawListBrush>::~unique_ptr<CColorDrawListBrush>((struct CColorDrawListBrush *)v57);
      }
    }
    else
    {
      if ( CCommonRegistryData::m_fFlattenVirtualSurfaceBrush )
      {
        left = v62.left;
      }
      else
      {
        left = v62.left;
        if ( !CRenderingTechnique::DoesSurfaceHaveBorder(
                *(CRenderingTechnique **)(*((_QWORD *)this + 18) + 8LL * LODWORD(v62.left)),
                a5) )
        {
          goto LABEL_19;
        }
      }
      v64 = 0;
      v41 = v10;
      v63 = 0LL;
      v65 = 257;
      v66 = 0;
      v10 = 0LL;
      v57[0] = 0LL;
      std::unique_ptr<CShape>::reset(v68, (__int64 (__fastcall ***)(_QWORD, __int64))v41);
      v42 = *((_QWORD *)this + 18);
      v43 = 1;
      if ( v69 > 1 )
      {
        v43 = v69;
      }
      v69 = v43;
      if ( CRenderingTechnique::DoesSurfaceHaveBorder(*(CRenderingTechnique **)(v42 + 8LL * LODWORD(left)), a5) )
      {
        LOWORD(v65) = 0;
      }
      else
      {
        v58[1] = 0LL;
        v58[0] = (struct CSurfaceDrawListBrush *)v57;
        v59 = 1;
        IntermediateSurfaceBrush = CGeometryOnlyDrawListBrush::Create(&v58[1]);
        if ( v59 )
        {
          v44 = *(_QWORD **)v58[0];
          *(_QWORD *)v58[0] = v58[1];
          if ( v44 )
          {
            CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v44);
          }
        }
        if ( IntermediateSurfaceBrush < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x143u, 0LL);
          if ( v57[0] )
          {
            CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free((_QWORD *)v57[0]);
          }
          goto LABEL_12;
        }
        height = a3->height;
        v51 = v57[0];
        *(FLOAT *)&v58[1] = a3->width;
        *((FLOAT *)&v58[1] + 1) = height;
        v58[0] = 0LL;
        v52 = *(_OWORD *)v58;
        *((_BYTE *)v57[0] + 52) = 1;
        *((_DWORD *)v51 + 12) = 0;
        *((_OWORD *)v51 + 2) = v52;
        *(CDrawListBrush **)&v63 = v57[0];
      }
      *(_QWORD *)&v62.left = 0LL;
      v58[0] = (struct CSurfaceDrawListBrush *)&v62;
      v58[1] = 0LL;
      v59 = 1;
      IntermediateSurfaceBrush = CBrushDrawListGenerator::GenerateIntermediateSurfaceBrush(
                                   (CBrushDrawListGenerator *)&v67,
                                   (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v63,
                                   &v58[1],
                                   *(double *)&v6);
      if ( v59 )
      {
        v45 = v58[0];
        v46 = *(CSurfaceDrawListBrush **)v58[0];
        *(_QWORD *)v58[0] = v58[1];
        if ( v46 )
        {
          std::default_delete<CSurfaceDrawListBrush>::operator()((__int64)v45, v46);
        }
      }
      if ( IntermediateSurfaceBrush < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x14Cu, 0LL);
        std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>((CSurfaceDrawListBrush **)&v62);
        std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)v57);
        goto LABEL_12;
      }
      v10 = *(struct CSurfaceDrawListBrush **)&v62.left;
      v58[0] = *(struct CSurfaceDrawListBrush **)&v62.left;
      v47 = v71 | 0x40;
      *(_QWORD *)&v62.left = 0LL;
      CBrushDrawListGenerator::Reset((CBrushDrawListGenerator *)&v67);
      v71 = v47;
      if ( *(_QWORD *)&v62.left )
      {
        std::default_delete<CSurfaceDrawListBrush>::operator()(v48, *(CSurfaceDrawListBrush **)&v62.left);
      }
      if ( v57[0] )
      {
        CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free((_QWORD *)v57[0]);
      }
    }
LABEL_19:
    if ( v10 )
    {
      matrix = *(D2D1_MATRIX_3X2_F *)((char *)v10 + 8);
      if ( !D2D1IsMatrixInvertible(&matrix) )
      {
        IntermediateSurfaceBrush = -2003304441;
LABEL_69:
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
        {
          McTemplateU0t_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_EFFECTBRUSH_DRAW_IGNORE_INVALID_INPUT,
            (unsigned int)IntermediateSurfaceBrush);
        }
        *((_BYTE *)a6 + 45) = 1;
        IntermediateSurfaceBrush = 0;
        *((_DWORD *)a6 + 10) = 0;
        goto LABEL_11;
      }
      v23 = FindBaseSimpleInputBrush(v10);
      v24 = v23;
      if ( v23 && (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*v23 + 8LL))(v23, 2LL) )
      {
        CDrawListBitmap::operator=((__int64 *)a6, v24 + 7);
        v25 = 0;
      }
      else
      {
        v25 = 1;
      }
      *((_BYTE *)a6 + 45) = v25;
      if ( (*(unsigned __int8 (__fastcall **)(struct CSurfaceDrawListBrush *, __int64))(*(_QWORD *)v10 + 8LL))(v10, 5LL)
        || (v27 = v10,
            (*(unsigned __int8 (__fastcall **)(struct CSurfaceDrawListBrush *, __int64))(*(_QWORD *)v10 + 8LL))(
              v10,
              4LL)) )
      {
        width = a3->width;
        v29 = a3->height;
        v57[0] = 0LL;
        v57[1] = (CDrawListBrush *)__PAIR64__(LODWORD(v29), LODWORD(width));
        v30 = *(struct D2D_RECT_F *)v57;
        v57[0] = 0LL;
        v60[0] = (struct CColorDrawListBrush *)v57;
        v62 = v30;
        v60[1] = 0LL;
        LOBYTE(v61) = 1;
        IntermediateSurfaceBrush = CEmptyRegionDrawListBrush::Create(v26, &v62, (__int64 *)v58, &v60[1]);
        if ( (_BYTE)v61 )
        {
          v31 = v60[0];
          v32 = *(FastRegion::CRegion ***)v60[0];
          *(_QWORD *)v60[0] = v60[1];
          if ( v32 )
          {
            std::default_delete<CEmptyRegionDrawListBrush>::operator()((__int64)v31, v32);
          }
        }
        if ( IntermediateSurfaceBrush < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x198u, 0LL);
          if ( v57[0] )
          {
            std::default_delete<CEmptyRegionDrawListBrush>::operator()(v33, (FastRegion::CRegion **)v57[0]);
          }
          v10 = v58[0];
          goto LABEL_12;
        }
        v34 = v58[0];
        v35 = 0LL;
        v27 = v57[0];
        v57[0] = 0LL;
        if ( v58[0] )
        {
          (**(void (__fastcall ***)(struct CSurfaceDrawListBrush *, __int64))v58[0])(v58[0], 1LL);
          v35 = (FastRegion::CRegion **)v57[0];
        }
        if ( v35 )
        {
          std::default_delete<CEmptyRegionDrawListBrush>::operator()((__int64)v34, v35);
        }
      }
      v10 = 0LL;
      *((_QWORD *)a6 + 7) = v27;
      goto LABEL_6;
    }
LABEL_5:
    v18 = si128;
    *((_BYTE *)a6 + 45) = 1;
    *(__m128i *)((char *)a6 + 24) = v18;
LABEL_6:
    *((_DWORD *)a6 + 10) = v71;
  }
  if ( IntermediateSurfaceBrush == -2147024846
    || IntermediateSurfaceBrush == -2147022876
    || IntermediateSurfaceBrush == -2003304441 )
  {
    goto LABEL_69;
  }
  if ( IntermediateSurfaceBrush < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x1B3u, 0LL);
    goto LABEL_12;
  }
LABEL_11:
  if ( *((_BYTE *)a6 + 45) )
  {
    v36 = (__int64 *)CDrawListBitmap::Transparent((CDrawListBitmap *)&matrix);
    CDrawListBitmap::operator=((__int64 *)a6, v36);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)matrix.m[1]);
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&matrix);
    if ( !*((_QWORD *)a6 + 7) )
    {
      v58[0] = 0LL;
      v60[0] = (struct CColorDrawListBrush *)v58;
      v60[1] = 0LL;
      LOBYTE(v61) = 1;
      IntermediateSurfaceBrush = CColorDrawListBrush::Create((struct _D3DCOLORVALUE *)((char *)a6 + 24), &v60[1]);
      if ( (_BYTE)v61 )
      {
        v37 = v60[0];
        v38 = *(_QWORD **)v60[0];
        *(_QWORD *)v60[0] = v60[1];
        if ( v38 )
        {
          std::default_delete<CColorDrawListBrush>::operator()(v37, v38);
        }
      }
      if ( IntermediateSurfaceBrush >= 0 )
      {
        *((struct CSurfaceDrawListBrush **)a6 + 7) = v58[0];
        goto LABEL_12;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x1C0u, 0LL);
      v53 = v58;
      goto LABEL_81;
    }
  }
LABEL_12:
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v67);
  if ( v10 )
  {
    (**(void (__fastcall ***)(struct CSurfaceDrawListBrush *, __int64))v10)(v10, 1LL);
  }
  return (unsigned int)IntermediateSurfaceBrush;
}
