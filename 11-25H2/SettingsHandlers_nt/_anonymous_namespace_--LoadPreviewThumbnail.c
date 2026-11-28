/*
 * XREFs of _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801D0758
 * Callers:
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x1801D0360 (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_ResumeCoro$1.c)
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1802DE99C (_SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$__ea_1802DE99C.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059F34 (--1-$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x18012EA8C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ??$?0$08@?$basic_zstring_view@G@wil@@QEAA@AEAY08$$CBG@Z @ 0x1801CE438 (--$-0$08@-$basic_zstring_view@G@wil@@QEAA@AEAY08$$CBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801CEB4C (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     _anonymous_namespace_::DecodeImageWithWIC @ 0x1801CEF4C (_anonymous_namespace_--DecodeImageWithWIC.c)
 *     _anonymous_namespace_::GetStreamRatio @ 0x1801CFAC0 (_anonymous_namespace_--GetStreamRatio.c)
 *     _anonymous_namespace_::SaveHBITMAPToStream @ 0x1801D0EC8 (_anonymous_namespace_--SaveHBITMAPToStream.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@details@wil@@QEAA_NXZ @ 0x1801D1F6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWI_ea_1801D1F6C.c)
 *     ?IsVideoThemeFile@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x1801F3400 (-IsVideoThemeFile@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ @ 0x1801F347C (-IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
_QWORD *__fastcall anonymous_namespace_::LoadPreviewThumbnail(
        SystemSettings::Personalization *a1,
        WCHAR *a2,
        __int64 a3)
{
  WCHAR *v3; // rsi
  _QWORD *v4; // rdi
  const unsigned __int16 *v5; // rdx
  HRESULT v6; // eax
  __int64 (__fastcall **v7)(void *, GUID *, _QWORD **); // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  struct IUnknown *v12; // rdx
  void **v13; // rax
  int RandomAccessStreamOverStream; // eax
  __int64 v15; // rax
  __m128 v16; // xmm6
  __m128 v17; // xmm7
  DWORD FileAttributesW; // eax
  struct IUnknown *v19; // rdx
  void **v20; // rax
  int v21; // eax
  __int64 v22; // rax
  const char *v23; // r9
  _QWORD *result; // rax
  int SystemMetrics; // r14d
  int v26; // eax
  __m128 v27; // xmm8
  __m128 v28; // xmm9
  const WCHAR *v29; // r14
  __int64 v30; // rdx
  __int64 v31; // r8
  struct IUnknown *v32; // rdx
  void **v33; // rax
  int v34; // eax
  _QWORD *v35; // rax
  int v36; // [rsp+20h] [rbp-B8h]
  int v37; // [rsp+20h] [rbp-B8h]
  void *v39; // [rsp+40h] [rbp-98h] BYREF
  _QWORD *v40; // [rsp+48h] [rbp-90h] BYREF
  __int64 v41[2]; // [rsp+50h] [rbp-88h] BYREF
  void *ppv[11]; // [rsp+60h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  __int64 v46; // [rsp+F8h] [rbp+20h] BYREF

  v3 = a2;
  v4 = a1;
  if ( SystemSettings::Personalization::IsVideoWallpaperSupported(a1)
    && SystemSettings::Personalization::IsVideoThemeFile((SystemSettings::Personalization *)v3, v5) )
  {
    ppv[0] = 0LL;
    v6 = SHCreateItemFromParsingName(v3, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        288LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v6,
        v36);
    v40 = 0LL;
    v7 = *(__int64 (__fastcall ***)(void *, GUID *, _QWORD **))ppv[0];
    v40 = 0LL;
    v8 = (*v7)(ppv[0], &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &v40);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        292LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v8,
        v36);
    LODWORD(v41[0]) = (int)*(float *)&a3;
    HIDWORD(v41[0]) = (int)*((float *)&a3 + 1);
    v39 = 0LL;
    v9 = *v40;
    v39 = 0LL;
    v10 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, void **))(v9 + 24))(v40, v41[0], 8LL, &v39);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        301LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v10,
        v36);
    v41[0] = 0LL;
    v11 = anonymous_namespace_::SaveHBITMAPToStream(v39, v41);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        305LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v11,
        v36);
    v46 = 0LL;
    v13 = winrt::put_abi((winrt *)&v46, v12);
    RandomAccessStreamOverStream = CreateRandomAccessStreamOverStream(
                                     v41[0],
                                     0LL,
                                     &winrt::impl::guid_v<winrt::Windows::Storage::Streams::IRandomAccessStream>,
                                     v13);
    if ( RandomAccessStreamOverStream < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        308LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)RandomAccessStreamOverStream,
        v36);
    v15 = v46;
    v46 = 0LL;
    *v4 = v15;
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v46);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v41);
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v39);
    wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)&v40);
    wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)ppv);
    return v4;
  }
  if ( !v3
    || !*v3
    || (v16 = (__m128)(unsigned int)a3, *(float *)&a3 == 0.0)
    || (v17 = (__m128)HIDWORD(a3), *((float *)&a3 + 1) == 0.0) )
  {
    *v4 = 0LL;
    return v4;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewHighQualityWICDecode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PreviewHighQualityWICDecode>::GetImpl'::`2'::impl)
    || (FileAttributesW = GetFileAttributesW(v3), FileAttributesW == -1)
    || (FileAttributesW & 0x440000) != 0 )
  {
LABEL_25:
    SystemMetrics = GetSystemMetrics(0);
    v26 = GetSystemMetrics(1);
    v27 = (__m128)LODWORD(FLOAT_1_0);
    v28 = (__m128)LODWORD(FLOAT_1_0);
    if ( SystemMetrics && v26 )
    {
      v27 = v16;
      v27.m128_f32[0] = v16.m128_f32[0] / (float)SystemMetrics;
      v28 = v17;
      v28.m128_f32[0] = v17.m128_f32[0] / (float)v26;
    }
    v29 = 0LL;
    if ( !*PathFindExtensionW(v3) )
    {
      wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>((__int64)ppv, v30, v31);
      v29 = (const WCHAR *)ppv[0];
    }
    anonymous_namespace_::GetStreamRatio(v41, v3, _mm_unpacklo_ps(v27, v28).m128_i64[0], (float *)&v46, v29);
    v40 = 0LL;
    v33 = winrt::put_abi((winrt *)&v40, v32);
    v34 = CreateRandomAccessStreamOverStream(
            v41[0],
            0LL,
            &winrt::impl::guid_v<winrt::Windows::Storage::Streams::IRandomAccessStream>,
            v33);
    if ( v34 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        381LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v34,
        v37);
    v35 = v40;
    v40 = 0LL;
    *v4 = v35;
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v40);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v41);
    return v4;
  }
  try
  {
    LODWORD(v46) = (int)*(float *)&a3;
    HIDWORD(v46) = (int)*((float *)&a3 + 1);
    anonymous_namespace_::DecodeImageWithWIC((LPSTREAM *)ppv, (__int64)v3, v46);
    v46 = 0LL;
    v20 = winrt::put_abi((winrt *)&v46, v19);
    v21 = CreateRandomAccessStreamOverStream(
            ppv[0],
            0LL,
            &winrt::impl::guid_v<winrt::Windows::Storage::Streams::IRandomAccessStream>,
            v20);
    if ( v21 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        339LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v21,
        v36);
    v22 = v46;
    v46 = 0LL;
    *v4 = v22;
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v46);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)ppv);
    result = v4;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x158,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      v23);
    v17 = (__m128)HIDWORD(a3);
    v16 = (__m128)(unsigned int)a3;
    v3 = a2;
    v4 = a1;
    goto LABEL_25;
  }
  return result;
}
