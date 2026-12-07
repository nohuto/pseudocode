/*
 * XREFs of ?TryGetHitTestResultForPoint@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUIInspectable@Foundation@67@AEBUPoint@967@@Z
 * Callers:
 *     ?GetHitTestResultForPoint@WindowDragInputProvider@@AEAA?AUIInspectable@Foundation@Windows@winrt@@AEBUPoint@345@@Z
 *     ?OnGetArrangementRects@WindowDragInputProvider@@AEAAXAEAU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?TryGetHitTestResultForPoint@?$produce@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UIDesktopSnapLayoutManagerStatics@34567@@impl@winrt@@UEAAHUPoint@Foundation@Windows@3@PEAPEAX@Z
 * Callees:
 *     ??$?RUDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@UWindowDraggingEventArgs@2UI@WindowsUdk@5@@?$event@U?$TypedEventHandler@USnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@1@AEBUWindowDraggingEventArgs@4UI@WindowsUdk@1@@Z
 *     ?CreateWindowDraggingEventArgs@SnapEventFactory@SnapInternal@Shell@UI@WindowsUdk@winrt@@SA@AEBUPoint@Foundation@Windows@6@@Z
 *     ?GetInstance@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SAAEAV1234567@XZ
 *     ?HitTestResult@?$consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs@UIWindowDraggingEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryGetForPoint@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA?AUDesktopSnapLayoutManager@34567@AEBUPoint@Foundation@67@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
struct IInspectable __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::TryGetHitTestResultForPoint(
        const struct winrt::Windows::Foundation::Point *a1,
        float *a2)
{
  RTL_SRWLOCK *Instance; // rax
  RTL_SRWLOCK *v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+38h] BYREF

  Instance = (RTL_SRWLOCK *)winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetInstance();
  winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::TryGetForPoint(
    Instance,
    (float **)&v11,
    a2);
  v5 = v11;
  if ( v11 )
  {
    winrt::WindowsUdk::UI::Shell::SnapInternal::SnapEventFactory::CreateWindowDraggingEventArgs(
      (const struct winrt::Windows::Foundation::Point *)&v10,
      (__int64 *)a2);
    winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLayoutManagerExtension,winrt::Windows::Foundation::IInspectable>>::operator()<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager,winrt::WindowsUdk::UI::Shell::WindowDraggingEventArgs>(
      v5 + 7,
      (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v11,
      &v10);
    v6 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
           &v10,
           &v9);
    v7 = *v6;
    *v6 = 0LL;
    *(_QWORD *)a1 = v7;
    if ( v9 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
    }
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
    }
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
  }
  return (struct IInspectable)a1;
}
