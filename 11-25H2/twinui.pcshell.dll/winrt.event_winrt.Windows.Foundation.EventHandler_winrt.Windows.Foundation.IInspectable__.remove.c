/*
 * XREFs of ?remove@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 * Callers:
 *     ??$?R$$T$$T@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEB$$T0@Z
 *     ??$?RUIInspectable@Foundation@Windows@winrt@@$$T@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUIInspectable@Foundation@Windows@1@AEB$$T@Z
 *     ?ConnectionCenterRequested@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUevent_token@6@@Z
 *     ?remove_ConfigurationChanged@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHUevent_token@3@@Z
 *     ?remove_NetworkStateChanged@?$produce@UNetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@UINetworkConnectionUtils@3456@@impl@winrt@@UEAAHUevent_token@3@@Z
 *     ?unsubscribe_from_services@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$make_event_array@U?$TypedEventHandler@USnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$TypedEventHandler@USnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@@Foundation@Windows@winrt@@@impl@winrt@@@1@I@Z
 *     ??4?$com_ptr@U?$event_array@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?get_token@?$event@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEBA?AUevent_token@2@AEBUSnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@Uhstring@5@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_EncodePointer
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::remove(
        __int64 a1,
        PVOID a2)
{
  __int64 v4; // rsi
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // r12d
  __int64 v8; // rbx
  bool v9; // al
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rcx
  PVOID *v13; // r13
  winrt::Windows::Foundation::IUnknown *v14; // rdi
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  PVOID v16; // [rsp+28h] [rbp-8h] BYREF
  char v17; // [rsp+70h] [rbp+40h]
  PVOID *v18; // [rsp+80h] [rbp+50h] BYREF
  __int64 v19; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0LL;
  v19 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 16);
  v16 = (PVOID)(a1 + 16);
  _Platform_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v6 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    ReleaseSRWLockExclusive_0(v5);
    return;
  }
  v7 = *(_DWORD *)(v6 + 4) - 1;
  v8 = 0LL;
  v15 = 0LL;
  v17 = 0;
  if ( !v7 )
  {
    v9 = WINRT_IMPL_EncodePointer(*(PVOID *)(v6 + 8)) == a2;
LABEL_4:
    if ( v9 )
    {
      _Platform_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
      v4 = *(_QWORD *)a1;
      *(_QWORD *)a1 = 0LL;
      if ( (__int64 *)a1 != &v15 )
      {
        v10 = v8;
        v8 = 0LL;
        v15 = 0LL;
        *(_QWORD *)a1 = v10;
      }
      v19 = v4;
      ReleaseSRWLockExclusive_0((PSRWLOCK)(a1 + 8));
    }
    goto LABEL_8;
  }
  v11 = winrt::impl::make_event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLayoutManagerExtension,winrt::Windows::Foundation::IInspectable>>(
          &v18,
          v7);
  winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>>::operator=(
    &v15,
    v11);
  if ( v18 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref((__int64 *)&v18);
  }
  v8 = v15;
  v12 = *(_QWORD *)a1;
  v13 = (PVOID *)(*(_QWORD *)a1 + 8LL);
  v18 = (PVOID *)(*(_QWORD *)a1 + 8 * (*(unsigned int *)(*(_QWORD *)a1 + 4LL) + 1LL));
  if ( v13 != v18 )
  {
    v9 = 0;
    v14 = (winrt::Windows::Foundation::IUnknown *)(v15 + 8);
    while ( 1 )
    {
      if ( v9 )
      {
        goto LABEL_22;
      }
      if ( a2 != *winrt::event<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler>::get_token(
                    v12,
                    &v16,
                    v13) )
      {
        break;
      }
      v9 = 1;
      v17 = 1;
LABEL_24:
      if ( ++v13 == v18 )
      {
LABEL_25:
        v5 = (RTL_SRWLOCK *)(a1 + 16);
        goto LABEL_4;
      }
    }
    v9 = v17;
LABEL_22:
    if ( !v7 )
    {
      goto LABEL_25;
    }
    winrt::Windows::Foundation::IUnknown::operator=(v14, (winrt::Windows::Foundation::IUnknown *)v13);
    v14 = (winrt::Windows::Foundation::IUnknown *)((char *)v14 + 8);
    --v7;
    v9 = v17;
    goto LABEL_24;
  }
LABEL_8:
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(&v15);
  }
  ReleaseSRWLockExclusive_0(v5);
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(&v19);
  }
}
