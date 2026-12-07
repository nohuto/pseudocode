/*
 * XREFs of ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 * Callers:
 *     ?OnMessage@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJI_K_J@Z
 * Callees:
 *     ??$DashboardInteracted@AEAU_GUID@@IAEA_NAEAY00$$CBGPEBGAEAY0BK@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAXAEAU_GUID@@$$QEAIAEA_NAEAY00$$CBG$$QEAPEBGAEAY0BK@$$CBGAEAPEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?IsDashboardVisible@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?ToggleDashboardVisibilityAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@Uguid@6@W4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibility(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 *v3; // r14
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v4; // rsi
  HRESULT v5; // eax
  const char *v6; // r9
  winrt::impl::implements_delegate_base **DashboardAppExtension; // rax
  void **DashboardPackageName; // rax
  winrt::impl::implements_delegate_base **v9; // rax
  __int64 AvailableDashboardExtensionVersion; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r9
  const WCHAR *v16; // rax
  __int128 *v17; // rax
  __int64 v18; // r9
  int v19; // [rsp+28h] [rbp-120h]
  _BYTE v20[16]; // [rsp+40h] [rbp-108h] BYREF
  GUID v21; // [rsp+50h] [rbp-F8h] BYREF
  _QWORD v22[3]; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v23; // [rsp+78h] [rbp-D0h]
  __int128 v24; // [rsp+88h] [rbp-C0h]
  char v25; // [rsp+98h] [rbp-B0h]
  __int128 v26; // [rsp+A0h] [rbp-A8h] BYREF
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v27; // [rsp+B0h] [rbp-98h] BYREF
  GUID pguid; // [rsp+B8h] [rbp-90h] BYREF
  __int128 v29; // [rsp+C8h] [rbp-80h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-70h]
  void *v31[8]; // [rsp+E8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v3 = a3;
  v4 = a1;
  v27 = a1;
  *(_QWORD *)&v26 = a3;
  if ( !(unsigned int)IsGamingFullScreenExperienceActive(a1) )
  {
    pguid = 0LL;
    v5 = CoCreateGuid(&pguid);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1777LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v5);
    }
    try
    {
      v20[0] = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardVisible(v4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6F8,
        (unsigned int)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        v6);
      v4 = v27;
      v3 = (__int128 *)v26;
    }
    v29 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v29) = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
    {
      DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                (__int64)v4,
                                (winrt::impl::implements_delegate_base **)&v26);
      DashboardPackageName = anonymous_namespace_::TryGetDashboardPackageName(
                               v31,
                               (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)DashboardAppExtension);
      std::wstring::operator=((__int64)&v29, (__int64)DashboardPackageName);
      std::wstring::_Tidy_deallocate(v31);
    }
    else
    {
      anonymous_namespace_::TryGetDashboardPackageName_0(&v29);
    }
    v25 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
    {
      v9 = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
             (__int64)v4,
             (winrt::impl::implements_delegate_base **)&v26);
      AvailableDashboardExtensionVersion = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion(
                                             (__int64)v31,
                                             (volatile signed __int32 *)v9);
    }
    else
    {
      AvailableDashboardExtensionVersion = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0((__int64)v31);
    }
    v11 = AvailableDashboardExtensionVersion;
    if ( *(_BYTE *)(AvailableDashboardExtensionVersion + 56) )
    {
      v12 = *(_QWORD *)(AvailableDashboardExtensionVersion + 16);
      *(_QWORD *)(AvailableDashboardExtensionVersion + 16) = 0LL;
      v13 = *(_QWORD *)(AvailableDashboardExtensionVersion + 8);
      *(_QWORD *)(AvailableDashboardExtensionVersion + 8) = 0LL;
      v14 = *(_QWORD *)AvailableDashboardExtensionVersion;
      *(_QWORD *)v11 = 0LL;
      v22[0] = v14;
      v22[1] = v13;
      v22[2] = v12;
      v23 = 0LL;
      v24 = 0uLL;
      v23 = *(_OWORD *)(v11 + 24);
      v24 = *(_OWORD *)(v11 + 40);
      *(_QWORD *)(v11 + 40) = 0LL;
      *(_QWORD *)(v11 + 48) = 7LL;
      *(_WORD *)(v11 + 24) = 0;
      v25 = 1;
    }
    std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v31);
    if ( v25 )
    {
      v16 = (const WCHAR *)(std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)v22) + 24);
      if ( *((_QWORD *)v16 + 3) > 7uLL )
      {
        v16 = *(const WCHAR **)v16;
      }
    }
    else
    {
      v16 = &pvData;
    }
    *(_QWORD *)&v26 = v16;
    v17 = &v29;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      v17 = (__int128 *)v29;
    }
    *(_QWORD *)&v21.Data1 = v17;
    LODWORD(v27) = 1;
    DashboardManagerTelemetry::DashboardInteracted<_GUID &,unsigned int,bool &,unsigned short const (&)[1],unsigned short const *,unsigned short const (&)[26],unsigned short const * &>(
      (__int128 *)&pguid,
      (int *)&v27,
      v20,
      v15,
      (const WCHAR **)&v21,
      v19,
      (const WCHAR **)&v26);
    v21 = pguid;
    v26 = *v3;
    winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync(
      (__int64)v4,
      v20,
      &v21,
      v18,
      &v26);
    std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v22);
    std::wstring::_Tidy_deallocate((void **)&v29);
  }
}
