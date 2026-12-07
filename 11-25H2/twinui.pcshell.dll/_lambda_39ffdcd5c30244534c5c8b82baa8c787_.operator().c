/*
 * XREFs of _lambda_39ffdcd5c30244534c5c8b82baa8c787_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_39ffdcd5c30244534c5c8b82baa8c787__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call
 * Callees:
 *     ??$DashboardInteracted@Uguid@winrt@@IAEB_NPEBGPEBGAEAY0L@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEB_N$$QEAPEBG3AEAY0L@$$CBGAEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?StartSwipe@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBUPoint@Foundation@Windows@3@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     std::_Optional_construct_base__anonymous_namespace_::DashboardExtensionVersion_::_Assign__anonymous_namespace_::DashboardExtensionVersion_
 *     std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_39ffdcd5c30244534c5c8b82baa8c787_::operator()(__int64 a1, IUnknown **a2)
{
  HRESULT v4; // eax
  winrt::impl::implements_delegate_base **DashboardAppExtension; // rax
  __int64 AvailableDashboardExtensionVersion; // rax
  const WCHAR *v7; // rax
  _QWORD *v8; // rax
  const WCHAR *v9; // rax
  int v10; // eax
  HRESULT v11; // eax
  float v12; // xmm1_4
  int v13; // [rsp+28h] [rbp-D8h]
  winrt::impl::implements_delegate_base *v14; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v15; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v18[56]; // [rsp+60h] [rbp-A0h] BYREF
  char v19; // [rsp+98h] [rbp-68h]
  IUnknown **v20; // [rsp+A0h] [rbp-60h]
  _BYTE v21[64]; // [rsp+A8h] [rbp-58h] BYREF
  GUID pguid; // [rsp+E8h] [rbp-18h] BYREF
  GUID v23; // [rsp+F8h] [rbp-8h] BYREF
  void *v24[4]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v20 = a2;
  pguid = 0LL;
  v4 = CoCreateGuid(&pguid);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1165LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  std::wstring::wstring((char **)v24, &pvData);
  v19 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
  {
    DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                              *(_QWORD *)a1,
                              &v14);
    AvailableDashboardExtensionVersion = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion(
                                           (__int64)v21,
                                           (volatile signed __int32 *)DashboardAppExtension);
  }
  else
  {
    AvailableDashboardExtensionVersion = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0((__int64)v21);
  }
  if ( *(_BYTE *)(AvailableDashboardExtensionVersion + 56) )
  {
    std::_Optional_construct_base__anonymous_namespace_::DashboardExtensionVersion_::_Assign__anonymous_namespace_::DashboardExtensionVersion_(
      (__int64)v18,
      AvailableDashboardExtensionVersion);
  }
  else if ( v19 )
  {
    anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((__int64)v18);
    v19 = 0;
  }
  std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v21);
  if ( v19 )
  {
    v7 = (const WCHAR *)(std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)v18) + 24);
    if ( *((_QWORD *)v7 + 3) > 7uLL )
    {
      v7 = *(const WCHAR **)v7;
    }
  }
  else
  {
    v7 = &pvData;
  }
  v16 = v7;
  v8 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) > 7uLL )
  {
    v8 = (_QWORD *)*v8;
  }
  *(_QWORD *)v17 = v8;
  v9 = (const WCHAR *)v24;
  if ( v24[3] > (void *)7 )
  {
    v9 = (const WCHAR *)v24[0];
  }
  v15 = v9;
  LODWORD(v14) = 3;
  v23 = pguid;
  DashboardManagerTelemetry::DashboardInteracted<winrt::guid,unsigned int,bool const &,unsigned short const *,unsigned short const *,unsigned short const (&)[11],unsigned short const * &>(
    (__int128 *)&v23,
    (int *)&v14,
    (_BYTE *)(a1 + 48),
    &v15,
    (const WCHAR **)v17,
    v13,
    &v16);
  v10 = winrt::Windows::Internal::Shell::implementation::DashboardManager::DisableWindowHardeningPolicy();
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1180LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = CoAllowSetForegroundWindow(*a2, 0LL);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1181LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v11);
  }
  v12 = (float)*(int *)(a1 + 12);
  *(float *)&v14 = (float)*(int *)(a1 + 8);
  *((float *)&v14 + 1) = v12;
  v23 = pguid;
  winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::StartSwipe(
    (__int64 *)a2,
    (__int128 *)&v23,
    (__int64 *)&v14);
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Foundation::IUnknown *)(*(_QWORD *)a1 + 152LL),
    (winrt::Windows::Foundation::IUnknown *)a2);
  std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v18);
  std::wstring::_Tidy_deallocate(v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
}
