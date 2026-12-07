/*
 * XREFs of ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?ProduceRealization@CShadowMaskProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?ProduceRealizationInternal@CShadowBlurProducer@@AEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?BuildFromRectFs@CShape@@SAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IPEAPEAV1@@Z
 *     ?ClipWithRect@CShape@@SAJAEBV1@AEBUtagRECT@@PEAPEAV1@@Z
 *     ?Inflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?MarkCurrentState@CDrawingContext@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Pop@CBaseClipStack@@QEAAXXZ
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PushClipShapeForCurrentNode@CDrawingContext@@QEAAJ$$QEAVCShapePtr@@@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?RestoreStateToLastMark@CDrawingContext@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__lambda_0a12ce3aab97bc899ecedabbabafaf28___::_final_action__lambda_0a12ce3aab97bc899ecedabbabafaf28___
 *     gsl::final_action__lambda_22acde5ac7c406f4f69d298297452453___::_final_action__lambda_22acde5ac7c406f4f69d298297452453___
 *     gsl::final_action__lambda_7c326dd339b6b31d734cab6f1173b304___::_final_action__lambda_7c326dd339b6b31d734cab6f1173b304___
 */

__int64 __fastcall ShadowHelpers::GenerateMaskIntermediate(
        __int64 a1,
        __int64 a2,
        struct CShape **a3,
        unsigned int *a4,
        __int64 a5,
        struct CShape *a6,
        char a7,
        unsigned int *a8,
        _QWORD *a9)
{
  double v9; // xmm2_8
  unsigned int v13; // xmm1_4
  unsigned int v14; // xmm0_4
  int v15; // ebx
  signed __int32 v16; // eax
  unsigned __int32 v17; // ebx
  signed __int32 v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  __int64 v24; // rdx
  struct CShape *v25; // rbx
  signed __int32 v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  const struct tagRECT *v32; // rax
  signed __int32 v33; // eax
  signed __int32 v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  signed __int32 v37; // eax
  __m128 v38; // [rsp+38h] [rbp-A1h] BYREF
  struct CShape *v39; // [rsp+48h] [rbp-91h] BYREF
  __int64 v40; // [rsp+50h] [rbp-89h] BYREF
  int v41; // [rsp+58h] [rbp-81h]
  int v42; // [rsp+5Ch] [rbp-7Dh]
  __int64 v43; // [rsp+60h] [rbp-79h] BYREF
  char v44; // [rsp+68h] [rbp-71h]
  __int64 v45; // [rsp+70h] [rbp-69h] BYREF
  char v46; // [rsp+78h] [rbp-61h]
  __m128 v47[4]; // [rsp+88h] [rbp-51h] BYREF
  char v48; // [rsp+C8h] [rbp-11h]
  __int16 v49; // [rsp+C9h] [rbp-10h]
  char v50; // [rsp+CBh] [rbp-Eh]
  int v51[8]; // [rsp+D8h] [rbp-1h] BYREF
  CDxHandleBitmapRealization *v52; // [rsp+128h] [rbp+4Fh] BYREF

  v39 = 0LL;
  if ( a3 )
  {
    v15 = 4;
    v39 = *a3;
  }
  else
  {
    v13 = a4[1];
    v14 = *a4;
    *(_QWORD *)&v9 = (unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v38.m128_u64[0] = 0LL;
    v38.m128_u64[1] = __PAIR64__(v13, v14);
    TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate(v38.m128_f32, 1.0, 1.0);
    PixelAlign(
      (int *)&v40,
      (unsigned int *)&v38,
      COERCE_DOUBLE((unsigned __int64)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue));
    v15 = 3;
    *(float *)&v39 = (float)(v41 - v40);
    *((float *)&v39 + 1) = (float)(v42 - HIDWORD(v40));
  }
  v52 = 0LL;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v52);
  v16 = CDrawingContext::PushOffScreenRenderingLayer(a2, a1, (unsigned int *)&v39, -1, v15, &v52);
  v17 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xFDu, 0LL);
  }
  else
  {
    v40 = a2;
    LOBYTE(v41) = 1;
    v38.m128_u64[0] = 0x3F8000003F800000LL;
    v38.m128_f32[2] = *(float *)&v39 - 1.0;
    v38.m128_f32[3] = *((float *)&v39 + 1) - 1.0;
    if ( (float)(*(float *)&v39 - 1.0) <= 1.0 || (float)(*((float *)&v39 + 1) - 1.0) <= 1.0 )
    {
      v38 = 0uLL;
    }
    v18 = CDrawingContext::PushGpuClipRectInternal(a2, 0LL, &v38, 1, 0);
    v17 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x105u, 0LL);
    }
    else
    {
      v45 = a2;
      v46 = 1;
      v22 = CDrawingContext::MarkCurrentState((CDrawingContext *)a2, v19, v20, v21);
      v17 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x109u, 0LL);
      }
      else
      {
        v50 = 0;
        v47[0] = (__m128)_xmm;
        v47[1] = (__m128)_xmm;
        v49 = 41;
        v43 = a2;
        v44 = 1;
        v47[2] = (__m128)_xmm;
        v47[3] = (__m128)_xmm;
        v48 = -88;
        v23 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, v47, 0, 1);
        v17 = v23;
        if ( v23 >= 0 )
        {
          v25 = a6;
          v38.m128_u64[0] = 0LL;
          v38.m128_i8[8] = 0;
          if ( a6 )
          {
            if ( !a7 )
            {
              CShapePtr::~CShapePtr((CRectanglesShape **)&v38);
              v38.m128_i8[8] = 0;
LABEL_34:
              v38.m128_u64[0] = (unsigned __int64)v25;
              if ( v25 )
              {
                v37 = CDrawingContext::PushClipShapeForCurrentNode((CDrawingContext *)a2, (__int64)&v38);
                v17 = v37;
                if ( v37 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x12Bu, 0LL);
                  goto LABEL_31;
                }
              }
              goto LABEL_11;
            }
            v39 = 0LL;
            v32 = (const struct tagRECT *)PixelAlign(v51, a8, v9);
            v33 = CShape::ClipWithRect(v25, v32, &v39);
            v17 = v33;
            if ( v33 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x11Au, 0LL);
              goto LABEL_31;
            }
            v25 = v39;
            CShapePtr::~CShapePtr((CRectanglesShape **)&v38);
          }
          else
          {
            if ( !a7 )
            {
LABEL_11:
              v26 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *, _QWORD))(*(_QWORD *)a5 + 200LL))(
                      a5,
                      a2,
                      a4,
                      0LL);
              v17 = v26;
              if ( v26 >= 0 )
              {
                *a9 = v52;
                CShapePtr::~CShapePtr((CRectanglesShape **)&v38);
                CDrawingContext::RestoreStateToLastMark((__m128 *)a2);
                CBaseClipStack::Pop((CBaseClipStack *)(a2 + 3112));
                --*(_QWORD *)(*(_QWORD *)(a2 + 752) - 184LL);
                *(_BYTE *)(a2 + 8065) = 1;
                CDrawingContext::PopLayer((__m128 *)a2, v27, v28);
                return v17;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x12Eu, 0LL);
