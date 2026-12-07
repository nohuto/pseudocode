/*
 * XREFs of ?InitUserConfig@Theming@@YAXXZ
 * Callers:
 *     ?HandlePackageServicing@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAAJXZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$call@AEAV_lambda_720477a61d445079ad03f3ff7eed504d_@@@?$factory_cache_entry@UPackageManager@Deployment@Management@WindowsUdk@winrt@@UIPackageManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_720477a61d445079ad03f3ff7eed504d_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ReportImpressionAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider@UIIrisServiceProvider@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUIrisCreative@Iris@Services@WindowsUdk@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AUTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVSTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVSUSSHTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetBackgroundsRedirectionPath@Theming@@YAXPEBG@Z
 *     ?SetRegValueAndLog@dynamic_config@@YAXPEAUHKEY__@@PEBGK1PEBE_K_N@Z
 *     ?SetSoundRedirectionPath@Theming@@YAXPEBG@Z
 *     ?SetStartupSoundDefaultKey@Theming@@YAX_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall Theming::InitUserConfig(Theming *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  const WCHAR *v5; // rcx
  __int64 v6; // rdx
  const WCHAR *v7; // rax
  BYTE *v8; // rax
  const unsigned __int16 *v9; // rdx
  UINT WindowsDirectoryW; // eax
  UINT v11; // ebx
  WCHAR *v12; // rcx
  const unsigned __int16 *v13; // rdx
  BYTE *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  const WCHAR *v17; // rcx
  __int64 v18; // rdx
  const WCHAR *v19; // rax
  BYTE *v20; // rax
  const unsigned __int16 *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  Theming *v24; // rcx
  volatile signed __int32 *v25; // [rsp+40h] [rbp-49h] BYREF
  volatile signed __int32 *v26; // [rsp+48h] [rbp-41h] BYREF
  __int64 *v27; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v28; // [rsp+58h] [rbp-31h] BYREF
  _DWORD *v29; // [rsp+60h] [rbp-29h] BYREF
  _DWORD v30[4]; // [rsp+68h] [rbp-21h] BYREF
  const wchar_t *v31; // [rsp+78h] [rbp-11h]
  _DWORD *v32; // [rsp+80h] [rbp-9h] BYREF
  _DWORD v33[4]; // [rsp+88h] [rbp-1h] BYREF
  const wchar_t *v34; // [rsp+98h] [rbp+Fh]
  __int64 *v35; // [rsp+A0h] [rbp+17h]
  __int64 *v36; // [rsp+A8h] [rbp+1Fh]
  LPWSTR lpBuffer[3]; // [rsp+B0h] [rbp+27h] BYREF
  unsigned __int64 v38; // [rsp+C8h] [rbp+3Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVSTest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HVSTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v30[0] = 1;
  v30[1] = 17;
  v31 = L"CustomThemeSounds";
  v29 = v30;
  v27 = (__int64 *)&v29;
  v35 = &qword_1809482C8;
  _InterlockedIncrement64(&qword_1809482C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics> )
  {
    winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider>::ReportImpressionAsync(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>,
      &v25,
      (__int64 *)&v29);
    _InterlockedDecrement64(&qword_1809482C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1809482C8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>::call<_lambda_720477a61d445079ad03f3ff7eed504d_ &>(
      v4,
      &v25,
      &v27);
  }
  if ( v25 )
  {
    v5 = (const WCHAR *)*((_QWORD *)v25 + 2);
    v6 = *((unsigned int *)v25 + 1);
  }
  else
  {
    v5 = &pvData;
    v6 = 0LL;
  }
  if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v5, v6, &pvData, 0LL)
    || (v7 = winrt::hstring::c_str((winrt::hstring *)&v25), !PathFileExistsW(v7)) )
  {
    WindowsDirectoryW = GetWindowsDirectoryW(0LL, 0);
    v11 = WindowsDirectoryW;
    if ( WindowsDirectoryW )
    {
      std::wstring::wstring((__int64)lpBuffer, WindowsDirectoryW - 1, 0);
      v12 = (WCHAR *)lpBuffer;
      if ( v38 > 7 )
      {
        v12 = lpBuffer[0];
      }
      if ( GetWindowsDirectoryW(v12, v11) )
      {
        std::wstring::append(lpBuffer, L"\\media", 6uLL);
        v14 = (BYTE *)lpBuffer;
        if ( v38 > 7 )
        {
          v14 = (BYTE *)lpBuffer[0];
        }
        Theming::SetSoundRedirectionPath(v14, v13);
      }
      std::wstring::_Tidy_deallocate((void **)lpBuffer);
    }
  }
  else
  {
    v8 = (BYTE *)winrt::hstring::c_str((winrt::hstring *)&v25);
    Theming::SetSoundRedirectionPath(v8, v9);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AUTest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AUTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    v15);
  v33[0] = 1;
  v33[1] = 22;
  v34 = L"CustomThemeBackgrounds";
  v32 = v33;
  v28 = (__int64 *)&v32;
  v36 = &qword_1809482C8;
  _InterlockedIncrement64(&qword_1809482C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics> )
  {
    winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider>::ReportImpressionAsync(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>,
      &v26,
      (__int64 *)&v32);
    _InterlockedDecrement64(&qword_1809482C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1809482C8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>::call<_lambda_720477a61d445079ad03f3ff7eed504d_ &>(
      v16,
      &v26,
      &v28);
  }
  if ( v26 )
  {
    v17 = (const WCHAR *)*((_QWORD *)v26 + 2);
    v18 = *((unsigned int *)v26 + 1);
  }
  else
  {
    v17 = &pvData;
    v18 = 0LL;
  }
  if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v17, v18, &pvData, 0LL)
    || (v19 = winrt::hstring::c_str((winrt::hstring *)&v26), !PathFileExistsW(v19)) )
  {
    dynamic_config::SetRegValueAndLog(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\EditionOverrides",
      1u,
      L"packagebase2",
      0LL,
      0,
      1);
  }
  else
  {
    v20 = (BYTE *)winrt::hstring::c_str((winrt::hstring *)&v26);
    Theming::SetBackgroundsRedirectionPath(v20, v21);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v26);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVSUSSHTest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HVSUSSHTest>::GetImpl'::`2'::impl,
    1u,
    v22,
    v23);
  LOBYTE(v24) = 1;
  Theming::SetStartupSoundDefaultKey(v24);
}
