/*
 * XREFs of ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x1800DF7C4
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800331A0 (--1-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C56D4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C5D78 (-ensure_data@-$tip_test@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     _anonymous_namespace_::IsExpectedDirectDeviceError @ 0x1800DFB3C (_anonymous_namespace_--IsExpectedDirectDeviceError.c)
 *     ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z @ 0x1800DFB64 (-CreateDrawingSurface@-$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionG.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800E0390 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800E09A8 (--$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundatio.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z @ 0x180227238 (--$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180227398 (-reset@-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall PaintBatch::ConvertWicBitmapToCompositionSurface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ecx
  float QualityDownscaleFactor; // xmm1_4
  int v14; // ecx
  _QWORD *v15; // rdi
  __int64 v16; // rbx
  int v17; // eax
  int v18; // eax
  volatile signed __int32 *v20; // rdi
  int v21; // [rsp+20h] [rbp-69h]
  unsigned int v22; // [rsp+40h] [rbp-49h] BYREF
  __int64 v23; // [rsp+48h] [rbp-41h] BYREF
  _QWORD *v24; // [rsp+50h] [rbp-39h] BYREF
  __int64 v25; // [rsp+60h] [rbp-29h] BYREF
  __int64 v26; // [rsp+68h] [rbp-21h] BYREF
  volatile signed __int32 *v27; // [rsp+70h] [rbp-19h] BYREF
  __int64 v28; // [rsp+78h] [rbp-11h] BYREF
  __int64 v29; // [rsp+80h] [rbp-9h] BYREF
  int v30[2]; // [rsp+88h] [rbp-1h] BYREF
  float v31[2]; // [rsp+90h] [rbp+7h] BYREF
  _DWORD v32[2]; // [rsp+98h] [rbp+Fh] BYREF
  float v33[4]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v24 = a2;
  v26 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 56) + 80LL))(*(_QWORD *)(a1 + 56), &v26);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x23E,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v6,
      v21);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD))(*(_QWORD *)v26 + 64LL))(
         v26,
         *a3,
         &GUID_WICPixelFormat32bppPBGRA,
         0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x241,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v7,
      0);
  v28 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(*(_QWORD *)(a1 + 32) + 8LL) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
         0LL,
         &v28);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x245,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v8,
      0);
  v25 = 0LL;
  v22 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v28 + 40LL))(v28, v26, 0LL, &v25);
  if ( (unsigned __int8)anonymous_namespace_::IsExpectedDirectDeviceError(v22, v9, v10, v11) )
  {
    DesktopWallpaperTelemetry::InvalidDeviceDetected<long const &>(&v22);
    v20 = *tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data((volatile signed __int32 **)(a1 + 48));
    v27 = v20;
    if ( v20 )
      _InterlockedIncrement(v20 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v20 + 2));
    *((_BYTE *)v20 + 276) = 0;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v20 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::reset(&v27);
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>((void **)&v27);
    *a2 = 0LL;
  }
  else
  {
    if ( v12 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x252,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v12,
        0);
    (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v25 + 32LL))(v25, v31);
    QualityDownscaleFactor = (float)(int)anonymous_namespace_::GetQualityDownscaleFactor();
    *(float *)&v27 = v31[0] / QualityDownscaleFactor;
    *((float *)&v27 + 1) = v31[1] / QualityDownscaleFactor;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v25 + 48LL))(v25, v32);
    v14 = *(_QWORD *)(a1 + 32) + 16;
    v22 = v32[1];
    LODWORD(v23) = v32[0];
    winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
      v14,
      (unsigned int)&v24,
      (unsigned int)&v27,
      (unsigned int)&v23,
      (__int64)&v22);
    v15 = v24;
    winrt::impl::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v23,
      v24);
    v29 = 0LL;
    *(_QWORD *)v30 = 0LL;
    v16 = v23;
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL))(
            v23,
            0LL,
            &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
            &v29);
    if ( v17 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x264,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v17,
        (int)v30);
    v33[0] = (float)v30[0];
    v33[1] = (float)v30[1];
    v33[2] = (float)v30[0] + *(float *)&v27;
    v33[3] = (float)v30[1] + *((float *)&v27 + 1);
    (*(void (__fastcall **)(__int64, __int64, float *))(*(_QWORD *)v29 + 208LL))(v29, v25, v33);
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
    if ( v18 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x267,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v18,
        1);
    *a2 = v15;
    if ( v29 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v29);
    if ( v16 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v23);
  }
  if ( v25 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v25);
  if ( v28 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v28);
  if ( v26 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v26);
  return a2;
}
