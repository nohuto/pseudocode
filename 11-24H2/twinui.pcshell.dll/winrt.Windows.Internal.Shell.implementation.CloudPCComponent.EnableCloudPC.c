/*
 * XREFs of ?EnableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@000@Z
 * Callers:
 *     ?EnableCloudPC@?$produce@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemProviderExtension@RemoteSystems@3456@@impl@winrt@@UEAAHPEAX000@Z
 * Callees:
 *     ??$EnableCloudPCCompleted@PEBG_N@CloudPCTelemetry@@SAX$$QEAPEBG$$QEA_N@Z
 *     ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBU76@AEBU76@@winrt@@YA?A_PAEBUhstring@0@00@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EnableCloudPCTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DisableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@00@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_EnableCloudPCTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::EnableCloudPC(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3,
        const struct winrt::hstring *a4,
        const struct winrt::hstring *a5)
{
  __int64 *v9; // rax
  __int64 *v10; // rax
  winrt::hstring *v11; // rax
  const WCHAR *v12; // rax
  signed int v13; // eax
  const struct winrt::hstring *v14; // rbx
  const BYTE *lpData; // rax
  DWORD v16; // edx
  LSTATUS v17; // edi
  const WCHAR **v18; // rcx
  unsigned __int64 *v19; // rax
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  HKEY hKey; // [rsp+58h] [rbp-61h] BYREF
  volatile signed __int32 *v25; // [rsp+60h] [rbp-59h] BYREF
  const unsigned __int16 *v26; // [rsp+68h] [rbp-51h] BYREF
  __int128 v27; // [rsp+70h] [rbp-49h] BYREF
  signed int v28; // [rsp+80h] [rbp-39h] BYREF
  volatile signed __int32 *v29; // [rsp+88h] [rbp-31h] BYREF
  volatile signed __int32 *v30; // [rsp+90h] [rbp-29h] BYREF
  unsigned int v31; // [rsp+98h] [rbp-21h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-19h]
  void **v33; // [rsp+B8h] [rbp-1h] BYREF
  _BYTE v34[48]; // [rsp+C0h] [rbp+7h] BYREF
  volatile signed __int32 *v35; // [rsp+F0h] [rbp+37h]

  v25 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>>::start(
    (__int64 *)&v25,
    &v27);
  v33 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v34,
    (struct wil::details::IFailureCallback *)&v33,
    0LL,
    1);
  v35 = v25;
  if ( v25 )
  {
    _InterlockedIncrement(v25 + 68);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>(&v25);
  hKey = 0LL;
  v31 = 0;
  v32 = 0LL;
  v9 = (__int64 *)winrt::operator+((volatile signed __int32 *)&v26, (__int64 *)a2, (__int64 *)a3);
  v10 = (__int64 *)winrt::operator+((volatile signed __int32 *)&v30, v9, (__int64)L"\\");
  v11 = (winrt::hstring *)winrt::operator+((volatile signed __int32 *)&v29, v10, (__int64 *)a4);
  v12 = winrt::hstring::c_str(v11);
  v13 = RegCreateKeyExW(HKEY_CURRENT_USER, v12, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( v13 > 0 )
  {
    v13 = (unsigned __int16)v13 | 0x80070000;
  }
  winrt::check_hresult(&v28, v13, &v31);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
  v14 = a5;
  lpData = (const BYTE *)winrt::hstring::c_str(a5);
  v17 = RegSetValueExW(hKey, L"displayName", 0, 1u, lpData, v16);
  if ( v17 )
  {
    winrt::Windows::Internal::Shell::implementation::CloudPCComponent::DisableCloudPC(this, a2, a3, a4);
    v31 = 0;
    v32 = 0LL;
    winrt::check_hresult((signed int *)&a5, v17, &v31);
    RegCloseKey(hKey);
    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v35 + 2));
    LOBYTE(a5) = 0;
    v26 = winrt::hstring::c_str(a4);
    v18 = &v26;
  }
  else
  {
    RegCloseKey(hKey);
    LOBYTE(a5) = 1;
    v19 = winrt::make<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::hstring const &,winrt::hstring const &,winrt::hstring const &>(
            (unsigned __int64 *)&v27,
            (__int64)a4,
            a3,
            v14);
    winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::UpdateRegistrationData(
      (const struct winrt::Windows::Internal::Shell::RegistrationData *)v19,
      (const bool *)&a5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::GetImpl'::`2'::impl,
      1u,
      3u,
      v20);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::GetImpl'::`2'::impl,
      1u,
      0,
      v21);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::GetImpl'::`2'::impl,
      1u,
      0,
      v22);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::GetImpl'::`2'::impl,
      1u,
      1u,
      v23);
    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v35 + 2));
    LOBYTE(a5) = 1;
    *(_QWORD *)&v27 = winrt::hstring::c_str(a4);
    v18 = (const WCHAR **)&v27;
  }
  CloudPCTelemetry::EnableCloudPCCompleted<unsigned short const *,bool>(v18, (char *)&a5);
  tip2::test_watcher<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>::~test_watcher<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>((__int64)&v33);
}
