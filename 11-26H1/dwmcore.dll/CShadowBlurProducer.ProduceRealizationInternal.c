/*
 * XREFs of ?ProduceRealizationInternal@CShadowBlurProducer@@AEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Create@CShadowBlurProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIBitmapResource@@PEAV6@@Z
 *     ?ProduceRealization@CShadowBlurProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr_t@VIBitmapLock@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?GenerateBlurIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEAVIBitmapRealization@@PEBUD2D_SIZE_F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIRenderTargetBitmap@@PEAV6@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?IsInitialRender@CCachedImageProducer@@IEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShadowBlurProducer::ProduceRealizationInternal(
        __int64 a1,
        struct CDrawingContext *a2,
        _QWORD *a3,
        _OWORD *a4)
{
  unsigned __int64 *v8; // r12
  struct CShape **v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rbx
  int BlurIntermediate; // eax
  unsigned int v15; // edi
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __m128 v18; // xmm1
  __m128 v19; // xmm0
  __int64 v20; // [rsp+20h] [rbp-49h]
  __int64 v21; // [rsp+50h] [rbp-19h] BYREF
  __int64 v22; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-9h] BYREF
  __int128 v24; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v21 = 0LL;
  v23 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !CCachedImageProducer::IsInitialRender((CCachedImageProducer *)a1) )
  {
    v8 = &v23;
    v18 = 0LL;
    v19 = 0LL;
    v18.m128_f32[0] = (float)(int)*(_QWORD *)(a1 + 24);
    v19.m128_f32[0] = (float)(int)HIDWORD(*(_QWORD *)(a1 + 24));
    v18.m128_u64[0] = _mm_unpacklo_ps(v18, v19).m128_u64[0];
    v19.m128_i32[0] = *(_DWORD *)(a1 + 120);
    v23 = v18.m128_u64[0];
    if ( v19.m128_f32[0] == 0.0 )
    {
      v9 = (struct CShape **)&v23;
    }
  }
  v22 = 0LL;
  v20 = *(_QWORD *)(a1 + 96);
  v24 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
  v10 = ShadowHelpers::GenerateMaskIntermediate(
          (struct CResourceTag *)(a1 + 72),
          (__int64)a2,
          v9,
          (int *)(a1 + 88),
          v20,
          0LL,
          0,
          (unsigned int *)&v24,
          &v22);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( *(float *)(a1 + 120) == 0.0 )
    {
      wil::com_ptr_t<IBitmapLock,wil::err_returncode_policy>::operator=(&v21, &v22);
      v13 = v22;
      if ( a4 )
      {
        *a4 = *(_OWORD *)(a1 + 104);
      }
    }
    else
    {
      v13 = v22;
      BlurIntermediate = ShadowHelpers::GenerateBlurIntermediate(
                           (struct CResourceTag *)(a1 + 72),
                           a2,
                           (v22 + 8) & -(__int64)(v22 != 0),
                           v8,
                           (__int128 *)(a1 + 104),
                           *(_DWORD *)(a1 + 120),
                           (__int64)&v21,
                           a4);
      v15 = BlurIntermediate;
      if ( BlurIntermediate < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          696LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\shadowhelpers.cpp",
          (const char *)(unsigned int)BlurIntermediate);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v22);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v21);
        return v15;
      }
    }
    v16 = operator new(8uLL);
    if ( v16 )
    {
      v17 = v21;
      v21 = 0LL;
      *v16 = v17;
    }
    *a3 = v16;
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      684LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\shadowhelpers.cpp",
      (const char *)(unsigned int)v10);
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    return v11;
  }
}
