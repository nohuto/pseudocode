/*
 * XREFs of ?RenderLayer@CValueColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FillEffect@CDrawingContext@@QEAAJPEAUID2D1Effect@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_POINT_2F@@_N@Z
 *     ?GetCachedEffectNoRef@CDrawingContext@@QEAAJW4D2DEffect@@PEAPEAUID2D1Effect@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CValueColorTransformLayer::RenderLayer(CValueColorTransformLayer *this, struct CDrawingContext *a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rax
  __int64 (__fastcall *v6)(__int64 *, __int64 *, _QWORD); // rbx
  signed __int32 v7; // eax
  __int64 v8; // rdx
  unsigned __int32 v9; // ebx
  signed __int32 CachedEffectNoRef; // eax
  __int64 v11; // rcx
  struct ID2D1Effect *v12; // rdi
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  __int64 v15; // rax
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm0
  signed __int32 v19; // eax
  unsigned int v21; // [rsp+20h] [rbp-79h]
  struct D2D_POINT_2F v22; // [rsp+30h] [rbp-69h] BYREF
  __int64 v23; // [rsp+38h] [rbp-61h] BYREF
  int v24; // [rsp+40h] [rbp-59h] BYREF
  __int128 v25; // [rsp+44h] [rbp-55h]
  __int128 v26; // [rsp+54h] [rbp-45h]
  int v27; // [rsp+64h] [rbp-35h]
  struct D2D_RECT_F v28; // [rsp+68h] [rbp-31h] BYREF
  _OWORD v29[3]; // [rsp+80h] [rbp-19h] BYREF
  __int128 v30; // [rsp+B0h] [rbp+17h]
  __int128 v31; // [rsp+C0h] [rbp+27h]

  v2 = (__int64 *)*((_QWORD *)this + 1);
  v23 = 0LL;
  v22 = 0LL;
  v27 = 0;
  v4 = *v2;
  v25 = 0LL;
  v26 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v4 + 152);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v23);
  v7 = v6(v2, &v23, 0LL);
  v9 = v7;
  if ( v7 < 0 )
  {
    v21 = 199;
    goto LABEL_19;
  }
  CachedEffectNoRef = CDrawingContext::GetCachedEffectNoRef((__int64)a2, v8, (__int64 *)&v22);
  v9 = CachedEffectNoRef;
  if ( CachedEffectNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CachedEffectNoRef, 0xCAu, 0LL);
    goto LABEL_20;
  }
  v24 = 6;
  *(_QWORD *)&v25 = 0x1FF000000LL;
  v7 = CDrawingContext::PushRenderOptionsInternal(a2, 0LL, (const struct MilRenderOptions *)&v24, 1);
  v9 = v7;
  if ( v7 < 0 )
  {
    v21 = 217;
LABEL_19:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, v21, 0LL);
    goto LABEL_20;
  }
  v11 = *((_QWORD *)this + 1) + 8LL;
  v29[0] = *(_OWORD *)((char *)this + 120);
  v29[1] = *(_OWORD *)((char *)this + 140);
  v29[2] = *((_OWORD *)this + 10);
  v30 = *(_OWORD *)((char *)this + 180);
  v31 = *(_OWORD *)((char *)this + 200);
  if ( *(_DWORD *)((*(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)v11 + 24LL))(v11, &v28) + 4) == 3 )
  {
    HIDWORD(v30) = 0;
    HIDWORD(v31) = 1065353216;
  }
  v12 = (struct ID2D1Effect *)v22;
  v13 = (*(__int64 (__fastcall **)(struct D2D_POINT_2F, _QWORD, _QWORD, _OWORD *, int))(**(_QWORD **)&v22 + 72LL))(
          v22,
          0LL,
          0LL,
          v29,
          80);
  v9 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0xFEu, 0LL);
  }
  else
  {
    LODWORD(v22.x) = 2;
    v14 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, struct D2D_POINT_2F *, int))(*(_QWORD *)v12 + 72LL))(
            v12,
            1LL,
            0LL,
            &v22,
            4);
    v9 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x101u, 0LL);
    }
    else
    {
      (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, __int64, __int64))(*(_QWORD *)v12 + 112LL))(
        v12,
        0LL,
        v23,
        1LL);
      if ( g_LockAndReadLayer )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v15 + 112LL))(
          v15,
          -(__int64)(a2 != 0LL) & ((unsigned __int64)a2 + 24));
      }
      v16 = _mm_cvtsi32_si128(*((_DWORD *)this + 6));
      v17 = _mm_cvtsi32_si128(*((_DWORD *)this + 7));
      v28.left = 0.0;
      v28.top = 0.0;
      LODWORD(v28.right) = _mm_cvtepi32_ps(v16).m128_u32[0];
      v18 = _mm_cvtsi32_si128(*((_DWORD *)this + 4));
      LODWORD(v28.bottom) = _mm_cvtepi32_ps(v17).m128_u32[0];
      *(float *)v17.m128i_i32 = (float)*((int *)this + 5);
      LODWORD(v22.x) = _mm_cvtepi32_ps(v18).m128_u32[0];
      LODWORD(v22.y) = v17.m128i_i32[0];
      v19 = CDrawingContext::FillEffect((const void **)a2, v12, &v28, &v22, 1);
      v9 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x11Bu, 0LL);
      }
      (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, __int64))(*(_QWORD *)v12 + 112LL))(
        v12,
        0LL,
        0LL,
        1LL);
    }
  }
  CDrawingContext::PopRenderOptionsInternal(a2, 1);
LABEL_20:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v23);
  return v9;
}
