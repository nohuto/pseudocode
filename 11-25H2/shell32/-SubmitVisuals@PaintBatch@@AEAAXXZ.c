/*
 * XREFs of ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800E2A94
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x1800DDE74 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800E0390 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?Submitting@DesktopWallpaperTelemetry@@SAXXZ @ 0x1800E0F90 (-Submitting@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ??$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUICompositorInternal@Internal@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800E2D70 (--$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnknown@Foundati.c)
 *     ?RequestCommitAsync@?$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800E2E00 (-RequestCommitAsync@-$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Win.c)
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x1800E2EEC (--$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBUIAsyncActio.c)
 *     ?CreateSharedVisualSurface@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSizeInt32@Graphics@Windows@3@_N@Z @ 0x18021BF78 (-CreateSharedVisualSurface@-$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompo.c)
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ @ 0x18021D798 (-AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022107C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall PaintBatch::SubmitVisuals(PaintBatch *this)
{
  __int64 v2; // rax
  int QualityDownscaleFactor; // r14d
  __int64 v4; // rcx
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // eax
  float v10; // xmm6_4
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  int v13; // eax
  __m128 v14; // xmm2
  __m128 v15; // xmm1
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdi
  int v19; // eax
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-50h] BYREF
  int v22; // [rsp+28h] [rbp-48h] BYREF
  __int128 v23; // [rsp+30h] [rbp-40h]
  __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *((_QWORD *)this + 4);
  if ( *(_BYTE *)(v2 + 64) && *(_BYTE *)(v2 + 40) && PaintBatch::AreAllMonitorsPainted(this) )
  {
    DesktopWallpaperTelemetry::Submitting();
    QualityDownscaleFactor = anonymous_namespace_::GetQualityDownscaleFactor();
    v4 = *((_QWORD *)this + 4);
    LODWORD(v25) = (*(_DWORD *)(v4 + 76) - *(_DWORD *)(v4 + 68)) / QualityDownscaleFactor;
    HIDWORD(v25) = (*(_DWORD *)(v4 + 80) - *(_DWORD *)(v4 + 72)) / QualityDownscaleFactor;
    winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v21,
      *(_QWORD *)(v4 + 24));
    winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateSharedVisualSurface(
      &v21,
      &v26,
      &v25);
    v5 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(*((_QWORD *)this + 4) + 56LL);
    if ( v5 )
    {
      v25 = 0LL;
      (**v5)(v5, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v25);
      v6 = v25;
      v7 = v25;
    }
    else
    {
      v6 = 0LL;
      v7 = 0LL;
    }
    v24 = v6;
    v22 = 0;
    v23 = 0LL;
    v8 = v26;
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 56LL))(v26);
    if ( v9 < 0 )
      winrt::throw_hresult((unsigned int)v9, &v22);
    if ( v7 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v24);
    v10 = (float)QualityDownscaleFactor;
    v11 = (__m128)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(*((_QWORD *)this + 4) + 76LL)
                                            - *(_DWORD *)(*((_QWORD *)this + 4) + 68LL)));
    v11.m128_f32[0] = v11.m128_f32[0] / (float)QualityDownscaleFactor;
    v12 = (__m128)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(*((_QWORD *)this + 4) + 80LL)
                                            - *(_DWORD *)(*((_QWORD *)this + 4) + 72LL)));
    v12.m128_f32[0] = v12.m128_f32[0] / (float)QualityDownscaleFactor;
    v22 = 0;
    v23 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v8 + 88LL))(
            v8,
            _mm_unpacklo_ps(v11, v12).m128_u64[0]);
    if ( v13 < 0 )
      winrt::throw_hresult((unsigned int)v13, &v22);
    v14 = (__m128)COERCE_UNSIGNED_INT((float)*(int *)(*((_QWORD *)this + 4) + 68LL));
    v14.m128_f32[0] = v14.m128_f32[0] / v10;
    v15 = (__m128)COERCE_UNSIGNED_INT((float)*(int *)(*((_QWORD *)this + 4) + 72LL));
    v15.m128_f32[0] = v15.m128_f32[0] / v10;
    v22 = 0;
    v23 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v8 + 72LL))(
            v8,
            _mm_unpacklo_ps(v14, v15).m128_u64[0]);
    if ( v16 < 0 )
      winrt::throw_hresult((unsigned int)v16, &v22);
    winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::RequestCommitAsync(
      *((_QWORD *)this + 4) + 24LL,
      &v25);
    v17 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(&v25, 5000LL);
    v18 = v25;
    if ( v17 )
    {
      v22 = 0;
      v23 = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 64LL))(v25);
      if ( v20 < 0 )
        winrt::throw_hresult((unsigned int)v20, &v22);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x20B,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)0x8000000ALL,
        v21);
    }
    v19 = DwmpSetBlurredWallpaperSurface(v8, *((_QWORD *)this + 4) + 68LL);
    if ( v19 >= 0 )
    {
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*((_QWORD *)this + 4) + 48LL), &v26);
      *(_BYTE *)(*((_QWORD *)this + 4) + 64LL) = 0;
      v8 = v26;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x215,
        (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v19);
    }
    if ( v18 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v25);
    if ( v8 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v26);
    if ( v21 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
  }
}
