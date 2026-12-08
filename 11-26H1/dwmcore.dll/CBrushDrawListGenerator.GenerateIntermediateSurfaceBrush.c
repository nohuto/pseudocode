/*
 * XREFs of ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 * Callers:
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CCpuClip@@QEAA@XZ
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ??R?$default_delete@VCSurfaceDrawListBrush@@@std@@QEBAXPEAVCSurfaceDrawListBrush@@@Z
 *     ?ComputeBrushClamp@CBrushDrawListGenerator@@CAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAPEAVCShape@@@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CVisual@@QEBAAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEBAXPEAVCCpuClip@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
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
 *     ?reset@?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAAXPEAVCShape@@@Z
 *     ?ResolveClip@CCpuClip@@QEAAJPEAPEBVCShape@@PEAVCMILMatrix@@@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_s
 *     sqrtf_0
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CBrushDrawListGenerator::GenerateIntermediateSurfaceBrush(
        CBrushDrawListGenerator *this,
        const struct CBrushDrawListGenerator::GenerateDrawListProperties *a2,
        struct CSurfaceDrawListBrush **a3,
        double a4)
{
  DWORD v6; // edi
  CMatrixStack *v7; // rcx
  unsigned int v9; // ebx
  float v10; // xmm10_4
  float v11; // xmm9_4
  rsize_t v12; // rdx
  __int64 v13; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v14; // r8
  float v15; // xmm6_4
  float v16; // xmm4_4
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  float v19; // xmm8_4
  float v20; // xmm6_4
  CDrawingContext *v21; // rbx
  float v22; // xmm8_4
  float v23; // xmm6_4
  __int64 v24; // rax
  signed __int32 v25; // eax
  CDrawListCache *v26; // rbx
  signed __int32 v27; // eax
  signed __int32 DrawList; // eax
  signed __int32 v29; // eax
  signed __int32 v30; // eax
  signed __int32 v31; // eax
  __int64 v32; // rax
  int v33; // rdx^4
  struct D2D_MATRIX_3X2_F *v34; // r9
  __int64 v35; // rcx
  CSurfaceDrawListBrush *v36; // rdx
  __int64 v37; // rcx
  int v38; // edi
  signed __int32 v39; // eax
  float *v41; // rbx
  CDrawListCache *v42; // rcx
  __int64 v43; // xmm1_8
  struct CVisual *CurrentVisual; // rax
  __int64 v45; // rcx
  __int64 Bounds; // rax
  int v47; // xmm1_4
  signed __int32 v48; // eax
  signed __int32 v49; // eax
  struct D2D_VECTOR_2F v50; // [rsp+30h] [rbp-D0h] BYREF
  struct D2D_RECT_F v51; // [rsp+40h] [rbp-C0h] BYREF
  struct D2D_RECT_F v52; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A0h]
  _DWORD v54[2]; // [rsp+68h] [rbp-98h] BYREF
  __m128 v55[4]; // [rsp+70h] [rbp-90h] BYREF
  char v56; // [rsp+B0h] [rbp-50h]
  __int16 v57; // [rsp+B1h] [rbp-4Fh]
  char v58; // [rsp+B3h] [rbp-4Dh]
  _OWORD v59[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v60; // [rsp+100h] [rbp+0h]
  struct D2D_RECT_F v61; // [rsp+110h] [rbp+10h] BYREF
  CDrawListCache *v62[2]; // [rsp+120h] [rbp+20h] BYREF
  struct CShape *v63[2]; // [rsp+130h] [rbp+30h] BYREF
  int v64; // [rsp+140h] [rbp+40h]
  int v65; // [rsp+144h] [rbp+44h]
  _BYTE v66[4496]; // [rsp+150h] [rbp+50h] BYREF
  __int128 Destination; // [rsp+12E0h] [rbp+11E0h] BYREF
  __int128 v68; // [rsp+12F0h] [rbp+11F0h] BYREF
  __int128 v69; // [rsp+1300h] [rbp+1200h]
  __int128 v70; // [rsp+1310h] [rbp+1210h]
  int v71; // [rsp+1320h] [rbp+1220h]

  v6 = 0;
  v7 = (CMatrixStack *)(*(_QWORD *)this + 280LL);
  v60 = 0;
  v61 = 0LL;
  v51 = 0LL;
  CMatrixStack::Top(v7, (struct CMILMatrix *)v59);
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)this + 24LL) + 88LL))(
    *(_QWORD *)(*(_QWORD *)this + 24LL),
    v54);
  v9 = *((_DWORD *)this + 10);
  v10 = (float)v54[0];
  v11 = (float)v54[1];
  *(_QWORD *)&v69 = 0LL;
  Destination = 0LL;
  v68 = 0LL;
  memcpy_s(&Destination, v12, (char *)this + 8, 8LL * v9);
  if ( *(_QWORD *)a2 )
  {
    *((_QWORD *)&Destination + v9++) = *(_QWORD *)a2;
  }
  if ( !v9 )
  {
    goto LABEL_4;
  }
  v38 = *((_DWORD *)a2 + 4);
  *(_QWORD *)&v52.left = v62;
  v62[0] = 0LL;
  *(_QWORD *)&v52.right = 0LL;
  LOBYTE(v53) = 1;
  gsl::details::extent_type<-1>::extent_type<-1>(v63, v9);
  if ( v63[0] == (struct CShape *)-1LL )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v63[1] = (struct CShape *)&Destination;
  v6 = CBrushDrawListGenerator::ComputeBrushClamp((unsigned __int64 *)v63, v38, (float *)a2 + 5, &v52.right);
  if ( (_BYTE)v53 )
  {
    std::unique_ptr<CShape>::reset(
      *(__int64 (__fastcall *****)(_QWORD, __int64))&v52.left,
      *(__int64 (__fastcall ****)(_QWORD, __int64))&v52.right);
  }
  if ( (v6 & 0x80000000) == 0 )
  {
    v39 = (*(__int64 (__fastcall **)(CDrawListCache *, struct D2D_RECT_F *, _QWORD))(*(_QWORD *)v62[0] + 48LL))(
            v62[0],
            &v61,
            0LL);
    v6 = v39;
    if ( v39 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x2C9u, 0LL);
      std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))v62);
      return v6;
    }
    if ( v62[0] )
    {
      (**(void (__fastcall ***)(CDrawListCache *, __int64))v62[0])(v62[0], 1LL);
    }
LABEL_4:
    if ( *((_BYTE *)a2 + 93) )
    {
      v51 = v61;
      v71 = v60;
      Destination = v59[0];
      v68 = v59[1];
      v69 = v59[2];
      v70 = v59[3];
      if ( CMILMatrix::Invert((CMILMatrix *)&Destination, v13, v14) )
      {
        CurrentVisual = CDrawingContext::GetCurrentVisual(*(CDrawingContext **)this);
        Bounds = CVisual::GetBounds((__int64)CurrentVisual, *(_QWORD *)(v45 + 7944));
        v47 = *(_DWORD *)(Bounds + 20);
        v64 = *(_DWORD *)(Bounds + 16);
        v65 = v47;
        v63[1] = (struct CShape *)__PAIR64__(LODWORD(v11), LODWORD(v10));
        v63[0] = 0LL;
        CMILMatrix::Transform3DBoundsHelper<1>((__int64)&Destination, (float *)v63, (float *)v63);
        *(_OWORD *)&a4 = LODWORD(v63[0]);
        v10 = *(float *)&v63[1] - *(float *)v63;
        v11 = *((float *)&v63[1] + 1) - *((float *)v63 + 1);
        if ( *(float *)v63 > v61.left )
        {
          v61.left = *(FLOAT *)v63;
        }
        if ( *((float *)v63 + 1) > v61.top )
        {
          v61.top = *((FLOAT *)v63 + 1);
        }
        if ( v61.right > *(float *)&v63[1] )
        {
          v61.right = *(FLOAT *)&v63[1];
        }
        if ( v61.bottom > *((float *)&v63[1] + 1) )
        {
          v61.bottom = *((FLOAT *)&v63[1] + 1);
        }
        if ( IsEmpty(&v61) )
        {
          *(_QWORD *)&v61.right = 0LL;
          *(_QWORD *)&v61.left = 0LL;
        }
      }
    }
    if ( !*((_BYTE *)a2 + 92) )
    {
LABEL_6:
      if ( v61.right <= v61.left || v61.bottom <= v61.top )
      {
        *a3 = 0LL;
        return v6;
      }
      v50.x = 0.0;
      LODWORD(v62[0]) = 0;
      CMILMatrix::Get2DScaleDimensionsWithPerspective((__int64)v59, &v50, (float *)v62, &v51.left);
      v15 = FLOAT_1_0;
      v16 = FLOAT_1_0;
      if ( *((_DWORD *)this + 10) == 1 )
      {
        v41 = (float *)*((_QWORD *)this + 1);
        if ( v41 )
        {
          v15 = sqrtf_0((float)(v41[3] * v41[3]) + (float)(v41[2] * v41[2]));
          v16 = sqrtf_0((float)(v41[5] * v41[5]) + (float)(v41[4] * v41[4]));
        }
      }
      v17 = (__m128)LODWORD(FLOAT_1_0);
      v18.m128_f32[0] = (float)(v50.x / fmaxf(1.0, v15 * v50.x)) * (float)(v61.right - v61.left);
      v17.m128_f32[0] = (float)(int)v18.m128_f32[0];
      v19 = (float)((int)v18.m128_f32[0] - _mm_cvtsi128_si32((__m128i)_mm_cmplt_ss(v17, v18)));
      *(float *)v63 = v19;
      v18.m128_f32[0] = (float)(*(float *)v62 / fmaxf(1.0, v16 * *(float *)v62)) * (float)(v61.bottom - v61.top);
      *(float *)&a4 = (float)(int)v18.m128_f32[0];
      v20 = (float)((int)v18.m128_f32[0] - _mm_cvtsi128_si32((__m128i)_mm_cmplt_ss(*(__m128 *)&a4, v18)));
      *((float *)v63 + 1) = v20;
      if ( v19 > v10 )
      {
        *(float *)v63 = v10;
        v19 = v10;
      }
      if ( v20 > v11 )
      {
        v20 = v11;
        *((float *)v63 + 1) = v11;
      }
      v21 = *(CDrawingContext **)this;
      v22 = v19 / (float)(v61.right - v61.left);
      v62[0] = 0LL;
      v23 = v20 / (float)(v61.bottom - v61.top);
      v24 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)v21 + 2) + 16LL))((__int64)v21 + 16);
      LODWORD(v51.right) = 31;
      *(_QWORD *)&v51.left = "DWM Drawlist Brush intermediate";
      v25 = CDrawingContext::PushOffScreenRenderingLayer(
              (__int64)v21,
              (struct CResourceTag *)&v51,
              (unsigned int *)v63,
              *(_DWORD *)(v24 + 8),
              2,
              v62);
      v26 = v62[0];
      v6 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x346u, 0LL);
      }
      else
      {
        v55[1] = (__m128)_mm_load_si128((const __m128i *)&_xmm);
        v58 = 0;
        v55[3] = (__m128)_mm_load_si128((const __m128i *)&_xmm);
        v55[0] = (__m128)_mm_load_si128((const __m128i *)&_xmm);
        v55[2] = (__m128)_mm_load_si128((const __m128i *)&_xmm);
        v56 = -86;
        v57 = 41;
        CMILMatrix::Translate(
          (CMILMatrix *)v55,
          COERCE_FLOAT(LODWORD(v61.left) ^ _xmm),
          COERCE_FLOAT(LODWORD(v61.top) ^ _xmm));
        CMILMatrix::Scale((CMILMatrix *)v55, v22, v23, 1.0);
        v27 = CDrawingContext::PushTransformInternal(*(const void ***)this, 0LL, (const struct CMILMatrix *)v55, 0, 1);
        v6 = v27;
        if ( v27 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x34Fu, 0LL);
        }
        else
        {
          CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v66);
          DrawList = CBrushDrawListGenerator::GenerateDrawList(
                       (CDrawingContext **)this,
                       a2,
                       (struct CDrawListEntryBuilder *)v66);
          v6 = DrawList;
          if ( DrawList < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x353u, 0LL);
          }
          else
          {
            v62[0] = 0LL;
            v29 = CDrawListCache::InternalCreate(1, v62);
            v6 = v29;
            if ( v29 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x356u, 0LL);
            }
            else
            {
              CDrawListCache::Update(v62[0], *(struct CDrawingContext **)this, (struct CDrawListEntryBuilder *)v66);
              v30 = CDrawListCache::Render((__int64)v62[0], *(CDrawingContext **)this, v55, 1.0, 5);
              v6 = v30;
              if ( v30 >= 0 )
              {
                CDrawingContext::PopTransformInternal(*(CDrawingContext **)this, 1);
                v31 = CDrawingContext::PopLayer(*(CDrawingContext **)this);
                v6 = v31;
                if ( v31 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x365u, 0LL);
                  wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)v62);
                  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v66);
                }
                else
                {
                  wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)v62);
                  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v66);
                  v62[0] = 0LL;
                  LOBYTE(v64) = 0;
                  *(_OWORD *)v63 = 0LL;
                  wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=(
                    (__int64 *)&v63[1],
                    ((unsigned __int64)v26 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v26 >> 64));
                  LODWORD(v32) = 0;
                  v33 = 0;
                  if ( v63[1] )
                  {
                    v32 = *(_QWORD *)(*(__int64 (__fastcall **)(struct CShape *, _DWORD *))(*(_QWORD *)v63[1] + 32LL))(
                                       v63[1],
                                       v54);
                    v33 = HIDWORD(v32);
                  }
                  *(_QWORD *)&v51.left = 0LL;
                  *(_QWORD *)&v52.left = v62;
                  LOWORD(v50.x) = SamplerMode::k_ClampClampLinear;
                  *(_QWORD *)&v52.right = 0LL;
                  LOBYTE(v53) = 1;
                  BYTE2(v50.x) = 1;
                  v51.right = (float)(int)v32;
                  v51.bottom = (float)v33;
                  v6 = CSurfaceDrawListBrush::CreateWithContentRect(
                         (__int64 *)v63,
                         (__int16 *)&v50,
                         &v51.left,
                         (__int64)&v52.right);
                  if ( (_BYTE)v53 )
                  {
                    v35 = *(_QWORD *)&v52.left;
                    v36 = **(CSurfaceDrawListBrush ***)&v52.left;
                    **(_QWORD **)&v52.left = *(_QWORD *)&v52.right;
                    if ( v36 )
                    {
                      std::default_delete<CSurfaceDrawListBrush>::operator()(v35, v36);
                    }
                  }
                  if ( (v6 & 0x80000000) == 0 )
                  {
                    v52 = 0LL;
                    v53 = 0LL;
                    D2DMatrixHelper::ComputeRectangleTransform((CDrawListCache *)((char *)v62[0] + 32), &v61, &v52, v34);
                    v42 = v62[0];
                    v43 = v53;
                    *(struct D2D_RECT_F *)((char *)v62[0] + 8) = v52;
                    *((_QWORD *)v42 + 3) = v43;
                    *a3 = v62[0];
                    v62[0] = 0LL;
                  }
                  else
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x37Bu, 0LL);
                  }
                  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v63[1]);
                  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)v63);
                  if ( v62[0] )
                  {
                    std::default_delete<CSurfaceDrawListBrush>::operator()(v37, v62[0]);
                  }
                }
                goto LABEL_39;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x35Eu, 0LL);
            }
            wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)v62);
          }
          CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v66);
          CDrawingContext::PopTransformInternal(*(CDrawingContext **)this, 1);
        }
        CDrawingContext::PopLayer(*(CDrawingContext **)this);
      }
LABEL_39:
      if ( v26 )
      {
        (*(void (__fastcall **)(CDrawListCache *))(*(_QWORD *)v26 + 16LL))(v26);
      }
      return v6;
    }
    CCpuClip::CCpuClip((CCpuClip *)&Destination);
    CDrawingContext::GetCpuClip(*(CDrawingContext **)this, (struct CCpuClip *)&Destination);
    if ( CCpuClip::HasClip((CCpuClip *)&Destination) )
    {
      v63[0] = 0LL;
      v48 = CCpuClip::ResolveClip((CCpuClip *)&Destination, v63, 0LL);
      v6 = v48;
      if ( v48 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x2F7u, 0LL);
      }
      else
      {
        *(_OWORD *)v62 = 0LL;
        v49 = (*(__int64 (__fastcall **)(struct CShape *, CDrawListCache **, _QWORD))(*(_QWORD *)v63[0] + 48LL))(
                v63[0],
                v62,
                0LL);
        v6 = v49;
        if ( v49 >= 0 )
        {
          if ( *(float *)v62 > v61.left )
          {
            v61.left = *(FLOAT *)v62;
          }
          if ( *((float *)v62 + 1) > v61.top )
          {
            v61.top = *((FLOAT *)v62 + 1);
          }
          if ( v61.right > *(float *)&v62[1] )
          {
            v61.right = *(FLOAT *)&v62[1];
          }
          if ( v61.bottom > *((float *)&v62[1] + 1) )
          {
            v61.bottom = *((FLOAT *)&v62[1] + 1);
          }
          if ( IsEmpty(&v61) )
          {
            *(_QWORD *)&v61.right = 0LL;
            *(_QWORD *)&v61.left = 0LL;
          }
          goto LABEL_79;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, 0x2FAu, 0LL);
      }
      CShapePtr::~CShapePtr((CShapePtr *)&v68);
      return v6;
    }
LABEL_79:
    CShapePtr::~CShapePtr((CShapePtr *)&v68);
    goto LABEL_6;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x2C7u, 0LL);
  if ( v62[0] )
  {
    (**(void (__fastcall ***)(CDrawListCache *, __int64))v62[0])(v62[0], 1LL);
  }
  return v6;
}
