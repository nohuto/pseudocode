/*
 * XREFs of ?GenerateDrawList@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCpuClip@@QEAA@XZ
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?Begin@CDrawListEntryBuilder@@QEAAXAEBUDrawListEntryBuilderSetupParams@@PEAVCRenderingEffect@@@Z
 *     ?CreateRenderingEffect@CCommonRenderingEffectFactory@@QEAAJAEBVCDrawListBitmap@@USamplerMode@@01PEAPEAVCRenderingEffect@@@Z
 *     ?End@CDrawListEntryBuilder@@QEAAJXZ
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEAAXPEAVCCpuClip@@@Z
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 *     ?IsWarpFastPathEnabled@CDrawingContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CAtlasedRectsGroup::GenerateDrawList(
        CAtlasedRectsGroup *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  signed __int32 v6; // esi
  __int64 (__fastcall ***v7)(CMILRefCountImpl *); // rbx
  _BOOL8 v8; // rax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(unsigned __int64, __int64 *); // rax
  _DWORD *Size; // rax
  CCommonRenderingEffectFactory *v12; // rcx
  int v13; // edx
  __int64 *v14; // rax
  __int64 *v15; // rcx
  int v16; // r14d
  __int64 v17; // r13
  __m128 v18; // xmm9
  unsigned __int64 v19; // r15
  struct CRenderingEffect *v20; // rax
  __int64 v21; // rcx
  __m128 v22; // xmm9
  __m128 v23; // xmm13
  __m128 v24; // xmm7
  int v25; // eax
  double v26; // xmm2_8
  double v27; // xmm3_8
  float v28; // xmm6_4
  double v29; // xmm2_8
  double v30; // xmm4_8
  double v31; // xmm3_8
  float v32; // xmm8_4
  double v33; // xmm1_8
  float v34; // xmm5_4
  float v35; // xmm7_4
  signed __int32 v36; // eax
  signed __int32 v37; // eax
  signed __int32 v39; // eax
  char IsOpaque; // [rsp+30h] [rbp-D0h]
  __int16 v41; // [rsp+40h] [rbp-C0h] BYREF
  char v42; // [rsp+42h] [rbp-BEh]
  __int16 v43; // [rsp+50h] [rbp-B0h] BYREF
  char v44; // [rsp+52h] [rbp-AEh]
  struct CRenderingEffect *v45; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+68h] [rbp-98h] BYREF
  __m128 v47; // [rsp+70h] [rbp-90h] BYREF
  __int128 v48; // [rsp+88h] [rbp-78h] BYREF
  __int128 v49; // [rsp+98h] [rbp-68h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  __int64 *v51; // [rsp+B0h] [rbp-50h]
  __m256i v52; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v53; // [rsp+D8h] [rbp-28h]
  CDrawListCache *v54; // [rsp+E0h] [rbp-20h]
  _BYTE v55[16]; // [rsp+F0h] [rbp-10h] BYREF
  CRectanglesShape *v56; // [rsp+100h] [rbp+0h] BYREF
  struct _D3DCOLORVALUE v57[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v58; // [rsp+180h] [rbp+80h]
  float *v59; // [rsp+188h] [rbp+88h]
  int v60; // [rsp+1A0h] [rbp+A0h]
  _BYTE v61[4496]; // [rsp+1B0h] [rbp+B0h] BYREF
  float v62[9]; // [rsp+1340h] [rbp+1240h] BYREF
  __int128 v63; // [rsp+1364h] [rbp+1264h]
  char v64; // [rsp+1374h] [rbp+1274h]

  v54 = a4;
  v6 = 0;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v61);
  v7 = 0LL;
  v48 = 0LL;
  v45 = 0LL;
  v49 = 0LL;
  CCpuClip::CCpuClip((CCpuClip *)v55);
  if ( *((_QWORD *)this + 9) )
  {
    BYTE12(v49) = CDrawingContext::IsWarpFastPathEnabled(a2);
    LODWORD(v48) = 2;
    v8 = *((_DWORD *)a2 + 61) != 0;
    v60 = 0;
    HIDWORD(v48) = v8;
    CMatrixStack::Top((struct CDrawingContext *)((char *)a2 + 288), (struct CMILMatrix *)v57);
    CMILMatrix::Get2DScaleDimensionsWithPerspective((__int64)v57, (float *)&v48 + 1, (float *)&v48 + 2, 0LL);
    CDrawingContext::GetCpuClip(a2, (struct CCpuClip *)v55);
    *(_QWORD *)&v49 = v55;
    CDrawListBitmap::CDrawListBitmap(
      (CDrawListBitmap *)&v47,
      (struct IBitmapResource *)((*((_QWORD *)this + 9) + 72LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 9) >> 64)));
    if ( v47.m128_u64[1] )
    {
      LODWORD(v9) = 0;
      IsOpaque = CDrawListBitmap::IsOpaque((CDrawListBitmap *)&v47);
      v46 = 0LL;
      if ( v47.m128_u64[1] )
      {
        v10 = *(__int64 (__fastcall **)(unsigned __int64, __int64 *))(*(_QWORD *)v47.m128_u64[1] + 32LL);
        if ( (char *)v10 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
        {
          Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(
                   v47.m128_i64[1],
                   &v46);
        }
        else if ( (char *)v10 == (char *)CDxHandleBitmapRealization::GetSize )
        {
          Size = (_DWORD *)CDxHandleBitmapRealization::GetSize(v47.m128_i64[1], &v46);
        }
        else
        {
          Size = (_DWORD *)v10(v47.m128_u64[1], &v46);
        }
        v9 = *(_QWORD *)Size;
        v46 = *(_QWORD *)Size;
      }
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v45);
      v41 = 257;
      v43 = SamplerMode::k_ClampClampLinear;
      v44 = 1;
      memset(&v52, 0, 24);
      v42 = 1;
      v6 = CCommonRenderingEffectFactory::CreateRenderingEffect(v12, (__int64)&v47, &v43, (__int64)&v52, &v41, &v45);
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v52);
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x7Du, 0LL);
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v47);
        v7 = (__int64 (__fastcall ***)(CMILRefCountImpl *))v45;
        goto LABEL_23;
      }
      v7 = (__int64 (__fastcall ***)(CMILRefCountImpl *))v45;
      CDrawListEntryBuilder::Begin(
        (CDrawListEntryBuilder *)v61,
        (const struct DrawListEntryBuilderSetupParams *)&v48,
        (__int64 (__fastcall ***)(CMILRefCountImpl *))v45);
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v47);
      v14 = (__int64 *)*((_QWORD *)this + 11);
      v15 = (__int64 *)*((_QWORD *)this + 10);
      v16 = DWORD2(v49);
      v53 = v14;
LABEL_10:
      v51 = v15;
      if ( v15 != v14 )
      {
        v17 = *v15;
        v18 = (__m128)COERCE_UNSIGNED_INT((float)*(int *)(*v15 + 76));
        v19 = (__int64)(*(_QWORD *)(*v15 + 112) - *(_QWORD *)(*v15 + 104)) >> 4;
        if ( (__int64)(*(_QWORD *)(*v15 + 88) - *(_QWORD *)(*v15 + 80)) >> 4 < v19 )
        {
          v19 = (__int64)(*(_QWORD *)(*v15 + 88) - *(_QWORD *)(*v15 + 80)) >> 4;
        }
        v20 = 0LL;
        v21 = 0LL;
        v18.m128_f32[0] = v18.m128_f32[0] / 255.0;
        v22 = _mm_shuffle_ps(v18, v18, 0);
        while ( 1 )
        {
          v50 = v21;
          v45 = v20;
          if ( (unsigned __int64)v20 >= v19 )
          {
            v14 = v53;
            v15 = v51 + 1;
            goto LABEL_10;
          }
          v23 = (__m128)_mm_loadu_si128((const __m128i *)(v21 + *(_QWORD *)(v17 + 80)));
          v24 = (__m128)_mm_loadu_si128((const __m128i *)(v21 + *(_QWORD *)(v17 + 104)));
          v25 = v16;
          if ( IsOpaque && COERCE_FLOAT(COERCE_UNSIGNED_INT(v22.m128_f32[0] - 1.0) & _xmm) < 0.0000011920929 )
          {
            v16 |= 1u;
          }
          else
          {
            v16 &= ~1u;
          }
          DWORD2(v49) = v16;
          if ( v25 != v16 )
          {
            v39 = CDrawListEntryBuilder::End((CDrawListEntryBuilder *)v61, v13);
            v6 = v39;
            if ( v39 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x99u, 0LL);
              goto LABEL_23;
            }
            CDrawListEntryBuilder::Begin(
              (CDrawListEntryBuilder *)v61,
              (const struct DrawListEntryBuilderSetupParams *)&v48,
              v7);
          }
          memset(&v52.m256i_u64[2], 0, 16);
          *(__m128 *)v52.m256i_i8 = v24;
          memset_0(v62, 0, 0x70uLL);
          v62[2] = 0.0;
          v63 = _xmm;
          v64 = 1;
          v26 = (_mm_shuffle_ps(v23, v23, 170).m128_f32[0] - v23.m128_f32[0])
              / (_mm_shuffle_ps(v24, v24, 170).m128_f32[0] - v24.m128_f32[0]);
          v27 = v24.m128_f32[0] * v26;
          v28 = v26;
          v29 = _mm_shuffle_ps(v24, v24, 85).m128_f32[0];
          v30 = v23.m128_f32[0] - v27;
          v31 = _mm_shuffle_ps(v23, v23, 85).m128_f32[0];
          v32 = v30;
          v33 = (_mm_shuffle_ps(v23, v23, 255).m128_f32[0] - v31) / (_mm_shuffle_ps(v24, v24, 255).m128_f32[0] - v29);
          *(float *)&v30 = v33;
          v34 = v31 - v33 * v29;
          *(float *)&v31 = 1.0 / (float)(int)v9;
          v35 = 1.0 / (float)SHIDWORD(v46);
          v62[0] = (float)(*(float *)&v31 * v28) + 0.0;
          v62[1] = (float)(v35 * 0.0) + (float)(v28 * 0.0);
          v62[3] = (float)(*(float *)&v31 * 0.0) + (float)(*(float *)&v30 * 0.0);
          v62[4] = (float)(v35 * *(float *)&v30) + 0.0;
          v62[5] = 0.0;
          v62[8] = 1.0;
          v58 = 2LL;
          v59 = v62;
          *(_OWORD *)&v57[1].r = 0LL;
          v47 = v22;
          v57[0] = (struct _D3DCOLORVALUE)v22;
          v62[6] = (float)((float)(*(float *)&v31 * v32) + (float)(v34 * 0.0)) + 0.0;
          v62[7] = (float)((float)(v35 * v34) + (float)(v32 * 0.0)) + 0.0;
          v36 = CDrawListEntryBuilder::Insert(
                  (CDrawListEntryBuilder *)v61,
                  (const struct PrimitiveGeometryDesc *)&v52,
                  v57,
                  0LL);
          v6 = v36;
          if ( v36 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0xBCu, 0LL);
            goto LABEL_23;
          }
          v20 = (struct CRenderingEffect *)((char *)v45 + 1);
          v21 = v50 + 16;
        }
      }
      v37 = CDrawListEntryBuilder::End((CDrawListEntryBuilder *)v61, v13);
      v6 = v37;
      if ( v37 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0xC0u, 0LL);
      }
      else
      {
        CDrawListCache::Update(v54, a2, (struct CDrawListEntryBuilder *)v61);
      }
    }
    else
    {
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v47);
    }
  }
LABEL_23:
  CShapePtr::~CShapePtr(&v56);
  if ( v7 )
  {
    (*v7)[1]((CMILRefCountImpl *)v7);
  }
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v61);
  return (unsigned int)v6;
}
