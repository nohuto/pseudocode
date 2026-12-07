/*
 * XREFs of ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCEnvironmentLight@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?Draw@CSceneWorld@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@PEAUISpectreLightNode@@V?$allocator@PEAUISpectreLightNode@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCSpectreCallbackRenderer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?Create@CSpectreCallbackRenderer@@SAJPEAUISpectreWorld@@AEBUD2D_MATRIX_4X4_F@@AEBUD2D_VECTOR_3F@@MMV?$span@PEAVCLight@@$0?0@gsl@@PEAPEAV1@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1M@Z
 *     ?DrawCustomCallbackRendererInternal@CD2DContext@@AEAAJPEAUID2D1PrivateCompositorRenderer@@@Z
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetD3DMatrix@CMILMatrix@@QEBA?AU_D3DMATRIX@@XZ
 *     ?GetExistingDevice@CDeviceManager@@QEBAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetSpectreRenderer@CSceneResourceManager@@QEBAPEAUISpectreRenderer@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Transform3DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_3F@@AEBU2@@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     ?UpdateSceneLightInfo@CLight@@QEAAJPEBVCDrawingContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__CCursorState::AddShadowToShape_::_58_::_lambda_2___::_final_action__CCursorState::AddShadowToShape_::_58_::_lambda_2___
 *     gsl::final_action__CDrawingContext::DrawScene3D_::_26_::_lambda_2___::_final_action__CDrawingContext::DrawScene3D_::_26_::_lambda_2___
 *     gsl::final_action__CShapeTree::RenderIntermediate_::_2_::_lambda_2___::_final_action__CShapeTree::RenderIntermediate_::_2_::_lambda_2___
 *     gsl::final_action__CSpectreCallbackRenderer::Render_::_5_::_lambda_1___::_final_action__CSpectreCallbackRenderer::Render_::_5_::_lambda_1___
 *     memset_0
 *     sqrtf_0
 */

