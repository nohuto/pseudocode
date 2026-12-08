/*
 * XREFs of ?add_agile@?$event@U?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualFinishedArgs@23456@@Foundation@Windows@winrt@@@winrt@@AEAA?AUevent_token@2@U?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualFinishedArgs@23456@@Foundation@Windows@2@@Z
 * Callers:
 *     ?add@?$event@U?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualFinishedArgs@23456@@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualFinishedArgs@23456@@Foundation@Windows@2@@Z
 *     ?add@?$event@U?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualLoadedArgs@23456@@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualLoadedArgs@23456@@Foundation@Windows@2@@Z
 *     ?add@?$event@U?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualStartedArgs@23456@@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualStartedArgs@23456@@Foundation@Windows@2@@Z
 *     ?add@?$event@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBUSnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@2@@Z
 *     ?add_ActiveTabChanged@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_DisplayInfoChanged@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_EnableChanged@?$produce@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisualWindowProvider@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_InstanceReady@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_InstanceShown@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_PointerEntered@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_SizeChanged@?$produce@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisualWindowProvider@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_StateChanged@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_WindowAdded@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 *     ?add_WindowDestroyed@?$produce@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@UIWindowsTracker@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callees:
 *     ??$uninitialized_fill_n@PEAU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualFinishedArgs@23456@@Foundation@Windows@winrt@@IU1234@@std@@YAPEAU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualFinishedArgs@23456@@Foundation@Windows@winrt@@PEAU1234@IAEBU1234@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@Uhstring@5@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_EncodePointer
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualFinishedArgs>>::add_agile(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        winrt::impl::implements_delegate_base *a3)
{
  RTL_SRWLOCK *v5; // rdi
  unsigned int v6; // ebx
  char *v7; // r15
  char *v8; // rbx
  _DWORD *Ptr; // rsi
  winrt::Windows::Foundation::IUnknown *v10; // rsi
  winrt::Windows::Foundation::IUnknown *v11; // r13
  int v12; // edi
  PVOID v13; // rax
  PVOID v14; // r13
  __int64 v16[3]; // [rsp+20h] [rbp-18h] BYREF
  PVOID v17; // [rsp+80h] [rbp+48h] BYREF
  _QWORD *v18; // [rsp+88h] [rbp+50h]
  winrt::impl::implements_delegate_base *v19; // [rsp+90h] [rbp+58h] BYREF
  RTL_SRWLOCK *v20; // [rsp+98h] [rbp+60h]

  v19 = a3;
  v18 = a2;
  *a2 = 0LL;
  v17 = 0LL;
  v5 = a1 + 2;
  v20 = a1 + 2;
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
  v19 = 0LL;
  std::uninitialized_fill_n<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualFinishedArgs> *,unsigned int,winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualFinishedArgs>>(
    (winrt::impl::implements_delegate_base **)v7 + 1,
    v6,
    &v19);
  if ( v19 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v19);
  }
  v8 = v7;
  v16[0] = (__int64)v7;
  Ptr = a1->Ptr;
  if ( a1->Ptr )
  {
    LODWORD(v19) = Ptr[1];
    v10 = (winrt::Windows::Foundation::IUnknown *)(Ptr + 2);
    if ( (_DWORD)v19 )
    {
      winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)(v7 + 8), v10);
      v11 = (winrt::Windows::Foundation::IUnknown *)(v7 + 16);
      LODWORD(v19) = (_DWORD)v19 - 1;
      if ( (_DWORD)v19 )
      {
        v12 = (int)v19;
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
  v14 = a1->Ptr;
  a1->Ptr = 0LL;
  if ( a1 != (RTL_SRWLOCK *)v16 )
  {
    v8 = 0LL;
    v16[0] = 0LL;
    a1->Ptr = v7;
  }
  v17 = v14;
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(v16);
  }
  ReleaseSRWLockExclusive_0(v5);
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref((__int64 *)&v17);
  }
  if ( *(_QWORD *)a3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a3);
  }
  return v18;
}
