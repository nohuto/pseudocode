/*
 * XREFs of ??0GamingPostureWeeklyTelemetry@@QEAA@XZ
 * Callers:
 *     ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreatePeriodicTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?CreateTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=4
GamingPostureWeeklyTelemetry *__fastcall GamingPostureWeeklyTelemetry::GamingPostureWeeklyTelemetry(
        GamingPostureWeeklyTelemetry *this)
{
  _DWORD *v2; // rax
  __int64 *v3; // rax
  _DWORD *v4; // rax
  __int64 *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+78h] [rbp+30h] BYREF
  _DWORD *v10; // [rsp+80h] [rbp+38h] BYREF
  __int64 v11; // [rsp+88h] [rbp+40h] BYREF

  *(_QWORD *)this = &GamingPostureWeeklyTelemetry::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
  v11 = 6000000000LL;
  v2 = operator new(16LL);
  v8[1] = (__int64)v2;
  v2[2] = 1;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v2 = off_180796BA0;
  v9 = (__int64)v2;
  v3 = winrt::Windows::System::Threading::ThreadPoolTimer::CreateTimer(&v7, &v9, &v11);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 2, (struct IUnknown *)v3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  if ( v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
  }
  v9 = 6048000000000LL;
  v4 = operator new(16LL);
  v11 = (__int64)v4;
  v4[2] = 1;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v4 = off_180796BA0;
  v10 = v4;
  v5 = winrt::Windows::System::Threading::ThreadPoolTimer::CreatePeriodicTimer(v8, (__int64 *)&v10, &v9);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 1, (struct IUnknown *)v5);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v8);
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
  }
  return this;
}
