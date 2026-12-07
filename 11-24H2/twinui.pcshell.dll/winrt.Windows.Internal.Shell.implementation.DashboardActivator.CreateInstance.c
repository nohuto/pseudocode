/*
 * XREFs of ?CreateInstance@DashboardActivator@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UIDashboardExtensionStatics@Dashboard@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?as@IUnknown@Foundation@Windows@winrt@@QEBA?AUhresult@4@AEBUguid@4@PEAPEAX@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DashboardActivatorActivatingDashboard@DashboardManagerTelemetry@@SAXXZ
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0AEBW4AppExtensionOptions@2345@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetDashboardExtensionName
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardActivator::CreateInstance(
        winrt::Windows::Internal::Shell::implementation::DashboardActivator *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int8 v6; // r8
  unsigned __int16 Data3; // dx
  unsigned __int16 Data2; // cx
  const char *v9; // r9
  unsigned __int8 v10; // r8
  unsigned __int16 v11; // dx
  unsigned __int16 v12; // cx
  const char *v13; // r9
  int v15; // [rsp+20h] [rbp-88h] BYREF
  void (__fastcall ***v16)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-80h] BYREF
  void (__fastcall ***v17)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-78h] BYREF
  __int64 v18; // [rsp+38h] [rbp-70h] BYREF
  volatile signed __int32 *v19; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v20[32]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v21[4]; // [rsp+68h] [rbp-40h] BYREF
  const wchar_t *v22; // [rsp+88h] [rbp-20h] BYREF
  __int64 v23; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  DashboardManagerTelemetry::DashboardActivatorActivatingDashboard((__int64)this);
  *a4 = 0LL;
  v15 = 16;
  v23 = 48LL;
  v22 = L"WindowsUdk.UI.Shell.Dashboard.DashboardExtension";
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
  {
    winrt::param::hstring::hstring((__int64)v20, (__int64 *)&v22);
    v21[0] = *(_QWORD *)anonymous_namespace_::GetDashboardExtensionName((winrt::hstring *)&v19);
    winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
      (const struct winrt::param::hstring *)&v16,
      (const struct winrt::param::hstring *)v21,
      (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v20,
      (unsigned int *)&v15);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
    v22 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v16, &v22) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2855LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)0x80070490LL,
        v15);
    }
    winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtensionStatics>(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v16,
      &v18);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      &v18,
      &v17);
    v22 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v17, &v22) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2858LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)0x8000FFFFLL,
        v15);
    }
    v6 = a3->Data4[0];
    Data3 = a3->Data3;
    Data2 = a3->Data2;
    LODWORD(v22) = a3->Data1;
    WORD2(v22) = Data2;
    HIWORD(v22) = Data3;
    LOBYTE(v23) = v6;
    *(_DWORD *)((char *)&v23 + 1) = *(_DWORD *)&a3->Data4[1];
    *(_WORD *)((char *)&v23 + 5) = *(_WORD *)&a3->Data4[5];
    HIBYTE(v23) = a3->Data4[7];
    v9 = (const char *)(unsigned int)*winrt::Windows::Foundation::IUnknown::as(&v17, &v15, (__int64)&v22, (__int64)a4);
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2859LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        v9,
        v15);
    }
  }
  else
  {
    winrt::param::hstring::hstring((__int64)v21, (__int64 *)&v22);
    winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"com.microsoft.windows.extension.dashboard");
    winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
      (const struct winrt::param::hstring *)&v16,
      (const struct winrt::param::hstring *)v20,
      (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v21,
      (unsigned int *)&v15);
    v22 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v16, &v22) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2868LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)0x80070490LL,
        v15);
    }
    winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtensionStatics>(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v16,
      &v18);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      &v18,
      &v17);
    v22 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v17, &v22) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2874LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)0x8000FFFFLL,
        v15);
    }
    v10 = a3->Data4[0];
    v11 = a3->Data3;
    v12 = a3->Data2;
    LODWORD(v22) = a3->Data1;
    WORD2(v22) = v12;
    HIWORD(v22) = v11;
    LOBYTE(v23) = v10;
    *(_DWORD *)((char *)&v23 + 1) = *(_DWORD *)&a3->Data4[1];
    *(_WORD *)((char *)&v23 + 5) = *(_WORD *)&a3->Data4[5];
    HIBYTE(v23) = a3->Data4[7];
    v13 = (const char *)(unsigned int)*winrt::Windows::Foundation::IUnknown::as(&v17, &v15, (__int64)&v22, (__int64)a4);
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2875LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        v13,
        v15);
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  if ( v16 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
  }
  return 0LL;
}
