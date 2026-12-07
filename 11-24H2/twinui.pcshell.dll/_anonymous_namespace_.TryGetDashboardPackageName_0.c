/*
 * XREFs of _anonymous_namespace_::TryGetDashboardPackageName_0
 * Callers:
 *     ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?Clipboard@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 */

// Hidden C++ exception states: #wind=4
void __fastcall anonymous_namespace_::TryGetDashboardPackageName_0(_QWORD *a1)
{
  _WORD *v2; // rax
  winrt::hstring *v3; // rax
  unsigned __int16 *v4; // rax
  _QWORD v5[4]; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+60h] [rbp+20h] BYREF
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF
  volatile signed __int32 *v8; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v9; // [rsp+78h] [rbp+38h] BYREF

  v2 = a1;
  if ( a1[3] > 7uLL )
  {
    v2 = (_WORD *)*a1;
  }
  a1[2] = 0LL;
  *v2 = 0;
  v6 = 24;
  v5[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v8, L"com.microsoft.windows.extension.dashboard");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
    (const struct winrt::param::hstring *)&v7,
    (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v5,
    &v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
  if ( v7 )
  {
    v3 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Clipboard(
                             &v7,
                             &v9);
    v4 = (unsigned __int16 *)winrt::hstring::c_str(v3);
    std::wstring::assign((void **)a1, v4);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
}
