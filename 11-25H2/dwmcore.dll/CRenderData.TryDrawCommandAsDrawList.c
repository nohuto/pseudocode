/*
 * XREFs of ?TryDrawCommandAsDrawList@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@IV?$span@$$CBE$0?0@gsl@@PEA_N@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?CreateRenderingEffect@CCommonRenderingEffectFactory@@QEAAJAEBVCDrawListBitmap@@USamplerMode@@01PEAPEAVCRenderingEffect@@@Z
 *     ?Draw@CLinearGradientLegacyMilBrush@@QEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUD2D_RECT_F@@@Z
 *     ?DrawImageResource_FillMode@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@PEBUD2D_RECT_F@@3M@Z
 *     ?DrawImageResource_TileMode@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@MAEBUD2D_POINT_2F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DrawSolidColorRectangle@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GetBoundsSafe@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetOpacity@CLegacyMilBrush@@KAMMPEAVCFloatResource@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?IsRoundedRectangleGeometry@CRectangleGeometry@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReducesToFillImage@CImageLegacyMilBrush@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderData::TryDrawCommandAsDrawList(
        __int64 a1,
        const struct CVisualTree **a2,
        __int64 a3,
        struct CDrawListEntryBuilder *a4,
        int a5,
        __int64 a6,
        _BYTE *a7)
{
  DWORD v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  struct CImageSource *v15; // r14
  float v16; // xmm3_4
  signed __int32 v17; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r14
  CGeometry *v22; // rdi
  __int64 v23; // rdx
  signed __int32 BoundsSafe; // eax
  __m128 v25; // xmm3
  struct CFloatResource *v26; // rdx
  float v27; // xmm0_4
  float v28; // xmm0_4
  unsigned __int8 (__fastcall *v29)(CGeometry *, __int64); // rax
  __int64 v30; // rsi
  __int64 v31; // r14
  __int64 v32; // rdi
  __int64 i; // rax
  signed __int32 v34; // eax
  __int64 v35; // r14
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdi
  struct CFloatResource *v39; // rdx
  struct _D3DCOLORVALUE v40; // xmm1
  float v41; // xmm0_4
  float v42; // xmm0_4
  signed __int32 v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rax
  struct CImageSource *v46; // rdi
  signed __int32 v47; // eax
  __m128 v48; // xmm3
  struct CFloatResource *v49; // rdx
  float v50; // xmm0_4
  signed __int32 v51; // eax
  signed __int32 v52; // eax
  __int64 v53; // r14
  __int64 v54; // rax
  __int64 v55; // rcx
  struct CImageSource *v56; // rdi
  signed __int32 v57; // eax
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 *v60; // rdi
  __int64 v61; // rdx
  CCommonRenderingEffectFactory *v62; // rcx
  float Opacity; // xmm0_4
  const struct D2D_RECT_F *v64; // r9
  signed __int32 v65; // eax
  signed __int32 v66; // eax
  __int64 v67; // rax
  __int64 (__fastcall *v68)(__int64 *, __int64 (__fastcall ***)()); // rax
  __int64 (__fastcall ***v69)(); // rdx
  signed __int32 v70; // eax
  signed __int32 v71; // eax
  signed __int32 ShapeData; // eax
  const struct D2D_RECT_F *v73; // rdi
  const struct D2D_RECT_F *v74; // rsi
  signed __int32 v75; // eax
  _DWORD v76[4]; // [rsp+30h] [rbp-A1h] BYREF
  __int16 v77; // [rsp+40h] [rbp-91h] BYREF
  char v78; // [rsp+42h] [rbp-8Fh]
  struct D2D_RECT_F v79; // [rsp+50h] [rbp-81h] BYREF
  struct D2D_RECT_F v80; // [rsp+60h] [rbp-71h] BYREF
  __int64 v81; // [rsp+70h] [rbp-61h]
  struct _D3DCOLORVALUE v82; // [rsp+78h] [rbp-59h] BYREF
  __int64 v83; // [rsp+88h] [rbp-49h]
  __int64 (__fastcall **v84)(); // [rsp+90h] [rbp-41h] BYREF
  __int128 v85; // [rsp+98h] [rbp-39h]
  __int64 (__fastcall ***v86)(); // [rsp+C8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+47h]

  *a7 = 0;
  v11 = 0;
  switch ( a5 )
  {
    case 434:
      v44 = *(unsigned int *)(*(_QWORD *)(a6 + 8) + 4LL);
      v45 = *(_QWORD *)(a1 + 136);
      v46 = *(struct CImageSource **)(v45 + 8 * v44);
      if ( v46 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v46 + 64LL))(
               *(_QWORD *)(v45 + 8 * v44),
               83LL) )
        {
          if ( !*(_QWORD *)(a3 + 24) )
          {
            v47 = CRenderData::DrawImageResource_FillMode(a2, a4, v46, 0LL, 0LL, 1.0);
            v11 = v47;
            if ( v47 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x27Du, 0LL);
              return v11;
            }
          }
        }
      }
      goto LABEL_14;
    case 435:
      v19 = *(_QWORD *)(a6 + 8);
      v20 = *(_QWORD *)(a1 + 136);
      v21 = *(_QWORD *)(v20 + 8LL * *(unsigned int *)(v19 + 4));
      v22 = *(CGeometry **)(v20 + 8LL * *(unsigned int *)(v19 + 8));
      if ( !v21 || !v22 )
      {
        goto LABEL_14;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 64LL))(v21, 162LL) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 64LL))(v21, 82LL) )
        {
          if ( (*(unsigned __int8 (__fastcall **)(CGeometry *, __int64))(*(_QWORD *)v22 + 64LL))(v22, 125LL) )
          {
            *(_QWORD *)&v79.left = *(_QWORD *)(v21 + 192);
            if ( !CRectangleGeometry::IsRoundedRectangleGeometry(v22) && !*(_QWORD *)(a3 + 24) && v23 )
            {
              *(struct _D3DCOLORVALUE *)&v82.r = 0LL;
              BoundsSafe = CGeometry::GetBoundsSafe(v22, 0LL, (__int64)&v82);
              v11 = BoundsSafe;
              if ( BoundsSafe < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BoundsSafe, 0x2DAu, 0LL);
                return v11;
              }
              v80 = *(struct D2D_RECT_F *)&v82.r;
              Opacity = CLegacyMilBrush::GetOpacity(*(float *)(v21 + 72), *(struct CFloatResource **)(v21 + 80));
              v65 = CRenderData::DrawImageResource_FillMode(
                      a2,
                      a4,
                      *(struct CImageSource **)&v79.left,
                      v64,
                      &v80,
                      Opacity);
              v11 = v65;
              if ( v65 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v65, 0x2F8u, 0LL);
                return v11;
              }
            }
          }
        }
        goto LABEL_14;
      }
      v25 = (__m128)_mm_loadu_si128((const __m128i *)(v21 + 104));
      v26 = *(struct CFloatResource **)(v21 + 80);
      v27 = *(float *)(v21 + 72);
      LODWORD(v82.r) = v25.m128_i32[0];
      LODWORD(v82.g) = _mm_shuffle_ps(v25, v25, 85).m128_u32[0];
      LODWORD(v82.b) = _mm_shuffle_ps(v25, v25, 170).m128_u32[0];
      v28 = CLegacyMilBrush::GetOpacity(v27, v26);
      v29 = *(unsigned __int8 (__fastcall **)(CGeometry *, __int64))(*(_QWORD *)v22 + 64LL);
      v82.a = v28 * _mm_shuffle_ps(v25, v25, 255).m128_f32[0];
      if ( v29(v22, 128LL) )
      {
        if ( !*(_QWORD *)(a3 + 24) )
        {
          v30 = *((_QWORD *)v22 + 17);
          v31 = *((_QWORD *)v22 + 18);
          v32 = v30;
          while ( v30 != v31 )
          {
            for ( i = 0LL; i < 4; ++i )
            {
              *(&v80.left + i) = (float)*(int *)(v32 + 4 * i);
            }
            v34 = CRenderData::DrawSolidColorRectangle((struct CDrawingContext *)a2, a4, &v80, &v82);
            v11 = v34;
            if ( v34 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x29Eu, 0LL);
              return v11;
            }
            v30 += 16LL;
            v32 += 16LL;
          }
        }
        goto LABEL_14;
      }
      if ( (*(unsigned __int8 (__fastcall **)(CGeometry *, __int64))(*(_QWORD *)v22 + 64LL))(v22, 125LL) )
      {
        if ( !CRectangleGeometry::IsRoundedRectangleGeometry(v22) && !*(_QWORD *)(a3 + 24) )
        {
          v79 = 0LL;
          v70 = CGeometry::GetBoundsSafe(v22, 0LL, (__int64)&v79);
          v11 = v70;
          if ( v70 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0x2ABu, 0LL);
            return v11;
          }
          v71 = CRenderData::DrawSolidColorRectangle((struct CDrawingContext *)a2, a4, &v79, &v82);
          v11 = v71;
          if ( v71 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v71, 0x2ACu, 0LL);
            return v11;
          }
        }
        goto LABEL_14;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(CGeometry *, __int64))(*(_QWORD *)v22 + 64LL))(v22, 27LL) )
      {
LABEL_14:
        *a7 = 1;
        return v11;
      }
      *(_QWORD *)&v79.left = 0LL;
      LOBYTE(v79.right) = 0;
      v76[0] = 0;
      ShapeData = CGeometry::GetShapeData(v22, 0LL, (CRectanglesShape **)&v79);
      v11 = ShapeData;
      if ( ShapeData >= 0 )
      {
        if ( *(_QWORD *)&v79.left
          && (*(unsigned __int8 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)&v79.left + 64LL))(
               *(_QWORD *)&v79.left,
               v76)
          && !*(_QWORD *)(a3 + 24) )
        {
          v81 = 0LL;
          v80 = 0LL;
          if ( v76[0] )
          {
            std::vector<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>>::_Resize_reallocate<std::_Value_init_tag>(
              (__int64)&v80,
              v76[0]);
          }
          if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v79.left + 80LL))(
                  *(_QWORD *)&v79.left,
                  *(_QWORD *)&v80.left) )
          {
            v11 = -2003304309;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0x2C3u, 0LL);
LABEL_96:
            if ( *(_QWORD *)&v80.left )
            {
              std::_Deallocate<16,0>(*(_QWORD **)&v80.left, (v81 - *(_QWORD *)&v80.left) & 0xFFFFFFFFFFFFFFF0uLL);
              v81 = 0LL;
              v80 = 0LL;
            }
            goto LABEL_106;
          }
          v73 = *(const struct D2D_RECT_F **)&v80.left;
          v74 = *(const struct D2D_RECT_F **)&v80.right;
          while ( v73 != v74 )
          {
            v75 = CRenderData::DrawSolidColorRectangle((struct CDrawingContext *)a2, a4, v73, &v82);
            v11 = v75;
            if ( v75 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v75, 0x2C8u, 0LL);
              goto LABEL_96;
            }
            ++v73;
          }
          if ( *(_QWORD *)&v80.left )
          {
            std::_Deallocate<16,0>(*(_QWORD **)&v80.left, (v81 - *(_QWORD *)&v80.left) & 0xFFFFFFFFFFFFFFF0uLL);
          }
        }
        CShapePtr::~CShapePtr((CRectanglesShape **)&v79);
        goto LABEL_14;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x2B6u, 0LL);
LABEL_106:
      CShapePtr::~CShapePtr((CRectanglesShape **)&v79);
      return v11;
    case 437:
      v53 = *(_QWORD *)(a6 + 8);
      v54 = *(_QWORD *)(a1 + 136);
      v55 = *(unsigned int *)(v53 + 4);
      v56 = *(struct CImageSource **)(v54 + 8 * v55);
      if ( v56 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v56 + 64LL))(
               *(_QWORD *)(v54 + 8 * v55),
               83LL,
               a1) )
        {
          if ( !*(_QWORD *)(a3 + 24) )
          {
            v80 = *(struct D2D_RECT_F *)(v53 + 8);
            v57 = CRenderData::DrawImageResource_FillMode(a2, a4, v56, 0LL, &v80, 1.0);
            v11 = v57;
            if ( v57 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x265u, 0LL);
              return v11;
            }
          }
        }
      }
      goto LABEL_14;
    case 438:
      v58 = *(_QWORD *)(a6 + 8);
      v59 = *(_QWORD *)(a1 + 136);
      v60 = *(__int64 **)(v59 + 8LL * *(unsigned int *)(v58 + 4));
      v61 = *(_QWORD *)(v59 + 8LL * *(unsigned int *)(v58 + 8));
      if ( !v60 || !v61 || *(_QWORD *)(a3 + 24) )
      {
        goto LABEL_14;
      }
      CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)&v80, (struct IBitmapResource *)(v61 + 72));
      if ( *(_QWORD *)&v80.right )
      {
        *(_QWORD *)&v79.left = 0LL;
        v83 = 0LL;
        LOWORD(v76[0]) = SamplerMode::k_ClampClampLinear;
        BYTE2(v76[0]) = 1;
        *(struct _D3DCOLORVALUE *)&v82.r = 0LL;
        v77 = 257;
        v78 = 1;
        v11 = CCommonRenderingEffectFactory::CreateRenderingEffect(
                v62,
                (__int64)&v80,
                (__int16 *)v76,
                (__int64)&v82,
                &v77,
                (struct CRenderingEffect **)&v79);
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v82);
        if ( (v11 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            804LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\renderdata.cpp",
            (const char *)v11);
          if ( *(_QWORD *)&v79.left )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v79.left + 8LL))(*(_QWORD *)&v79.left);
          }
          goto LABEL_66;
        }
        *(_QWORD *)&v82.b = *(_QWORD *)&v79.left;
        v67 = *v60;
        v84 = off_180338878;
        v86 = &v84;
        *(_QWORD *)&v82.r = a4;
        v68 = *(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ***)()))(v67 + 208);
        v85 = *(__int128 *)&v82.r;
        v11 = v68(v60, &v84);
        if ( v86 )
        {
          v69 = &v84;
          LOBYTE(v69) = v86 != &v84;
          ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v86)[4])(v86, v69);
        }
        if ( (v11 & 0x80000000) != 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x32Bu, 0LL);
          wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v79);
LABEL_66:
          CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v80);
          return v11;
        }
        wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v79);
      }
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v80);
      goto LABEL_14;
    case 439:
      v35 = *(_QWORD *)(a6 + 8);
      v36 = *(_QWORD *)(a1 + 136);
      v37 = *(unsigned int *)(v35 + 4);
      v38 = *(_QWORD *)(v36 + 8 * v37);
      if ( v38 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v38 + 64LL))(
               *(_QWORD *)(v36 + 8 * v37),
               162LL,
               a1) )
        {
          if ( !*(_QWORD *)(a3 + 24) )
          {
            v48 = (__m128)_mm_loadu_si128((const __m128i *)(v38 + 104));
            v49 = *(struct CFloatResource **)(v38 + 80);
            v50 = *(float *)(v38 + 72);
            LODWORD(v82.r) = v48.m128_i32[0];
            LODWORD(v82.g) = _mm_shuffle_ps(v48, v48, 85).m128_u32[0];
            LODWORD(v82.b) = _mm_shuffle_ps(v48, v48, 170).m128_u32[0];
            v82.a = CLegacyMilBrush::GetOpacity(v50, v49) * _mm_shuffle_ps(v48, v48, 255).m128_f32[0];
            v51 = CRenderData::DrawSolidColorRectangle(
                    (struct CDrawingContext *)a2,
                    a4,
                    (const struct D2D_RECT_F *)(v35 + 8),
                    &v82);
            v11 = v51;
            if ( v51 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v51, 0x206u, 0LL);
              return v11;
            }
          }
        }
        else if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v38 + 64LL))(v38, 98LL) )
        {
          if ( !*(_QWORD *)(a3 + 24) )
          {
            v66 = CLinearGradientLegacyMilBrush::Draw(
                    (CResource **)v38,
                    (struct CDrawingContext *)a2,
                    a4,
                    (const __m128i *)(v35 + 8));
            v11 = v66;
            if ( v66 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v66, 0x212u, 0LL);
              return v11;
            }
          }
        }
        else if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v38 + 64LL))(v38, 82LL) )
        {
          *(_QWORD *)&v79.left = *(_QWORD *)(v38 + 192);
          if ( *(_QWORD *)&v79.left )
          {
            if ( CImageLegacyMilBrush::ReducesToFillImage((const __m128i *)v38) && !*(_QWORD *)(a3 + 24) )
            {
              v39 = *(struct CFloatResource **)(v38 + 80);
              *(struct _D3DCOLORVALUE *)&v40.r = *(struct _D3DCOLORVALUE *)(v38 + 128);
              v80 = *(struct D2D_RECT_F *)(v35 + 8);
              v41 = *(float *)(v38 + 72);
              *(struct _D3DCOLORVALUE *)&v82.r = *(struct _D3DCOLORVALUE *)&v40.r;
              v42 = CLegacyMilBrush::GetOpacity(v41, v39);
              v43 = CRenderData::DrawImageResource_FillMode(
                      a2,
                      a4,
                      *(struct CImageSource **)&v79.left,
                      (const struct D2D_RECT_F *)&v82,
                      &v80,
                      v42);
              v11 = v43;
              if ( v43 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0x225u, 0LL);
                return v11;
              }
            }
          }
        }
      }
      goto LABEL_14;
    case 440:
      if ( !*(_QWORD *)(a3 + 24) )
      {
        v52 = CRenderData::DrawSolidColorRectangle(
                (struct CDrawingContext *)a2,
                a4,
                (const struct D2D_RECT_F *)(*(_QWORD *)(a6 + 8) + 4LL),
                (const struct _D3DCOLORVALUE *)(*(_QWORD *)(a6 + 8) + 20LL));
        v11 = v52;
        if ( v52 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x237u, 0LL);
          return v11;
        }
      }
      goto LABEL_14;
    case 441:
      v12 = *(_QWORD *)(a6 + 8);
      v13 = *(_QWORD *)(a1 + 136);
      v14 = *(unsigned int *)(v12 + 4);
      v15 = *(struct CImageSource **)(v13 + 8 * v14);
      if ( v15 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v15 + 64LL))(
               *(_QWORD *)(v13 + 8 * v14),
               83LL,
               a1) )
        {
          if ( !*(_QWORD *)(a3 + 24) )
          {
            v16 = *(float *)(v12 + 24);
            v80 = *(struct D2D_RECT_F *)(v12 + 8);
            v17 = CRenderData::DrawImageResource_TileMode(a2, a4, v15, v16, (float *)(v12 + 28), &v80.left);
            v11 = v17;
            if ( v17 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x24Eu, 0LL);
              return v11;
            }
          }
        }
      }
      goto LABEL_14;
  }
  return v11;
}
