/*
 * XREFs of ?Shutdown@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callers:
 *     ?Shutdown@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHXZ
 *     ?TryCleanupHiddenSnapBar@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1
 *     SnapFlyoutHost::InternalShutdownAsync$_ResumeCoro$1
 *     SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1
 * Callees:
 *     ??$SnapFlyoutInstance_Shutdown@AEAI@SnapFlyoutTelemetry@@SAXAEAI@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAttachedFlyout@FlyoutBase@Primitives@Controls@Xaml@UI@Windows@winrt@@SA@AEBUFrameworkElement@4567@@Z
 *     ?Hide@?$consume_WindowsUdk_UI_Shell_ISnapLayoutPickerExtension2@USnapLayoutPickerExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?OnClosed@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEAAXAEBUIInspectable@Foundation@67@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Shutdown(
        winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 *v4; // rax
  const char *v5; // r9
  signed int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct IInspectable v10; // [rsp+50h] [rbp+10h] BYREF
  struct IInspectable v11; // [rsp+58h] [rbp+18h] BYREF
  RECT v12; // [rsp+60h] [rbp+20h] BYREF

  SnapFlyoutTelemetry::SnapFlyoutInstance_Shutdown<unsigned int &>((int *)this + 80);
  if ( !*((_BYTE *)this + 340) )
  {
    *((_BYTE *)this + 340) = 1;
    if ( *((_DWORD *)this + 93) == 2 )
    {
      if ( *((_BYTE *)this + 339) )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_ISnapLayoutPickerExtension2<winrt::WindowsUdk::UI::Shell::SnapLayoutPickerExtension>::Hide(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 36,
          v2,
          v3);
      }
      else
      {
        v10.lpVtbl = 0LL;
        v11.lpVtbl = 0LL;
        winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::OnClosed(this, &v11, &v10);
      }
    }
    else
    {
      v4 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
             (RTL_SRWLOCK *)this + 36,
             &v12);
      winrt::Windows::UI::Xaml::Controls::Primitives::FlyoutBase::GetAttachedFlyout(
        (const struct winrt::Windows::UI::Xaml::FrameworkElement *)&v11,
        v4);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
      if ( !v11.lpVtbl )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          205LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyoutinstance.cpp",
          v5);
      }
      v7 = 0;
      v8 = 0LL;
      v6 = (*((__int64 (__fastcall **)(struct IInspectableVtbl *))v11.lpVtbl->QueryInterface + 15))(v11.lpVtbl);
      winrt::check_hresult((signed int *)&v10, v6, &v7);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
    }
  }
}
