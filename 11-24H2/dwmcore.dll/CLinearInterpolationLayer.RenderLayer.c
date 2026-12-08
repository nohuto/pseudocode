/*
 * XREFs of ?RenderLayer@CLinearInterpolationLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1_NHM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLinearInterpolationLayer::RenderLayer(CLinearInterpolationLayer *this, const void **a2)
{
  __m128i v2; // xmm1
  __int64 (__fastcall ***v3)(const void **); // r14
  __m128i v4; // xmm0
  __int64 v7; // rax
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx
  int v10; // eax
  signed __int32 v11; // eax
  int v13; // [rsp+20h] [rbp-38h]
  float v14[6]; // [rsp+40h] [rbp-18h] BYREF

  v2 = _mm_cvtsi32_si128(*((_DWORD *)this + 6));
  v3 = (__int64 (__fastcall ***)(const void **))(a2 + 3);
  v4 = _mm_cvtsi32_si128(*((_DWORD *)this + 7));
  v14[0] = 0.0;
  v14[1] = 0.0;
  LODWORD(v14[2]) = _mm_cvtepi32_ps(v2).m128_u32[0];
  LODWORD(v14[3]) = _mm_cvtepi32_ps(v4).m128_u32[0];
  if ( g_LockAndReadLayer )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 112LL))(
      v7,
      (unsigned __int64)v3 & -(__int64)(a2 != 0LL));
  }
  v8 = CDrawingContext::PushTransformInternal(a2, 0LL, (__m128 *)&CMILMatrix::Identity, 0, 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x68u, 0LL);
  }
  else
  {
    v10 = (*v3)[1]((const void **)v3);
    v11 = CDrawingContext::DrawBitmapRealization(
            (__int64)a2,
            (*((_QWORD *)this + 1) + 8LL) & -(__int64)(*((_QWORD *)this + 1) != 0LL),
            v14,
            (float *)this + 30,
            v13,
            v10,
            (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue);
    v9 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x6Fu, 0LL);
    }
    CDrawingContext::PopTransformInternal((CDrawingContext *)a2, 1);
  }
  return v9;
}
