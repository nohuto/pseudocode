/*
 * XREFs of ?add_agile@?$event@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@winrt@@@winrt@@AEAA?AUevent_token@2@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@2@@Z
 * Callers:
 *     ??0SnapFlyoutHost@@QEAA@PEAUIPrivilegedArrangementOperations@@@Z
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?add_ProcessDestroyed@?$produce@UProcessTracker@implementation@Shell@Internal@Windows@winrt@@UIProcessTracker@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_RemoteDesktopConnected@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_RemoteDesktopProcessInfoChanged@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_RemoteDesktopStateChange@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_SnapLayoutEvent@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_WindowSnapEvent@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?TimeOutInfoChanged@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AUevent_token@6@AEBU?$EventHandler@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@56@@Z
 * Callees:
 *     ??$make_event_array@U?$TypedEventHandler@UITaskGroupHost@TaskGroups@Shell@Internal@Windows@winrt@@UWindowStateChangedEventArgs@23456@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$TypedEventHandler@UITaskGroupHost@TaskGroups@Shell@Internal@Windows@winrt@@UWindowStateChangedEventArgs@23456@@Foundation@Windows@winrt@@@impl@winrt@@@1@I@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@Uhstring@5@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_EncodePointer
 */

// Hidden C++ exception states: #wind=3
PVOID *__fastcall winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>::add_agile(
        RTL_SRWLOCK *a1,
        PVOID *a2,
        __int64 *a3)
{
  RTL_SRWLOCK *v6; // rdi
  unsigned int v7; // edx
  _DWORD *Ptr; // rsi
  __int64 v9; // rbx
  int v10; // r12d
  winrt::Windows::Foundation::IUnknown *v11; // rsi
  winrt::Windows::Foundation::IUnknown *v12; // r15
  int i; // r12d
  PVOID v14; // r15
  void *v15; // rax
  __int64 v17[9]; // [rsp+20h] [rbp-48h] BYREF
  PVOID v18; // [rsp+70h] [rbp+8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+78h] [rbp+10h]
  __int64 *v20; // [rsp+80h] [rbp+18h]

  v20 = a3;
  *a2 = 0LL;
  v18 = 0LL;
  v6 = a1 + 2;
  v19 = a1 + 2;
  _Platform_AcquireSRWLockExclusive(a1 + 2);
  v7 = 1;
  if ( a1->Ptr )
  {
    v7 = *((_DWORD *)a1->Ptr + 1) + 1;
  }
  winrt::impl::make_event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost,winrt::Windows::Internal::Shell::TaskGroups::WindowStateChangedEventArgs>>(
    v17,
    v7);
  Ptr = a1->Ptr;
  v9 = v17[0];
  if ( a1->Ptr )
  {
    v10 = Ptr[1];
    v11 = (winrt::Windows::Foundation::IUnknown *)(Ptr + 2);
    if ( v10 )
    {
      winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)(v17[0] + 8), v11);
      v12 = (winrt::Windows::Foundation::IUnknown *)(v9 + 16);
      for ( i = v10 - 1; i; --i )
      {
        v11 = (winrt::Windows::Foundation::IUnknown *)((char *)v11 + 8);
        winrt::Windows::Foundation::IUnknown::operator=(v12, v11);
        v12 = (winrt::Windows::Foundation::IUnknown *)((char *)v12 + 8);
      }
    }
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(
    (RTL_SRWLOCK *)(v9 + 8LL * *(unsigned int *)(v9 + 4)),
    (struct IUnknown *)a3);
  *a2 = WINRT_IMPL_EncodePointer(*(PVOID *)(v9 + 8LL * *(unsigned int *)(v9 + 4)));
  _Platform_AcquireSRWLockExclusive(a1 + 1);
  v14 = a1->Ptr;
  a1->Ptr = 0LL;
  if ( a1 != (RTL_SRWLOCK *)v17 )
  {
    v15 = (void *)v9;
    v9 = 0LL;
    v17[0] = 0LL;
    a1->Ptr = v15;
  }
  v18 = v14;
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v9 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(v17);
  }
  ReleaseSRWLockExclusive_0(v6);
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref((__int64 *)&v18);
  }
  if ( *a3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a3);
  }
  return a2;
}