__int64 __fastcall CDrawingContext::DrawScene3D(
        CDrawingContext *this,
        struct ISpectreWorld *a2,
        struct CEnvironmentLight *a3,
        const struct CMILMatrix *a4)
{
  unsigned __int64 v4; // r15
  unsigned __int32 v6; // edi
  struct CVisual *CurrentVisual; // rax
  const struct CMILMatrix *TopByReference; // rax
  __int128 *v11; // r9
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _QWORD *v16; // rax
  unsigned int v17; // ebx
  struct ISpectreRenderer *SpectreRenderer; // rsi
  signed __int32 v19; // eax
  __int32 v20; // xmm8_4
  __m128 v21; // xmm7
  struct D2D_VECTOR_3F *v22; // rax
  __m128 v23; // xmm2
  float v24; // xmm10_4
  void (__fastcall *v25)(struct ISpectreRenderer *, struct _LUID *); // rax
  float v26; // xmm0_4
  int v27; // xmm10_4
  signed __int32 v28; // eax
  int v29; // eax
  float v30; // xmm7_4
  signed __int32 v31; // eax
  __int64 v32; // rbx
  struct _D3DMATRIX *D3DMatrix; // rax
  __int64 v34; // r8
  signed __int32 v35; // eax
  signed __int32 v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rbx
  __int64 v40; // r8
  signed __int32 v41; // eax
  CDeviceManager *v42; // rcx
  signed __int32 ExistingDevice; // eax
  __m128 v44; // xmm0
  struct ID2D1PrivateCompositorRenderer *v45; // rbx
  __m128 v46; // xmm3
  int v47; // ecx
  __m128 v48; // xmm1
  signed __int32 v49; // eax
  struct IRenderTargetBitmap *v50; // rbx
  __int64 (__fastcall ***v51)(_QWORD, GUID *, struct D2D_VECTOR_3F *); // rdi
  signed __int32 v52; // eax
  __int64 v53; // rax
  __int64 (__fastcall *v54)(struct ISpectreRenderer *); // rax
  __int64 v55; // r13
  __int64 v56; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v57; // r8
  char v58; // si
  __int64 v59; // rsi
  __int64 v60; // rdx
  unsigned __int64 v61; // rcx
  size_t v62; // rdi
  __int64 v63; // rsi
  void (__fastcall *v64)(__int64, __int64); // rdi
  __int64 v65; // rax
  void (__fastcall *v66)(__int64, __int64); // rdi
  __int64 v67; // rax
  struct _D3DMATRIX *v68; // rax
  __int64 v69; // r9
  signed __int32 v70; // eax
  __int64 v71; // rax
  signed __int32 v72; // eax
  signed __int32 v73; // eax
  int v75; // [rsp+28h] [rbp-E0h]
  __int64 v76; // [rsp+48h] [rbp-C0h] BYREF
  struct ID2D1PrivateCompositorRenderer *v77; // [rsp+50h] [rbp-B8h] BYREF
  struct IRenderTargetBitmap *v78; // [rsp+58h] [rbp-B0h] BYREF
  struct D2D_VECTOR_3F v79; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v80; // [rsp+70h] [rbp-98h] BYREF
  __int64 v81; // [rsp+80h] [rbp-88h]
  CDrawingContext *v82; // [rsp+88h] [rbp-80h] BYREF
  char v83; // [rsp+90h] [rbp-78h]
  _BYTE v84[24]; // [rsp+98h] [rbp-70h] BYREF
  struct _LUID v85; // [rsp+B0h] [rbp-58h] BYREF
  struct _D3DMATRIX v86; // [rsp+B8h] [rbp-50h] BYREF
  int v87; // [rsp+F8h] [rbp-10h]
  __int128 v88; // [rsp+108h] [rbp+0h] BYREF
  char v89; // [rsp+118h] [rbp+10h]
  __int64 v90; // [rsp+120h] [rbp+18h] BYREF
  int v91; // [rsp+128h] [rbp+20h]
  __int64 v92; // [rsp+130h] [rbp+28h] BYREF
  int v93; // [rsp+138h] [rbp+30h]
  float v94; // [rsp+140h] [rbp+38h] BYREF
  float v95; // [rsp+144h] [rbp+3Ch]
  float v96; // [rsp+148h] [rbp+40h]
  struct D2D_RECT_F v97; // [rsp+158h] [rbp+50h] BYREF
  struct D2D_VECTOR_3F v98; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v99[2]; // [rsp+178h] [rbp+70h] BYREF
  int v100; // [rsp+188h] [rbp+80h]
  int v101; // [rsp+18Ch] [rbp+84h]
  unsigned int v102; // [rsp+190h] [rbp+88h]
  _QWORD v103[3]; // [rsp+198h] [rbp+90h] BYREF
  struct D2D_RECT_F v104; // [rsp+1B0h] [rbp+A8h] BYREF
  int v105; // [rsp+1C0h] [rbp+B8h]
  int v106; // [rsp+1C4h] [rbp+BCh]
  struct _D3DMATRIX v107; // [rsp+1C8h] [rbp+C0h] BYREF
  int v108; // [rsp+208h] [rbp+100h]

  v4 = 0LL;
  v6 = 0;
  CurrentVisual = CDrawingContext::GetCurrentVisual(this);
  if ( *((_QWORD *)CurrentVisual + 85) > *(_QWORD *)(*((_QWORD *)CurrentVisual + 3) + 720LL) )
  {
    dword_1803F9664 |= 4u;
    TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 280));
    v12 = *v11;
    v13 = v11[1];
    v87 = *((_DWORD *)v11 + 16);
    *(_OWORD *)&v86._11 = v12;
    v14 = v11[2];
    *(_OWORD *)&v86._21 = v13;
    v15 = v11[3];
    *(_OWORD *)&v86._31 = v14;
    *(_OWORD *)&v86._41 = v15;
    CMILMatrix::Multiply((CMILMatrix *)&v86, TopByReference);
    v103[0] = a3;
    v99[1] = v103;
    v16 = v103;
    v99[0] = v103;
    v100 = 3;
    v101 = 3;
    v102 = 1;
    v17 = 0;
    while ( 1 )
    {
      CLight::UpdateSceneLightInfo((CLight *)v16[v17++], this);
      if ( v17 >= v102 )
      {
        break;
      }
      v16 = (_QWORD *)v99[0];
    }
    SpectreRenderer = CSceneResourceManager::GetSpectreRenderer(*((CSceneResourceManager **)g_pComposition + 89));
    if ( !SpectreRenderer )
    {
      goto LABEL_74;
    }
    v92 = 0LL;
    v93 = 0;
    v90 = 0LL;
    v91 = 0;
    (*(void (__fastcall **)(struct ISpectreWorld *, __int64 *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v92, &v90);
    *(_QWORD *)&v104.left = v92;
    *(_QWORD *)&v104.right = v90;
    v105 = v93;
    memset(v84, 0, sizeof(v84));
    v106 = v91;
    CMILMatrix::Transform3DBoundsHelper<1>((__int64)&v86, &v104.left, (float *)v84);
    v19 = CDrawingContext::PushGpuClipRectInternal((__int64)this, 0LL, (__m128 *)v84, 1LL, 0);
    v6 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x3FEu, 0LL);
      goto LABEL_74;
    }
    COERCE_FLOAT(v20 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
    v82 = this;
    v83 = 1;
    if ( COERCE_FLOAT(LODWORD(v86._44) & v20) < 0.000081380211
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(v86._44 - 1.0) & v20) < 0.000081380211 )
    {
      v21 = (__m128)LODWORD(FLOAT_1_0);
    }
    else
    {
      v21 = (__m128)LODWORD(FLOAT_1_0);
      v21.m128_f32[0] = 1.0 / v86._44;
    }
    v94 = v21.m128_f32[0] * v86._41;
    v95 = v21.m128_f32[0] * v86._42;
    v79.x = fmaxf(COERCE_FLOAT(v90 & v20), COERCE_FLOAT(v92 & v20));
    v79.y = fmaxf(COERCE_FLOAT(HIDWORD(v90) & v20), COERCE_FLOAT(HIDWORD(v92) & v20));
    v79.z = fmaxf(COERCE_FLOAT(v91 & v20), COERCE_FLOAT(v93 & v20));
    v22 = CMILMatrix::Transform3DVector((CMILMatrix *)&v86, &v98, &v79);
    v23 = v21;
    v24 = sqrtf_0(
            (float)((float)((float)(v21.m128_f32[0] * v22->y) * (float)(v21.m128_f32[0] * v22->y))
                  + (float)((float)(v21.m128_f32[0] * v22->x) * (float)(v21.m128_f32[0] * v22->x)))
          + (float)((float)(v21.m128_f32[0] * v22->z) * (float)(v21.m128_f32[0] * v22->z)))
        + 1.0;
    v25 = *(void (__fastcall **)(struct ISpectreRenderer *, struct _LUID *))(*(_QWORD *)SpectreRenderer + 24LL);
    v26 = v24 + v24;
    *(float *)&v27 = v24 * 4.0;
    v96 = (float)(v21.m128_f32[0] * v86._43) + v26;
    v25(SpectreRenderer, &v85);
    if ( CCommonRegistryData::Scene::EnableDrawToBackbuffer
      && v85.LowPart == *((_DWORD *)this + 12)
      && v85.HighPart == *((_DWORD *)this + 13)
      && !*((_DWORD *)this + 60) )
    {
      v78 = 0LL;
      v28 = CDrawingContext::CTryIgnoreCpuClippingScope::Enter(&v78, this, &v104, (__int64)&v86);
      v6 = v28;
      if ( v28 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x42Cu, 0LL);
        goto LABEL_31;
      }
      v29 = *((_DWORD *)this + 790);
      if ( v29 )
      {
        v30 = *(float *)(*((_QWORD *)this + 394) + 4LL * (unsigned int)(v29 - 1));
      }
      else
      {
        v30 = FLOAT_1_0;
      }
      LOBYTE(v76) = 0;
      *(_QWORD *)&v88 = &v76;
      *((_QWORD *)&v88 + 1) = this;
      v89 = 1;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v30 - 1.0) & v20) >= 0.0000011920929 )
      {
        v97 = 0LL;
        CDrawingContext::GetClipBoundsWorld((__int64)this, &v97.left);
        v31 = CDrawingContext::PushD2DLayer(this, 0LL, &v97, 0LL, 0LL, v30, 0, 0);
        v6 = v31;
        if ( v31 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x444u, 0LL);
LABEL_30:
          gsl::final_action__CDrawingContext::DrawScene3D_::_26_::_lambda_2___::_final_action__CDrawingContext::DrawScene3D_::_26_::_lambda_2___((__int64)&v88);
LABEL_31:
          CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v78);
