/*
 * XREFs of ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetQualityDownscaleFactor
 *     _anonymous_namespace_::IsExpectedDirectDeviceError
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 (__fastcall ***__fastcall PaintBatch::ConvertWicBitmapToCompositionSurface(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD **),
        _QWORD *a3))(_QWORD, void *, _QWORD **)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  float QualityDownscaleFactor; // xmm1_4
  __int64 **v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, void *, _QWORD **); // rdi
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  volatile signed __int32 *v17; // rdi
  int v18; // [rsp+20h] [rbp-69h]
  int v19; // [rsp+40h] [rbp-49h] BYREF
  __int64 v20; // [rsp+48h] [rbp-41h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, _QWORD **); // [rsp+50h] [rbp-39h] BYREF
  __int64 v22; // [rsp+60h] [rbp-29h] BYREF
  __int64 v23; // [rsp+68h] [rbp-21h] BYREF
  volatile signed __int32 *v24; // [rsp+70h] [rbp-19h] BYREF
  __int64 v25; // [rsp+78h] [rbp-11h] BYREF
  __int64 v26; // [rsp+80h] [rbp-9h] BYREF
  int v27[2]; // [rsp+88h] [rbp-1h] BYREF
  float v28[2]; // [rsp+90h] [rbp+7h] BYREF
  _DWORD v29[2]; // [rsp+98h] [rbp+Fh] BYREF
  float v30[4]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v21 = a2;
  v23 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 56) + 80LL))(*(_QWORD *)(a1 + 56), &v23);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      574LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v6,
      v18);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD))(*(_QWORD *)v23 + 64LL))(
         v23,
         *a3,
         &GUID_WICPixelFormat32bppPBGRA,
         0LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      577LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v7,
      0);
  }
  v25 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(*(_QWORD *)(a1 + 32) + 8LL) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
         0LL,
         &v25);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      581LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v8,
      0);
  }
  v22 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 40LL))(v25, v23, 0LL, &v22);
  if ( anonymous_namespace_::IsExpectedDirectDeviceError(v19) )
  {
    DesktopWallpaperTelemetry::InvalidDeviceDetected<long const &>(&v19);
    v17 = *tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data((volatile signed __int32 **)(a1 + 48));
    v24 = v17;
    if ( v17 )
    {
      _InterlockedIncrement(v17 + 70);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v17 + 2));
    *((_BYTE *)v17 + 276) = 0;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v17 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::reset(&v24);
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>(&v24);
    *a2 = 0LL;
  }
  else
  {
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        594LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v9,
        0);
    }
    (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v22 + 32LL))(v22, v28);
    QualityDownscaleFactor = (float)(int)anonymous_namespace_::GetQualityDownscaleFactor();
    *(float *)&v24 = v28[0] / QualityDownscaleFactor;
    *((float *)&v24 + 1) = v28[1] / QualityDownscaleFactor;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v22 + 48LL))(v22, v29);
    v11 = (__int64 **)(*(_QWORD *)(a1 + 32) + 16LL);
    v19 = v29[1];
    LODWORD(v20) = v29[0];
    winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
      v11,
      &v21,
      (__int64 *)&v24,
      (unsigned int *)&v20,
      (unsigned int *)&v19);
    v12 = v21;
    winrt::impl::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v20,
      v21);
    v26 = 0LL;
    *(_QWORD *)v27 = 0LL;
    v13 = v20;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL))(
            v20,
            0LL,
            &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
            &v26);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        612LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v14,
        (int)v27);
    }
    v30[0] = (float)v27[0];
    v30[1] = (float)v27[1];
    v30[2] = (float)v27[0] + *(float *)&v24;
    v30[3] = (float)v27[1] + *((float *)&v24 + 1);
    (*(void (__fastcall **)(__int64, __int64, float *))(*(_QWORD *)v26 + 208LL))(v26, v22, v30);
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        615LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v15,
        1);
    }
    *a2 = (__int64 (__fastcall **)(_QWORD, void *, _QWORD **))v12;
    if ( v26 )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v26);
    }
    if ( v13 )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v20);
    }
  }
  if ( v22 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v22);
  }
  if ( v25 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v25);
  }
  if ( v23 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v23);
  }
  return a2;
}
