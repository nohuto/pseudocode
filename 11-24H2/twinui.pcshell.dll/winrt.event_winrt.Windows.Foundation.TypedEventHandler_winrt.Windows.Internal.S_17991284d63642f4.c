/*
 * XREFs of ?add_agile@?$event@U?$TypedEventHandler@UXamlExplorerHostWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UActivationChangedEventArgs@23456@@Foundation@Windows@winrt@@@winrt@@AEAA?AUevent_token@2@U?$TypedEventHandler@UXamlExplorerHostWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UActivationChangedEventArgs@23456@@Foundation@Windows@2@@Z
 * Callers:
 *     ?add_ActivationChanged@?$produce@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostWindow@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_ActivationChanged@?$produce@UXamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostWindow_WASDK@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?TakeFocusRequested@XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AUevent_token@7@AEBU?$TypedEventHandler@UXamlExplorerHostChildWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@@Foundation@67@@Z
 *     ?TakeFocusRequested@XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AUevent_token@7@AEBU?$TypedEventHandler@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@@Foundation@67@@Z
 * Callees:
 *     ??$uninitialized_fill_n@PEAU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualFinishedArgs@23456@@Foundation@Windows@winrt@@IU1234@@std@@YAPEAU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualFinishedArgs@23456@@Foundation@Windows@winrt@@PEAU1234@IAEBU1234@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@Uhstring@5@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     __security_check_cookie
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_EncodePointer
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs>>::add_agile(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 *a3)
{
  RTL_SRWLOCK *v5; // rdi
  unsigned int v6; // ebx
  char *v7; // r12
  char *v8; // rbx
  _DWORD *Ptr; // rsi
  winrt::Windows::Foundation::IUnknown *v10; // rsi
  winrt::Windows::Foundation::IUnknown *v11; // r13
  int v12; // edi
  PVOID v13; // rax
  winrt::impl::implements_delegate_base *v14; // r13
  winrt::impl::implements_delegate_base *v16; // [rsp+20h] [rbp-30h] BYREF
  char *v17; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v18; // [rsp+30h] [rbp-20h]
  RTL_SRWLOCK *v19; // [rsp+38h] [rbp-18h]
  __int64 *v20; // [rsp+40h] [rbp-10h]

  v18 = a2;
  v20 = a3;
  *a2 = 0LL;
  v16 = 0LL;
  v5 = a1 + 2;
  v19 = a1 + 2;
  _Platform_AcquireSRWLockExclusive(a1 + 2);
  if ( a1->Ptr )
  {
    v6 = *((_DWORD *)a1->Ptr + 1) + 1;
  }
  else
  {
    v6 = 1;
  }
  v7 = (char *)operator new(8LL * v6 + 8);
  *(_DWORD *)v7 = 1;
  *((_DWORD *)v7 + 1) = v6;
  v16 = 0LL;
  std::uninitialized_fill_n<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualFinishedArgs> *,unsigned int,winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualFinishedArgs>>(
    (winrt::impl::implements_delegate_base **)v7 + 1,
    v6,
    &v16);
  if ( v16 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
  }
  v8 = v7;
  v17 = v7;
  Ptr = a1->Ptr;
  if ( a1->Ptr )
  {
    LODWORD(v16) = Ptr[1];
    v10 = (winrt::Windows::Foundation::IUnknown *)(Ptr + 2);
    if ( (_DWORD)v16 )
    {
      winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)(v7 + 8), v10);
      v11 = (winrt::Windows::Foundation::IUnknown *)(v7 + 16);
      LODWORD(v16) = (_DWORD)v16 - 1;
      if ( (_DWORD)v16 )
      {
        v12 = (int)v16;
        do
        {
          v10 = (winrt::Windows::Foundation::IUnknown *)((char *)v10 + 8);
          winrt::Windows::Foundation::IUnknown::operator=(v11, v10);
          v11 = (winrt::Windows::Foundation::IUnknown *)((char *)v11 + 8);
          --v12;
        }
        while ( v12 );
        v5 = a1 + 2;
      }
    }
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(
    (RTL_SRWLOCK *)&v7[8 * *((unsigned int *)v7 + 1)],
    (struct IUnknown *)a3);
  v13 = WINRT_IMPL_EncodePointer(*(PVOID *)&v7[8 * *((unsigned int *)v7 + 1)]);
  *v18 = v13;
  _Platform_AcquireSRWLockExclusive(a1 + 1);
  v14 = (winrt::impl::implements_delegate_base *)a1->Ptr;
  a1->Ptr = 0LL;
  if ( a1 != (RTL_SRWLOCK *)&v17 )
  {
    v8 = 0LL;
    v17 = 0LL;
    a1->Ptr = v7;
  }
  v16 = v14;
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref((__int64 *)&v17);
  }
  ReleaseSRWLockExclusive_0(v5);
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref((__int64 *)&v16);
  }
  if ( *a3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a3);
  }
  return v18;
}