LABEL_65:
          gsl::final_action__CCursorState::AddShadowToShape_::_58_::_lambda_2___::_final_action__CCursorState::AddShadowToShape_::_58_::_lambda_2___((__int64)&v82);
LABEL_74:
          DynArrayImpl<1>::~DynArrayImpl<1>((__int64)v99);
          return v6;
        }
        LOBYTE(v76) = 1;
      }
      v32 = v99[0];
      v77 = 0LL;
      gsl::details::extent_type<-1>::extent_type<-1>(&v80, v102);
      if ( (_QWORD)v80 == -1LL || !v32 && (_QWORD)v80 )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      D3DMatrix = CMILMatrix::GetD3DMatrix(&v86, &v107);
      *(_QWORD *)&v97.left = v34;
      *(_QWORD *)&v97.right = v32;
      v35 = CSpectreCallbackRenderer::Create(a2, D3DMatrix, (__int64)&v94, 0.1, v27, (__int128 *)&v97, (__int64 *)&v77);
      v6 = v35;
      if ( v35 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x44Fu, 0LL);
      }
      else
      {
        v36 = CDrawingContext::ApplyRenderStateInternal(this, 0LL);
        v6 = v36;
        if ( v36 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x451u, 0LL);
        }
        else
        {
          v39 = *((_QWORD *)this + 4);
          CD2DContext::FlushDrawList((CD2DContext *)(v39 + 16), v37, v38);
          v41 = CD2DContext::DrawCustomCallbackRendererInternal((CD2DContext *)(v39 + 16), v77, v40);
          v6 = v41;
          if ( v41 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x452u, 0LL);
          }
        }
      }
      wil::com_ptr_t<CSpectreCallbackRenderer,wil::err_returncode_policy>::~com_ptr_t<CSpectreCallbackRenderer,wil::err_returncode_policy>((__int64 *)&v77);
      goto LABEL_30;
    }
    v88 = 0LL;
    CDrawingContext::GetClipBoundsWorld((__int64)this, (float *)&v88);
    v77 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v77);
    ExistingDevice = CDeviceManager::GetExistingDevice(v42, v85, &v77);
    v6 = ExistingDevice;
    if ( ExistingDevice < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ExistingDevice, 0x45Cu, 0LL);
      goto LABEL_64;
    }
    v44 = (__m128)DWORD2(v88);
    v45 = v77;
    *(_QWORD *)&v97.left = 0LL;
    v97.right = *((float *)&v88 + 2) - *(float *)&v88;
    v97.bottom = *((float *)&v88 + 3) - *((float *)&v88 + 1);
    v46.m128_f32[0] = (float)(*((float *)&v88 + 3) - *((float *)&v88 + 1)) - 0.0;
    LODWORD(v98.x) = 87;
    *(_QWORD *)&v98.y = 1LL;
    v47 = (int)(float)((float)(*((float *)&v88 + 2) - *(float *)&v88) - 0.0);
    *(_DWORD *)&v84[8] = -1;
    *(_QWORD *)&v84[12] = 0LL;
    v84[20] = 0;
    v78 = 0LL;
    v48.m128_f32[0] = (float)(*((float *)&v88 + 2) - *(float *)&v88) - 0.0;
    v44.m128_f32[0] = (float)v47;
    LODWORD(v79.x) = v47 - _mm_cvtsi128_si32((__m128i)_mm_cmplt_ss(v44, v48));
    v23.m128_f32[0] = (float)(int)v46.m128_f32[0];
    *(_QWORD *)v84 = *((_QWORD *)v77 + 118);
    LODWORD(v79.y) = (int)v46.m128_f32[0] - _mm_cvtsi128_si32((__m128i)_mm_cmplt_ss(v23, v46));
    *(_WORD *)&v84[21] = 0;
    v84[23] = 0;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v78);
    DWORD2(v80) = 12;
    *(_QWORD *)&v80 = "DWM DwmScene";
    v49 = CD3DDevice::CreateRenderTargetBitmap(
            (__int64)v45,
            (const struct CResourceTag *)&v80,
            (struct ID3D11Texture2D *)&v79,
            (struct PixelFormatInfo *)&v98,
            (struct RenderTargetInfo *)v84,
            3,
            &v78);
    v6 = v49;
    if ( v49 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, 0x478u, 0LL);
      goto LABEL_63;
    }
    v50 = v78;
    *(_QWORD *)&v79.x = 0LL;
    v51 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct D2D_VECTOR_3F *))(*(__int64 (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v78 + 144LL))(v78);
    wil::com_ptr_t<IDeviceTexture,wil::err_returncode_policy>::reset(&v79);
    v52 = (**v51)(v51, &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f, &v79);
    v6 = v52;
    if ( v52 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x47Du, 0LL);
LABEL_69:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v79);
LABEL_63:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v78);
LABEL_64:
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v77);
      goto LABEL_65;
    }
    CMILMatrix::Translate((CMILMatrix *)&v86, COERCE_FLOAT(v88 ^ _xmm), COERCE_FLOAT(DWORD1(v88) ^ _xmm));
    v53 = *(_QWORD *)SpectreRenderer;
    v94 = v94 - *(float *)&v88;
    v54 = *(__int64 (__fastcall **)(struct ISpectreRenderer *))(v53 + 40);
    v95 = v95 - *((float *)&v88 + 1);
    v55 = v54(SpectreRenderer);
    v81 = 0LL;
    v80 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 8LL))(v55);
    *(_QWORD *)v84 = v55;
    v58 = 1;
    *(_QWORD *)&v84[8] = &v80;
    v84[16] = 1;
    if ( !v102 || (v107 = v86, v108 = v87, !CMILMatrix::Invert((CMILMatrix *)&v107, v56, v57)) )
    {
LABEL_54:
      (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v55 + 16LL))(v55, &v94);
      v66 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v55 + 24LL);
      v67 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v79.x + 120LL))(*(_QWORD *)&v79.x, 0LL);
      v66(v55, v67);
      (*(void (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)v55 + 32LL))(v55, &v97);
      v68 = CMILMatrix::GetD3DMatrix(&v86, &v107);
      LOBYTE(v69) = 1;
      LOBYTE(v75) = v58;
      v70 = (*(__int64 (__fastcall **)(__int64, struct ISpectreWorld *, struct _D3DMATRIX *, __int64, int))(*(_QWORD *)v55 + 40LL))(
              v55,
              a2,
              v68,
              v69,
              v75);
      v6 = v70;
      if ( v70 >= 0 )
      {
        gsl::final_action__CSpectreCallbackRenderer::Render_::_5_::_lambda_1___::_final_action__CSpectreCallbackRenderer::Render_::_5_::_lambda_1___(v84);
        if ( (_QWORD)v80 )
        {
          std::_Deallocate<16>((void *)v80, (v81 - v80) & 0xFFFFFFFFFFFFFFF8uLL);
          v81 = 0LL;
          v80 = 0LL;
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v79);
        if ( g_LockAndReadSceneOffscreenTexture )
        {
          v71 = (*(__int64 (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v50 + 144LL))(v50);
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v71 + 112LL))(
            v71,
            ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
        }
        v72 = CDrawingContext::PushTransformInternal(
                (const void **)this,
                0LL,
                (const struct CMILMatrix *)&CMILMatrix::Identity,
                0,
                1);
        v6 = v72;
        if ( v72 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v72, 0x4BDu, 0LL);
        }
        else
        {
          *(_QWORD *)&v98.x = this;
          LOBYTE(v98.z) = 1;
          v73 = CDrawingContext::DrawBitmapRealization(
                  (__int64)this,
                  ((unsigned __int64)v50 + 8) & -(__int64)(v50 != 0LL),
                  &v97.left,
                  (float *)&v88,
                  SLODWORD(FLOAT_1_0));
          v6 = v73;
          if ( v73 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v73, 0x4C6u, 0LL);
          }
          gsl::final_action__CShapeTree::RenderIntermediate_::_2_::_lambda_2___::_final_action__CShapeTree::RenderIntermediate_::_2_::_lambda_2___((__int64)&v98);
        }
        goto LABEL_63;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0x4B2u, 0LL);
      gsl::final_action__CSpectreCallbackRenderer::Render_::_5_::_lambda_1___::_final_action__CSpectreCallbackRenderer::Render_::_5_::_lambda_1___(v84);
      if ( (_QWORD)v80 )
      {
        std::_Deallocate<16>((void *)v80, (v81 - v80) & 0xFFFFFFFFFFFFFFF8uLL);
        v81 = 0LL;
        v80 = 0LL;
      }
      goto LABEL_69;
    }
    v59 = *((_QWORD *)&v80 + 1);
    v60 = v80;
    v61 = (__int64)(*((_QWORD *)&v80 + 1) - v80) >> 3;
    if ( v102 < v61 )
    {
      v59 = v80 + 8LL * v102;
LABEL_48:
      *((_QWORD *)&v80 + 1) = v59;
      goto LABEL_49;
    }
    if ( v102 > v61 )
    {
      if ( v102 <= (unsigned __int64)((v81 - (__int64)v80) >> 3) )
      {
        v62 = 8 * (v102 - v61);
        memset_0(*((void **)&v80 + 1), 0, v62);
        v60 = v80;
        v59 += v62;
        goto LABEL_48;
      }
      std::vector<ISpectreLightNode *>::_Resize_reallocate<std::_Value_init_tag>((const void **)&v80, v102);
      v59 = *((_QWORD *)&v80 + 1);
      v60 = v80;
    }
LABEL_49:
    if ( (v59 - v60) >> 3 )
    {
      do
      {
        if ( (*(int (__fastcall **)(_QWORD, struct _D3DMATRIX *, unsigned __int64))(**(_QWORD **)(v99[0]
                                                                                                + 8LL * (unsigned int)v4)
                                                                                  + 296LL))(
               *(_QWORD *)(v99[0] + 8LL * (unsigned int)v4),
               &v107,
               v60 + 8 * v4) >= 0 )
        {
          v63 = *(_QWORD *)(v80 + 8 * v4);
          v64 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v63 + 24LL);
          v65 = (*(__int64 (__fastcall **)(struct ISpectreWorld *))(*(_QWORD *)a2 + 40LL))(a2);
          v64(v63, v65);
        }
        ++v4;
        v60 = v80;
      }
      while ( v4 < (__int64)(*((_QWORD *)&v80 + 1) - v80) >> 3 );
    }
    v58 = 0;
    goto LABEL_54;
  }
  return v6;
}
