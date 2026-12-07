/*
 * XREFs of ?GuidedSnapAssistCompletedEvent@?$consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistController@UIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@winrt@@UGuidedSnapAssistCompletedArgs@23456@@Foundation@Windows@3@@Z
 * Callers:
 *     ?HandleWatchWindows@SwitcherCommandingBridge@@AEAAXAEBUConversation@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?InitializeTaskGroupItems@AppViewDataSourceAdapter@@AEAAXXZ
 *     ?subscribe_to_services@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$from_com_ref@AEBUIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@@?$weak_ref@UIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@@winrt@@AEAAXAEBUIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistController<winrt::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistController>::GuidedSnapAssistCompletedEvent(
        __int64 (__fastcall ****a1)(__int64 a1, const wchar_t *a2, __int64 *a3),
        __int64 *a2,
        __int64 a3,
        const wchar_t **a4)
{
  __int64 (__fastcall ***v6)(__int64, const wchar_t *, __int64 *); // rcx
  signed int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rbx
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+68h] [rbp+20h]

  v13 = 0LL;
  v6 = *a1;
  v11 = 0;
  v12 = 0LL;
  v7 = (*v6)[9]((__int64)v6, *a4, &v13);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v11, v8);
  }
  v9 = v13;
  v14 = a2;
  *a2 = 0LL;
  winrt::weak_ref<winrt::Windows::UI::Xaml::Hosting::IDesktopWindowXamlSource>::from_com_ref<winrt::Windows::UI::Xaml::Hosting::IDesktopWindowXamlSource const &>(
    a2,
    a1);
  a2[1] = v9;
  return a2;
}
