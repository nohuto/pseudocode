/*
 * XREFs of ?RenderLayer@CColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FillEffect@CDrawingContext@@QEAAJPEAUID2D1Effect@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_POINT_2F@@_N@Z
 *     ?GetCachedEffectNoRef@CD2DContext@@UEAAJW4D2DEffect@@PEAPEAUID2D1Effect@@@Z
 *     ?GetD2DBitmapTarget@CRenderTargetBitmap@@UEAAJPEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetPixelFormatInfo@CRenderTargetBitmap@@UEBA?AUPixelFormatInfo@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CColorTransformLayer::RenderLayer(CColorTransformLayer *this, struct CDrawingContext *a2)
{
  CRenderTargetBitmap *v4; // rcx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(CRenderTargetBitmap *, struct ID2D1Bitmap1 **, char); // rax
  int D2DBitmapTarget; // eax
  unsigned int v8; // ebx
  signed __int32 CachedEffectNoRef; // eax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  __m128 v13; // xmm2
  __m128 v14; // xmm3
  __m128 v15; // xmm7
  __m128 v16; // xmm4
  __m128 v17; // xmm5
  __m128 v18; // xmm6
  __int64 (__fastcall *v19)(__int64, struct D2D_RECT_F *); // rax
  __int64 PixelFormatInfo; // rax
  struct ID2D1Effect *v21; // rdi
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  __m128i v24; // xmm0
  __m128i v25; // xmm1
  __m128i v26; // xmm0
  signed __int32 v27; // eax
  DWORD v29; // r9d
  __int64 v30; // rax
  unsigned int v31; // [rsp+20h] [rbp-E0h]
  struct D2D_POINT_2F v32; // [rsp+30h] [rbp-D0h] BYREF
  struct ID2D1Bitmap1 *v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v35; // [rsp+44h] [rbp-BCh]
  __int128 v36; // [rsp+54h] [rbp-ACh]
  int v37; // [rsp+64h] [rbp-9Ch]
  struct D2D_RECT_F v38; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v39[15]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int32 v40; // [rsp+12Ch] [rbp+2Ch]
  __int32 v41; // [rsp+130h] [rbp+30h]
  unsigned __int32 v42; // [rsp+134h] [rbp+34h]
  unsigned __int32 v43; // [rsp+138h] [rbp+38h]
  unsigned __int32 v44; // [rsp+13Ch] [rbp+3Ch]

  v32 = 0LL;
  v37 = 0;
  v4 = (CRenderTargetBitmap *)*((_QWORD *)this + 1);
  v35 = 0LL;
  v36 = 0LL;
  v5 = *(_QWORD *)v4;
  v33 = 0LL;
  v6 = *(__int64 (__fastcall **)(CRenderTargetBitmap *, struct ID2D1Bitmap1 **, char))(v5 + 152);
  if ( v6 == CRenderTargetBitmap::GetD2DBitmapTarget )
  {
    D2DBitmapTarget = CRenderTargetBitmap::GetD2DBitmapTarget(v4, &v33, 0);
  }
  else
  {
    D2DBitmapTarget = v6(v4, &v33, 0);
  }
  v8 = D2DBitmapTarget;
  if ( D2DBitmapTarget < 0 )
  {
    v29 = D2DBitmapTarget;
    v31 = 52;
    goto LABEL_24;
  }
  CachedEffectNoRef = CD2DContext::GetCachedEffectNoRef(*((_QWORD *)a2 + 5) + 16LL, 0, (__int64 *)&v32);
  v8 = CachedEffectNoRef;
  if ( CachedEffectNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CachedEffectNoRef, 0x37u, 0LL);
    goto LABEL_18;
  }
  v34 = 6;
  *(_QWORD *)&v35 = 0x1FF000000LL;
  v10 = CDrawingContext::PushRenderOptionsInternal(a2, 0LL, (const struct MilRenderOptions *)&v34, 1);
  v8 = v10;
  if ( v10 < 0 )
  {
    v29 = v10;
    v31 = 70;
LABEL_24:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, v31, 0LL);
    goto LABEL_18;
  }
  v11 = *((_QWORD *)this + 15);
  v12 = *((_QWORD *)this + 1) + 8LL;
  v13 = *(__m128 *)(v11 + 72);
  v14 = *(__m128 *)(v11 + 88);
  v15 = *(__m128 *)(v11 + 152);
  v16 = *(__m128 *)(v11 + 104);
  v17 = *(__m128 *)(v11 + 120);
  v18 = *(__m128 *)(v11 + 136);
  v39[0] = v13.m128_i32[0];
  v39[1] = _mm_shuffle_ps(v13, v13, 85).m128_u32[0];
  v39[4] = _mm_shuffle_ps(v14, v14, 85).m128_u32[0];
  v39[8] = _mm_shuffle_ps(v16, v16, 170).m128_u32[0];
  v39[11] = _mm_shuffle_ps(v17, v17, 85).m128_u32[0];
  v39[2] = _mm_shuffle_ps(v13, v13, 170).m128_u32[0];
  v39[14] = _mm_shuffle_ps(v18, v18, 85).m128_u32[0];
  v39[5] = _mm_shuffle_ps(v14, v14, 170).m128_u32[0];
  v39[7] = v16.m128_i32[0];
  v39[10] = v17.m128_i32[0];
  v39[13] = v18.m128_i32[0];
  v41 = v15.m128_i32[0];
  v44 = _mm_shuffle_ps(v15, v15, 255).m128_u32[0];
  v39[3] = _mm_shuffle_ps(v13, v13, 255).m128_u32[0];
  v39[6] = _mm_shuffle_ps(v14, v14, 255).m128_u32[0];
  v39[9] = _mm_shuffle_ps(v16, v16, 255).m128_u32[0];
  v39[12] = _mm_shuffle_ps(v17, v17, 255).m128_u32[0];
  v40 = _mm_shuffle_ps(v18, v18, 170).m128_u32[0];
  v42 = _mm_shuffle_ps(v15, v15, 85).m128_u32[0];
  v43 = _mm_shuffle_ps(v15, v15, 170).m128_u32[0];
  v19 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)v12 + 24LL);
  if ( v19 == CRenderTargetBitmap::GetPixelFormatInfo )
  {
    PixelFormatInfo = CRenderTargetBitmap::GetPixelFormatInfo(v12, &v38);
  }
  else
  {
    PixelFormatInfo = v19(v12, &v38);
  }
  if ( *(_DWORD *)(PixelFormatInfo + 4) == 3 )
  {
    v40 = 0;
    v44 = 1065353216;
  }
  v21 = (struct ID2D1Effect *)v32;
  v22 = (*(__int64 (__fastcall **)(struct D2D_POINT_2F, _QWORD, _QWORD, _DWORD *, int))(**(_QWORD **)&v32 + 72LL))(
          v32,
          0LL,
          0LL,
          v39,
          80);
  v8 = v22;
  if ( v22 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x6Eu, 0LL);
  }
  else
  {
    LODWORD(v32.x) = 2;
    v23 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, struct D2D_POINT_2F *, int))(*(_QWORD *)v21 + 72LL))(
            v21,
            1LL,
            0LL,
            &v32,
            4);
    v8 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x71u, 0LL);
    }
    else
    {
      (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v21 + 112LL))(
        v21,
        0LL,
        v33,
        1LL);
      if ( g_LockAndReadLayer )
      {
        v30 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v30 + 112LL))(
          v30,
          -(__int64)(a2 != 0LL) & ((unsigned __int64)a2 + 24));
      }
      v24 = _mm_cvtsi32_si128(*((_DWORD *)this + 6));
      v25 = _mm_cvtsi32_si128(*((_DWORD *)this + 7));
      v38.left = 0.0;
      v38.top = 0.0;
      LODWORD(v38.right) = _mm_cvtepi32_ps(v24).m128_u32[0];
      v26 = _mm_cvtsi32_si128(*((_DWORD *)this + 4));
      LODWORD(v38.bottom) = _mm_cvtepi32_ps(v25).m128_u32[0];
      *(float *)v25.m128i_i32 = (float)*((int *)this + 5);
      LODWORD(v32.x) = _mm_cvtepi32_ps(v26).m128_u32[0];
      LODWORD(v32.y) = v25.m128i_i32[0];
      v27 = CDrawingContext::FillEffect((const void **)a2, v21, &v38, &v32, 1);
      v8 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x8Bu, 0LL);
      }
      (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, __int64))(*(_QWORD *)v21 + 112LL))(
        v21,
        0LL,
        0LL,
        1LL);
    }
  }
  CDrawingContext::PopRenderOptionsInternal(a2, 1);
LABEL_18:
  if ( v33 )
  {
    (*(void (__fastcall **)(struct ID2D1Bitmap1 *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return v8;
}
