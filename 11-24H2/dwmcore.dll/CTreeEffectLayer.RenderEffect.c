/*
 * XREFs of ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetMaskForLayerVisualNoRef@CDropShadow@@QEAAPEAVCBrush@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@W4Enum@MilCompositingMode@@$0EA@$01$09@@QEAA_NPEAW4Enum@MilCompositingMode@@@Z
 *     ?Pop@CBaseClipStack@@QEAAXXZ
 *     ?PopLayerTransformFromExplicitSurfaceInput@CTreeEffectLayer@@AEAAXXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushEffectiveAlphaForNode@CDrawingContext@@AEAAJPEBVCVisual@@M_N@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?PushLayerTransformOnExplicitSurfaceInput@CTreeEffectLayer@@AEAAXXZ
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTreeEffectLayer::RenderEffect(
        CTreeEffectLayer *this,
        const void **a2,
        __m128 *a3,
        __m128 *a4,
        float *a5)
{
  char v8; // r14
  signed __int32 v9; // eax
  signed __int32 v10; // ebx
  signed __int32 v11; // eax
  __int64 v12; // r9
  signed __int32 v13; // eax
  __int64 v14; // rax
  __int64 v15; // r15
  signed __int32 v16; // eax
  char v17; // dl
  int v18; // eax
  CDropShadow *v20; // rcx
  float v21; // xmm2_4
  float v22; // xmm6_4
  __m128i v23; // xmm1
  __m128i v24; // xmm0
  __int64 v25; // rcx
  FLOAT v26; // xmm4_4
  double v27; // xmm2_8
  double v28; // xmm2_8
  double v29; // xmm2_8
  double v30; // xmm2_8
  int v31; // eax
  __int64 v32; // rax
  char *v33; // rdx
  int v34; // [rsp+28h] [rbp-61h]
  _DWORD v35[6]; // [rsp+48h] [rbp-41h] BYREF
  struct D2D_RECT_F v36; // [rsp+60h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v8 = 0;
  v36 = 0LL;
  if ( *((_QWORD *)this + 32) )
  {
    v9 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, a4, 1, 0);
    v10 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x2BDu, 0LL);
    }
    else
    {
      CDrawingContext::GetClipBoundsWorld((__int64)a2, &v36.left);
      if ( v36.right > v36.left && v36.bottom > v36.top )
      {
        v11 = CDrawingContext::PushTransformInternal(a2, 0LL, a3, 0, 1);
        v10 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x2CAu, 0LL);
        }
        else
        {
          v8 = 1;
          LOBYTE(v12) = 1;
          v13 = CDrawingContext::PushEffectiveAlphaForNode((CDrawingContext *)a2, 0LL, 1.0, v12);
          v10 = v13;
          if ( v13 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x2CDu, 0LL);
          }
          else
          {
            ++*((_DWORD *)a2 + 163);
            if ( g_LockAndReadLayer )
            {
              v32 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
              v33 = (char *)(a2 + 3);
              if ( !a2 )
              {
                v33 = 0LL;
              }
              (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v32 + 112LL))(v32, v33);
            }
            v14 = *((_QWORD *)this + 32);
            if ( *((_QWORD *)this + 31) )
            {
              v15 = *(_QWORD *)(v14 + 688);
              if ( v15 )
              {
                CTreeEffectLayer::PushLayerTransformOnExplicitSurfaceInput(this);
                *(_QWORD *)(v15 + 8) = this;
                v16 = (*(__int64 (__fastcall **)(_QWORD, const void **, float *, _QWORD))(**((_QWORD **)this + 31)
                                                                                        + 200LL))(
                        *((_QWORD *)this + 31),
                        a2,
                        a5,
                        0LL);
                *(_QWORD *)(v15 + 8) = 0LL;
                v10 = v16;
                CTreeEffectLayer::PopLayerTransformFromExplicitSurfaceInput(this);
                if ( v10 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x2E9u, 0LL);
                }
              }
            }
            else
            {
              v20 = *(CDropShadow **)(v14 + 680);
              if ( v20 && !CDropShadow::GetMaskForLayerVisualNoRef(v20) )
              {
                v21 = *((float *)this + 57);
                v22 = *((float *)this + 58);
                v23 = _mm_cvtsi32_si128(*((_DWORD *)this + 4));
                v24 = _mm_cvtsi32_si128(*((_DWORD *)this + 5));
                v25 = *((_QWORD *)this + 1);
                v35[1] = 0;
                v35[2] = 0;
                v36.top = v22 - _mm_cvtepi32_ps(v24).m128_f32[0];
                v26 = v36.top + *((float *)this + 60);
                v36.left = v21 - _mm_cvtepi32_ps(v23).m128_f32[0];
                v27 = *a5 - 0.0;
                v36.right = v36.left + *((float *)this + 59);
                v36.bottom = v26;
                v28 = v27 / (v36.right - v36.left);
                *(float *)v24.m128i_i32 = v28;
                v35[0] = v24.m128i_i32[0];
                *(double *)v24.m128i_i64 = 0.0 - v28 * v36.left;
                v29 = a5[1];
                *(float *)v24.m128i_i32 = *(double *)v24.m128i_i64;
                v35[4] = v24.m128i_i32[0];
                v30 = (v29 - 0.0) / (v26 - v36.top);
                *(float *)v24.m128i_i32 = v30;
                v35[3] = v24.m128i_i32[0];
                *(float *)&v35[5] = 0.0 - v30 * v36.top;
                v31 = CDrawingContext::DrawBitmapRealization(
                        (CDrawingContext *)a2,
                        (struct IBitmapRealization *)((v25 + 8) & -(__int64)(v25 != 0)),
                        &v36,
                        (struct D2D1::Matrix3x2F *)v35,
                        v34,
                        0,
                        (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue);
                v10 = v31;
                if ( v31 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    2399LL,
                    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
                    (const char *)(unsigned int)v31);
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x306u, 0LL);
                }
                else
                {
                  v10 = 0;
                }
              }
            }
          }
        }
      }
      CBaseClipStack::Pop((CBaseClipStack *)(a2 + 389));
      --*((_QWORD *)a2[94] - 23);
      *((_BYTE *)a2 + 8065) = 1;
      if ( v17 )
      {
        --*((_DWORD *)a2 + 163);
        v18 = *((_DWORD *)a2 + 68);
        if ( v18 )
        {
          *((_DWORD *)a2 + 68) = v18 - 1;
        }
        CWatermarkStack<enum MilCompositingMode::Enum,64,2,10>::Pop((__int64)(a2 + 395));
      }
      if ( v8 )
      {
        CDrawingContext::PopTransformInternal((CDrawingContext *)a2, 1);
      }
    }
  }
  else
  {
    v10 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x2BAu, 0LL);
  }
  return (unsigned int)v10;
}
