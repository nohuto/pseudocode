/*
 * XREFs of ?Execute@SwitchConnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DismissTransitionScreen@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBW4DismissalReason@TransitionScreen@CloudDesktop@3456@@Z
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?RemoteDesktopProviderInfo@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU03456@XZ
 *     ?SetForegroundToLastRegistedProviderWindow@SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBUhstring@6@@Z
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectedState::Execute(
        __int64 a1,
        winrt::impl::implements_delegate_base ***a2,
        unsigned int a3)
{
  __int64 *v6; // rax
  volatile signed __int32 *v7; // rcx
  __int64 *v8; // rax
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF

  if ( a3 )
  {
    if ( a3 != 2 && a3 != 99 )
    {
      winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(
        (struct winrt::impl::shared_hstring_header *)a1,
        a3,
        1u);
    }
  }
  else
  {
    v6 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                      *a2,
                      (winrt::impl::implements_delegate_base **)&v13);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      v6,
      &v11);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
    LODWORD(v12) = 3;
    winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::DismissTransitionScreen(
      v7,
      (__int64 *)a2,
      (unsigned int *)&v12);
    winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::SetForegroundToLastRegistedProviderWindow(
      (RTL_SRWLOCK **)(a1 + 8),
      (const struct winrt::hstring *)&v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  }
  if ( *(_QWORD *)(a1 + 96) && a3 != 99 )
  {
    v8 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                      *a2,
                      (winrt::impl::implements_delegate_base **)&v13);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      v8,
      &v12);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
    winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(
      *(RTL_SRWLOCK **)(a1 + 16),
      (__int64 *)&v11,
      (__int64 *)&v12);
    v9 = v11;
    if ( v11 )
    {
      v13 = 0LL;
      if ( (*(int (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v11 + 32LL))(v11, &v13) >= 0 )
      {
        v14 = v13;
        v10 = *(_QWORD *)(a1 + 96);
        if ( !v10 )
        {
          std::_Xbad_function_call();
          __debugbreak();
        }
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 16LL))(v10, &v14);
      }
    }
    if ( v9 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v11);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  }
}
