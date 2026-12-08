/*
 * XREFs of ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 * Callers:
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CCpuClip@@QEAA@XZ
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?ComputeBrushClamp@CBrushDrawListGenerator@@CAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAPEAVCShape@@@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEAAXPEAVCCpuClip@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetScaleDimensions@D2DMatrixHelper@@YAXAEBUD2D_MATRIX_3X2_F@@PEAM1@Z
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?HasClip@CCpuClip@@QEBA_NXZ
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResolveClip@CCpuClip@@QEAAJPEAPEBVCShape@@PEAVCMILMatrix@@@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_s
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CBrushDrawListGenerator::GenerateIntermediateSurfaceBrush(
        CBrushDrawListGenerator *this,
        const struct CBrushDrawListGenerator::GenerateDrawListProperties *a2,
        struct CSurfaceDrawListBrush **a3,
        double a4)
{
  __int64 v5; // rcx
  DWORD v7; // edi
  unsigned int v9; // ebx
  float v10; // xmm10_4
  float v11; // xmm9_4
  rsize_t v12; // rdx
  __int64 v13; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v14; // r8
  float *v15; // r9
  bool v16; // zf
  float v17; // xmm2_4
  float v18; // xmm4_4
  __m128 v19; // xmm0
  __m128 v20; // xmm1
  float v21; // xmm8_4
  float v22; // xmm6_4
  CDrawingContext *v23; // rbx
  float v24; // xmm8_4
  float v25; // xmm6_4
  __int64 v26; // rax
  signed __int32 v27; // eax
  CDxHandleBitmapRealization *v28; // rbx
  signed __int32 v29; // eax
  signed __int32 DrawList; // eax
  signed __int32 v31; // eax
  signed __int32 v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  signed __int32 v35; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 (__fastcall *v40)(_QWORD, __int64 *); // rax
  _DWORD *Size; // rax
  struct D2D_MATRIX_3X2_F *v42; // r9
  CSurfaceDrawListBrush *v43; // rcx
  unsigned int v44; // edi
  signed __int32 v45; // eax
  CDrawListCache *v46; // r8
  __int64 v47; // xmm1_8
  __int64 v48; // rcx
  struct CVisual *CurrentVisual; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  int *v52; // rcx
  int *v53; // rdx
  int v54; // xmm1_4
  int v55; // xmm0_4
  signed __int32 v56; // eax
  signed __int32 v57; // eax
  CDrawListCache *v58[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v59[32]; // [rsp+40h] [rbp-C0h] BYREF
  float v60; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+68h] [rbp-98h] BYREF
  CDxHandleBitmapRealization *v62; // [rsp+70h] [rbp-90h] BYREF
  struct D2D_RECT_F v63; // [rsp+78h] [rbp-88h] BYREF
  __int64 v64; // [rsp+88h] [rbp-78h]
  __m128 v65[4]; // [rsp+90h] [rbp-70h] BYREF
  char v66; // [rsp+D0h] [rbp-30h]
  __int16 v67; // [rsp+D1h] [rbp-2Fh]
  char v68; // [rsp+D3h] [rbp-2Dh]
  _OWORD v69[4]; // [rsp+E0h] [rbp-20h] BYREF
  int v70; // [rsp+120h] [rbp+20h]
  struct D2D_RECT_F v71; // [rsp+130h] [rbp+30h] BYREF
  __int128 v72; // [rsp+140h] [rbp+40h] BYREF
  int v73; // [rsp+150h] [rbp+50h]
  int v74; // [rsp+154h] [rbp+54h]
  _BYTE v75[4496]; // [rsp+160h] [rbp+60h] BYREF
  __int128 Destination; // [rsp+12F0h] [rbp+11F0h] BYREF
  __int128 v77; // [rsp+1300h] [rbp+1200h] BYREF
  __int128 v78; // [rsp+1310h] [rbp+1210h]
  __int128 v79; // [rsp+1320h] [rbp+1220h]
  int v80; // [rsp+1330h] [rbp+1230h]

  v5 = *(_QWORD *)this;
  v7 = 0;
  v62 = 0LL;
  v70 = 0;
  v71 = 0LL;
  *(_OWORD *)&v59[16] = 0LL;
  CMatrixStack::Top((CMatrixStack *)(v5 + 288), (struct CMILMatrix *)v69);
  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(*(_QWORD *)this + 32LL) + 88LL))(
    *(_QWORD *)(*(_QWORD *)this + 32LL),
    &v61);
  v9 = *((_DWORD *)this + 10);
  v10 = (float)(int)v61;
  v11 = (float)SHIDWORD(v61);
  *(_QWORD *)&v78 = 0LL;
  Destination = 0LL;
  v77 = 0LL;
  memcpy_s(&Destination, v12, (char *)this + 8, 8LL * v9);
  if ( *(_QWORD *)a2 )
  {
    *((_QWORD *)&Destination + v9++) = *(_QWORD *)a2;
  }
  if ( v9 )
  {
    v44 = *((_DWORD *)a2 + 4);
    *(_QWORD *)&v63.left = v58;
    v58[0] = 0LL;
    *(_QWORD *)&v63.right = 0LL;
    LOBYTE(v64) = 1;
    gsl::details::extent_type<-1>::extent_type<-1>(&v72, v9);
    if ( (_QWORD)v72 == -1LL )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    *((_QWORD *)&v72 + 1) = &Destination;
    v7 = CBrushDrawListGenerator::ComputeBrushClamp((unsigned __int64 *)&v72, v44, (float *)a2 + 5, &v63.right);
    wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)&v63);
    if ( (v7 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x2C7u, 0LL);
    }
    else
    {
      v45 = (*(__int64 (__fastcall **)(CDrawListCache *, struct D2D_RECT_F *, _QWORD))(*(_QWORD *)v58[0] + 48LL))(
              v58[0],
              &v71,
              0LL);
      v7 = v45;
      if ( v45 >= 0 )
      {
        std::unique_ptr<CShape>::~unique_ptr<CShape>(v58);
        goto LABEL_4;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x2C9u, 0LL);
    }
    std::unique_ptr<CShape>::~unique_ptr<CShape>(v58);
    return v7;
  }
LABEL_4:
  if ( *((_BYTE *)a2 + 93) )
  {
    *(struct D2D_RECT_F *)&v59[16] = v71;
    v80 = v70;
    Destination = v69[0];
    v77 = v69[1];
    v78 = v69[2];
    v79 = v69[3];
    if ( CMILMatrix::Invert((CMILMatrix *)&Destination, v13, v14) )
    {
      CurrentVisual = CDrawingContext::GetCurrentVisual(*(CDrawingContext **)this);
      v51 = *(_QWORD *)(v50 + 7944);
      if ( CurrentVisual == *(struct CVisual **)(v51 + 72) )
      {
        v52 = (int *)(v51 + 100);
        v53 = (int *)(v51 + 96);
      }
      else
      {
        v52 = (int *)((char *)CurrentVisual + 172);
        v53 = (int *)((char *)CurrentVisual + 168);
      }
      v54 = *v52;
      v55 = *v53;
      *(_QWORD *)&v72 = 0LL;
      v73 = v55;
      v74 = v54;
      *((_QWORD *)&v72 + 1) = __PAIR64__(LODWORD(v11), LODWORD(v10));
      CMILMatrix::Transform3DBoundsHelper<1>((__int64)&Destination, (float *)&v72, (float *)&v72);
      *(_OWORD *)&a4 = (unsigned int)v72;
      v10 = *((float *)&v72 + 2) - *(float *)&v72;
      v11 = *((float *)&v72 + 3) - *((float *)&v72 + 1);
      if ( *(float *)&v72 > v71.left )
      {
        LODWORD(v71.left) = v72;
      }
      if ( *((float *)&v72 + 1) > v71.top )
      {
        v71.top = *((FLOAT *)&v72 + 1);
      }
      if ( v71.right > *((float *)&v72 + 2) )
      {
        v71.right = *((FLOAT *)&v72 + 2);
      }
      if ( v71.bottom > *((float *)&v72 + 3) )
      {
        v71.bottom = *((FLOAT *)&v72 + 3);
      }
      if ( IsEmpty(&v71) )
      {
        v71.bottom = 0.0;
        v71.right = 0.0;
        v71.top = 0.0;
        v71.left = 0.0;
      }
    }
  }
  if ( *((_BYTE *)a2 + 92) )
  {
    CCpuClip::CCpuClip((CCpuClip *)&Destination);
    CDrawingContext::GetCpuClip(*(CDrawingContext **)this, (struct CCpuClip *)&Destination);
    if ( CCpuClip::HasClip((CCpuClip *)&Destination) )
    {
      v58[0] = 0LL;
      v56 = CCpuClip::ResolveClip((CCpuClip *)&Destination, v58, 0LL);
      v7 = v56;
      if ( v56 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x2F7u, 0LL);
      }
      else
      {
        v72 = 0LL;
        v57 = (*(__int64 (__fastcall **)(CDrawListCache *, __int128 *, _QWORD))(*(_QWORD *)v58[0] + 48LL))(
                v58[0],
                &v72,
                0LL);
        v7 = v57;
        if ( v57 >= 0 )
        {
          if ( *(float *)&v72 > v71.left )
          {
            LODWORD(v71.left) = v72;
          }
          if ( *((float *)&v72 + 1) > v71.top )
          {
            v71.top = *((FLOAT *)&v72 + 1);
          }
          if ( v71.right > *((float *)&v72 + 2) )
          {
            v71.right = *((FLOAT *)&v72 + 2);
          }
          if ( v71.bottom > *((float *)&v72 + 3) )
          {
            v71.bottom = *((FLOAT *)&v72 + 3);
          }
          if ( IsEmpty(&v71) )
          {
            v71.bottom = 0.0;
            v71.right = 0.0;
            v71.top = 0.0;
            v71.left = 0.0;
          }
          goto LABEL_84;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x2FAu, 0LL);
      }
      CShapePtr::~CShapePtr((CRectanglesShape **)&v77);
      return v7;
    }
LABEL_84:
    CShapePtr::~CShapePtr((CRectanglesShape **)&v77);
  }
  if ( v71.right <= v71.left || v71.bottom <= v71.top )
  {
    *a3 = 0LL;
    return v7;
  }
  v60 = 0.0;
  LODWORD(v58[0]) = 0;
  CMILMatrix::Get2DScaleDimensionsWithPerspective((__int64)v69, &v60, (float *)v58, (float *)&v59[16]);
  v16 = *((_DWORD *)this + 10) == 1;
  *(_DWORD *)v59 = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v17 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  LODWORD(v72) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v18 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  if ( v16 )
  {
    v48 = *((_QWORD *)this + 1);
    if ( v48 )
    {
      D2DMatrixHelper::GetScaleDimensions(
        (D2DMatrixHelper *)(v48 + 8),
        (const struct D2D_MATRIX_3X2_F *)v59,
        (float *)&v72,
        v15);
      v17 = *(float *)v59;
      v18 = *(float *)&v72;
    }
  }
  v19 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v20.m128_f32[0] = (float)(v60 / fmaxf(1.0, v17 * v60)) * (float)(v71.right - v71.left);
  v19.m128_f32[0] = (float)(int)v20.m128_f32[0];
  v21 = (float)((int)v20.m128_f32[0] - _mm_cvtsi128_si32((__m128i)_mm_cmplt_ss(v19, v20)));
  *(float *)&v72 = v21;
  v20.m128_f32[0] = (float)(*(float *)v58 / fmaxf(1.0, v18 * *(float *)v58)) * (float)(v71.bottom - v71.top);
  *(float *)&a4 = (float)(int)v20.m128_f32[0];
  v22 = (float)((int)v20.m128_f32[0] - _mm_cvtsi128_si32((__m128i)_mm_cmplt_ss(*(__m128 *)&a4, v20)));
  *((float *)&v72 + 1) = v22;
  if ( v21 > v10 )
  {
    *(float *)&v72 = v10;
    v21 = v10;
  }
  if ( v22 > v11 )
  {
    v22 = v11;
    *((float *)&v72 + 1) = v11;
  }
  v23 = *(CDrawingContext **)this;
  v24 = v21 / (float)(v71.right - v71.left);
  v25 = v22 / (float)(v71.bottom - v71.top);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v62);
  v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)this + 24LL) + 16LL))(*(_QWORD *)this + 24LL);
  *(_DWORD *)&v59[24] = 31;
  *(_QWORD *)&v59[16] = "DWM Drawlist Brush intermediate";
  v27 = CDrawingContext::PushOffScreenRenderingLayer(
          (__int64)v23,
          (__int64)&v59[16],
          (unsigned int *)&v72,
          *(_DWORD *)(v26 + 8),
          2,
          &v62);
  v28 = v62;
  v7 = v27;
  if ( v27 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x346u, 0LL);
  }
  else
  {
    v65[1] = (__m128)_xmm;
    v68 = 0;
    v65[3] = *(__m128 *)&_xmm.r;
    v65[0] = (__m128)_xmm;
    v65[2] = (__m128)_xmm;
    v66 = -86;
    v67 = 41;
    CMILMatrix::Translate(
      (CMILMatrix *)v65,
      COERCE_FLOAT(LODWORD(v71.left) ^ _xmm),
      COERCE_FLOAT(LODWORD(v71.top) ^ _xmm));
    CMILMatrix::Scale((CMILMatrix *)v65, v24, v25, 1.0);
    v29 = CDrawingContext::PushTransformInternal(*(const void ***)this, 0LL, v65, 0, 1);
    v7 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x34Fu, 0LL);
    }
    else
    {
      CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v75);
      DrawList = CBrushDrawListGenerator::GenerateDrawList(this, a2, (struct CDrawListEntryBuilder *)v75);
      v7 = DrawList;
      if ( DrawList < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x353u, 0LL);
      }
      else
      {
        v58[0] = 0LL;
        v31 = CDrawListCache::InternalCreate(1, v58);
        v7 = v31;
        if ( v31 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x356u, 0LL);
        }
        else
        {
          CDrawListCache::Update(v58[0], *(struct CDrawingContext **)this, (struct CDrawListEntryBuilder *)v75);
          v32 = CDrawListCache::Render((__m128 *)v58[0], *(_QWORD *)this, (struct ID2D1Geometry *)v65, 1.0, 5);
          v7 = v32;
          if ( v32 >= 0 )
          {
            CDrawingContext::PopTransformInternal(*(CDrawingContext **)this, 1);
            v35 = CDrawingContext::PopLayer(*(__m128 **)this, v33, v34);
            v7 = v35;
            if ( v35 >= 0 )
            {
              wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)v58);
              CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v75);
              v58[0] = 0LL;
              CDrawListBitmap::CDrawListBitmap(
                (CDrawListBitmap *)&Destination,
                (struct IBitmapRealization *)(((unsigned __int64)v28 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v28 >> 64)));
              v39 = 0LL;
              if ( *((_QWORD *)&Destination + 1) )
              {
                v40 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)&Destination + 1) + 32LL);
                if ( (char *)v40 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
                {
                  Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(
                           *((__int64 *)&Destination + 1),
                           &v61);
                }
                else if ( (char *)v40 == (char *)CDxHandleBitmapRealization::GetSize )
                {
                  Size = (_DWORD *)CDxHandleBitmapRealization::GetSize(*((__int64 *)&Destination + 1), &v61);
                }
                else
                {
                  Size = (_DWORD *)v40(*((_QWORD *)&Destination + 1), &v61);
                }
                v39 = *(_QWORD *)Size;
              }
              *(_DWORD *)&v59[16] = 0;
              *(_DWORD *)&v59[20] = 0;
              *((_QWORD *)&v72 + 1) = 0LL;
              LOBYTE(v73) = 1;
              *(_QWORD *)&v72 = v58;
              *(_WORD *)v59 = SamplerMode::k_ClampClampLinear;
              *(float *)&v59[24] = (float)(int)v39;
              *(float *)&v59[28] = (float)SHIDWORD(v39);
              v59[2] = 1;
              v7 = CSurfaceDrawListBrush::CreateWithContentRect(
                     (__int64)&Destination,
                     (__int16 *)v59,
                     (float *)&v59[16],
                     (__int64)&v72 + 8);
              if ( (_BYTE)v73 )
              {
                v43 = *(CSurfaceDrawListBrush **)v72;
                *(_QWORD *)v72 = *((_QWORD *)&v72 + 1);
                if ( v43 )
                {
                  CSurfaceDrawListBrush::`vector deleting destructor'(v43, 1);
                }
              }
              if ( (v7 & 0x80000000) == 0 )
              {
                v63 = 0LL;
                v64 = 0LL;
                D2DMatrixHelper::ComputeRectangleTransform((CDrawListCache *)((char *)v58[0] + 32), &v71, &v63, v42);
                v46 = v58[0];
                v47 = v64;
                *(struct D2D_RECT_F *)((char *)v58[0] + 8) = v63;
                *((_QWORD *)v46 + 3) = v47;
                *a3 = v58[0];
                v58[0] = 0LL;
              }
              else
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x37Bu, 0LL);
              }
              CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&Destination);
              if ( v58[0] )
              {
                CSurfaceDrawListBrush::`vector deleting destructor'(v58[0], 1);
              }
            }
            else
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x365u, 0LL);
              wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)v58);
              CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v75);
            }
            goto LABEL_20;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x35Eu, 0LL);
        }
        wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)v58);
      }
      CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v75);
      CDrawingContext::PopTransformInternal(*(CDrawingContext **)this, 1);
    }
    CDrawingContext::PopLayer(*(__m128 **)this, v37, v38);
  }
LABEL_20:
  if ( v28 )
  {
    (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return v7;
}
