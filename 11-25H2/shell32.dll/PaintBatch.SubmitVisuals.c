/*
 * XREFs of ?SubmitVisuals@PaintBatch@@AEAAXXZ
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 * Callees:
 *     ??$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUICompositorInternal@Internal@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ
 *     ?CreateSharedVisualSurface@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSizeInt32@Graphics@Windows@3@_N@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?RequestCommitAsync@?$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Submitting@DesktopWallpaperTelemetry@@SAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetQualityDownscaleFactor
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall PaintBatch::SubmitVisuals(PaintBatch *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int QualityDownscaleFactor; // r14d
  __int64 v5; // rcx
  void (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rbx
  signed int v10; // eax
  __int64 v11; // r8
  float v12; // xmm6_4
  __m128 v13; // xmm2
  __m128 v14; // xmm1
  signed int v15; // eax
  __int64 v16; // r8
  __m128 v17; // xmm2
  __m128 v18; // xmm1
  signed int v19; // eax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rdi
  int v23; // eax
  signed int v24; // eax
  __int64 v25; // r8
  __int64 *v26; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v27; // [rsp+28h] [rbp-48h] BYREF
  __int128 v28; // [rsp+30h] [rbp-40h]
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  __int64 v30; // [rsp+48h] [rbp-28h] BYREF
  __int64 v31; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *((_QWORD *)this + 4);
  if ( *(_BYTE *)(v2 + 64) && *(_BYTE *)(v2 + 40) && PaintBatch::AreAllMonitorsPainted(this) )
  {
    DesktopWallpaperTelemetry::Submitting(v3);
    QualityDownscaleFactor = anonymous_namespace_::GetQualityDownscaleFactor();
    v5 = *((_QWORD *)this + 4);
    LODWORD(v30) = (*(_DWORD *)(v5 + 76) - *(_DWORD *)(v5 + 68)) / QualityDownscaleFactor;
    HIDWORD(v30) = (*(_DWORD *)(v5 + 80) - *(_DWORD *)(v5 + 72)) / QualityDownscaleFactor;
    winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v26,
      *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(v5 + 24));
    winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateSharedVisualSurface(
      &v26,
      &v31,
      &v30);
    v6 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(*((_QWORD *)this + 4) + 56LL);
    if ( v6 )
    {
      v30 = 0LL;
      (**v6)(v6, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v30);
      v7 = v30;
      v8 = v30;
    }
    else
    {
      v7 = 0LL;
      v8 = 0LL;
    }
    v29 = v7;
    v27 = 0;
    v28 = 0LL;
    v9 = v31;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 56LL))(v31);
    if ( v10 < 0 )
    {
      winrt::throw_hresult(v10, &v27, v11);
    }
    if ( v8 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v29);
    }
    v12 = (float)QualityDownscaleFactor;
    v13 = (__m128)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(*((_QWORD *)this + 4) + 76LL)
                                            - *(_DWORD *)(*((_QWORD *)this + 4) + 68LL)));
    v13.m128_f32[0] = v13.m128_f32[0] / (float)QualityDownscaleFactor;
    v14 = (__m128)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(*((_QWORD *)this + 4) + 80LL)
                                            - *(_DWORD *)(*((_QWORD *)this + 4) + 72LL)));
    v14.m128_f32[0] = v14.m128_f32[0] / (float)QualityDownscaleFactor;
    v27 = 0;
    v28 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 88LL))(
            v9,
            _mm_unpacklo_ps(v13, v14).m128_u64[0]);
    if ( v15 < 0 )
    {
      winrt::throw_hresult(v15, &v27, v16);
    }
    v17 = (__m128)COERCE_UNSIGNED_INT((float)*(int *)(*((_QWORD *)this + 4) + 68LL));
    v17.m128_f32[0] = v17.m128_f32[0] / v12;
    v18 = (__m128)COERCE_UNSIGNED_INT((float)*(int *)(*((_QWORD *)this + 4) + 72LL));
    v18.m128_f32[0] = v18.m128_f32[0] / v12;
    v27 = 0;
    v28 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 72LL))(
            v9,
            _mm_unpacklo_ps(v17, v18).m128_u64[0]);
    if ( v19 < 0 )
    {
      winrt::throw_hresult(v19, &v27, v20);
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::RequestCommitAsync(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(*((_QWORD *)this + 4) + 24LL),
      &v30,
      v20);
    v21 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(&v30, 0x1388u);
    v22 = v30;
    if ( v21 )
    {
      v27 = 0;
      v28 = 0LL;
      v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 64LL))(v30);
      if ( v24 < 0 )
      {
        winrt::throw_hresult(v24, &v27, v25);
      }
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        523LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)0x8000000ALL);
    }
    v23 = DwmpSetBlurredWallpaperSurface(v9, *((_QWORD *)this + 4) + 68LL);
    if ( v23 >= 0 )
    {
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*((_QWORD *)this + 4) + 48LL), &v31);
      *(_BYTE *)(*((_QWORD *)this + 4) + 64LL) = 0;
      v9 = v31;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        533LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v23);
    }
    if ( v22 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v30);
    }
    if ( v9 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v31);
    }
    if ( v26 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v26);
    }
  }
}