LABEL_31:
              CShapePtr::~CShapePtr((CRectanglesShape **)&v38);
              gsl::final_action__lambda_0a12ce3aab97bc899ecedabbabafaf28___::_final_action__lambda_0a12ce3aab97bc899ecedabbabafaf28___((__int64)&v43);
              gsl::final_action__lambda_22acde5ac7c406f4f69d298297452453___::_final_action__lambda_22acde5ac7c406f4f69d298297452453___(&v45);
              gsl::final_action__lambda_7c326dd339b6b31d734cab6f1173b304___::_final_action__lambda_7c326dd339b6b31d734cab6f1173b304___(
                (__int64)&v40,
                v35,
                v36);
              wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v52);
              return v17;
            }
            v39 = 0LL;
            v34 = CShape::BuildFromRectFs((const struct D2D_RECT_F *)a8, v24, &v39);
            v17 = v34;
            if ( v34 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x125u, 0LL);
              goto LABEL_31;
            }
            CShapePtr::~CShapePtr((CRectanglesShape **)&v38);
            v25 = v39;
          }
          v38.m128_i8[8] = 1;
          goto LABEL_34;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x10Fu, 0LL);
        CDrawingContext::RestoreStateToLastMark((__m128 *)a2);
      }
      CBaseClipStack::Pop((CBaseClipStack *)(a2 + 3112));
      --*(_QWORD *)(*(_QWORD *)(a2 + 752) - 184LL);
      *(_BYTE *)(a2 + 8065) = 1;
    }
    CDrawingContext::PopLayer((__m128 *)a2, v30, v31);
  }
  if ( v52 )
  {
    (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v52 + 16LL))(v52);
  }
  return v17;
}
