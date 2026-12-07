/*
 * XREFs of ?PushEffectLayer@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11PEAVCResource@@PEA_N@Z
 * Callers:
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callees:
 *     ??1CExternalLayer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_ECTreeEffectLayer@@UEAAPEAXI@Z
 *     ?Create@CFilterEffectLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCFilterEffect@@PEBVCVisual@@AEBUD2D_POINTANDSIZE_F@@PEAPEAV1@@Z
 *     ?Create@CTreeEffectLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCEffectBrush@@PEBVCVisual@@AEBUD2D_POINTANDSIZE_F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?HasBlurEffectNode@CEffectBrush@@QEBA_NXZ
 *     ?IsSurfaceSizeValid@CDrawingContext@@AEBA_NII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     ?PushNoOpLayer@CDrawingContext@@AEAAJPEBVCVisual@@@Z
 *     ?RoundOffLayerSize@CTreeEffectLayer@@SA?AUD2D_POINTANDSIZE_L@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PushEffectLayer(
        struct IDeviceTarget **this,
        struct CVisual *a2,
        float *a3,
        __int64 a4,
        void *a5,
        CEffectBrush *a6,
        char *a7)
{
  __m128 v7; // xmm2
  CExternalLayer *v10; // rsi
  CTreeEffectLayer *v11; // r15
  char v12; // r13
  int *v13; // rax
  float *v14; // r11
  __m128 v15; // xmm3
  __m128i v16; // xmm6
  int v17; // ecx
  __m128i v18; // xmm4
  int v19; // ecx
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  int v22; // eax
  int v23; // ecx
  float v24; // xmm7_4
  __m128i v25; // xmm3
  unsigned __int64 v26; // xmm0_8
  float v27; // xmm8_4
  unsigned int v28; // edx
  unsigned int v29; // r8d
  __int64 v30; // r9
  int v31; // eax
  unsigned int v32; // ebx
  DWORD v34; // r9d
  signed __int32 v35; // eax
  __int64 v36; // r9
  signed __int32 v37; // eax
  unsigned int v38; // [rsp+28h] [rbp-B1h]
  float v39; // [rsp+48h] [rbp-91h]
  float v40; // [rsp+48h] [rbp-91h]
  struct CLayer *v41; // [rsp+50h] [rbp-89h] BYREF
  struct CFilterEffectLayer *v42[2]; // [rsp+58h] [rbp-81h] BYREF
  void *v43; // [rsp+68h] [rbp-71h]
  char *v44; // [rsp+70h] [rbp-69h]
  __m128i v45; // [rsp+78h] [rbp-61h] BYREF
  float v46[2]; // [rsp+88h] [rbp-51h] BYREF
  __int64 v47; // [rsp+90h] [rbp-49h]

  v47 = 0LL;
  v43 = a5;
  v10 = 0LL;
  v11 = 0LL;
  v44 = a7;
  v42[0] = 0LL;
  v41 = 0LL;
  v12 = 0;
  v13 = CTreeEffectLayer::RoundOffLayerSize(v45.m128i_i32, a3, *(double *)v7.m128_u64);
  v15 = (__m128)*(unsigned int *)v14;
  v16 = *(__m128i *)v13;
  v45 = *(__m128i *)v13;
  if ( (_mm_cvtsi128_si32((__m128i)v15) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v7.m128_f32[0] = (float)(int)v15.m128_f32[0] - v15.m128_f32[0];
    v7 = _mm_cmple_ss(v7, (__m128)LODWORD(FLOAT_N0_5));
    v17 = (int)v15.m128_f32[0] - _mm_cvtsi128_si32((__m128i)v7);
  }
  else
  {
    v39 = v15.m128_f32[0] + 6291456.25;
    v17 = (int)(LODWORD(v39) << 10) >> 11;
  }
  v18 = (__m128i)*((unsigned int *)v14 + 1);
  v46[0] = (float)v17;
  if ( (_mm_cvtsi128_si32(v18) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v7.m128_f32[0] = (float)(int)*(float *)v18.m128i_i32 - *(float *)v18.m128i_i32;
    v19 = (int)*(float *)v18.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v7, (__m128)LODWORD(FLOAT_N0_5)));
  }
  else
  {
    v40 = *(float *)v18.m128i_i32 + 6291456.25;
    v19 = (int)(LODWORD(v40) << 10) >> 11;
  }
  v20.m128_f32[0] = v14[2] - v15.m128_f32[0];
  v21 = (__m128)COERCE_UNSIGNED_INT((float)v19);
  v46[1] = (float)v19;
  v21.m128_f32[0] = (float)(int)v20.m128_f32[0];
  v22 = _mm_cvtsi128_si32((__m128i)_mm_cmplt_ss(v21, v20));
  v21.m128_f32[0] = v14[3] - *(float *)v18.m128i_i32;
  v23 = (int)v21.m128_f32[0];
  v24 = (float)((int)v20.m128_f32[0] - v22);
  v15.m128_f32[0] = (float)(int)v21.m128_f32[0];
  *(float *)&v47 = v24;
  v25 = (__m128i)_mm_cmplt_ss(v15, v21);
  v26 = _mm_srli_si128(v16, 8).m128i_u64[0];
  v27 = (float)(v23 - _mm_cvtsi128_si32(v25));
  *((float *)&v47 + 1) = v27;
  if ( (int)v26 <= 0 || SHIDWORD(v26) <= 0 )
  {
    v12 = 1;
    v31 = CDrawingContext::PushNoOpLayer((CDrawingContext *)this, a2);
    v32 = v31;
    if ( v31 >= 0 )
    {
      goto LABEL_17;
    }
    v38 = 3926;
    goto LABEL_26;
  }
  if ( a6 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CEffectBrush *, __int64))(*(_QWORD *)a6 + 64LL))(a6, 59LL) )
    {
      if ( CDrawingContext::IsSurfaceSizeValid((CDrawingContext *)this, v26, _mm_cvtsi128_si32(_mm_srli_si128(v16, 12))) )
      {
        v35 = CFilterEffectLayer::Create(
                this[4],
                (const struct D2D_POINTANDSIZE_L *)&v45,
                a6,
                a2,
                (const struct D2D_POINTANDSIZE_F *)v46,
                v42);
        v32 = v35;
        if ( v35 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0xF6Bu, 0LL);
          v10 = v42[0];
          goto LABEL_18;
        }
        v10 = v42[0];
        LOBYTE(v36) = 1;
        v31 = CDrawingContext::PushLayer((CDrawingContext *)this, a2, v42[0], v36, 1);
        v32 = v31;
        if ( v31 >= 0 )
        {
          v10 = 0LL;
          goto LABEL_17;
        }
        v38 = 3953;
      }
      else
      {
        v31 = CDrawingContext::PushNoOpLayer((CDrawingContext *)this, a2);
        v32 = v31;
        if ( v31 >= 0 )
        {
          goto LABEL_17;
        }
        v38 = 3936;
      }
LABEL_26:
      v34 = v31;
      goto LABEL_24;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(CEffectBrush *, __int64))(*(_QWORD *)a6 + 64LL))(a6, 55LL) )
    {
      v32 = -2147024809;
      v34 = -2147024809;
      v38 = 4003;
LABEL_24:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, v38, 0LL);
      goto LABEL_18;
    }
  }
  *(__m128i *)v42 = v16;
  if ( a6 && (unsigned __int8)CEffectBrush::HasBlurEffectNode(a6) )
  {
    v28 = (int)v24;
    v29 = (int)v27;
  }
  else
  {
    v29 = HIDWORD(v42[1]);
    v28 = (unsigned int)v42[1];
  }
  if ( !CDrawingContext::IsSurfaceSizeValid((CDrawingContext *)this, v28, v29) )
  {
    v31 = CDrawingContext::PushNoOpLayer((CDrawingContext *)this, a2);
    v32 = v31;
    if ( v31 >= 0 )
    {
      goto LABEL_17;
    }
    v38 = 3969;
    goto LABEL_26;
  }
  if ( (int)CTreeEffectLayer::Create(this[4], &v45, a6, (__int64)a2, (__int64)v46, (__int128 *)v43, (__int64 *)&v41) >= 0 )
  {
    v11 = v41;
    LOBYTE(v30) = 1;
    v31 = CDrawingContext::PushLayer((CDrawingContext *)this, a2, v41, v30, 1);
    v32 = v31;
    if ( v31 >= 0 )
    {
      v11 = 0LL;
LABEL_17:
      *v44 = v12;
      goto LABEL_18;
    }
    v38 = 3993;
    goto LABEL_26;
  }
  v37 = CDrawingContext::PushNoOpLayer((CDrawingContext *)this, a2);
  v32 = v37;
  if ( v37 >= 0 )
  {
    v11 = v41;
    v32 = 0;
    goto LABEL_17;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0xF90u, 0LL);
  v11 = v41;
LABEL_18:
  if ( v10 )
  {
    *(_QWORD *)v10 = &CFilterEffectLayer::`vftable';
    CExternalLayer::~CExternalLayer(v10);
    operator delete(v10);
  }
  if ( v11 )
  {
    CTreeEffectLayer::`vector deleting destructor'(v11, 1);
  }
  return v32;
}
