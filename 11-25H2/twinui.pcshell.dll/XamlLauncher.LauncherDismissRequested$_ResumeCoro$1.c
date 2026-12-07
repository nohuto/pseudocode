/*
 * XREFs of XamlLauncher::LauncherDismissRequested$_ResumeCoro$1
 * Callers:
 *     XamlLauncher::LauncherDismissRequested$_InitCoro$2
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?AnimationData@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?AnimationProperties@?$consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2@UDismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HitTestResult@?$consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs@UIWindowDraggingEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InternalAddRef@?$ComPtr@VCLauncherTipContextMenu@@@WRL@Microsoft@@IEBAXXZ
 *     ?RepairWNFStalenessIfNecessary@XamlLauncher@@AEAAXXZ
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Show@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 *     _anonymous_namespace_::ContextToLauncherDismissMethod
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=24 #try_helpers=1
void __fastcall XamlLauncher::LauncherDismissRequested__ResumeCoro_1(char *a1)
{
  volatile int *v2; // rdx
  __int64 *v3; // rcx
  __int64 v4; // r8
  volatile signed __int32 **v5; // rcx
  __int64 v6; // r13
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  bool v9; // bl
  __int64 *v10; // rcx
  _QWORD *v11; // rax
  __int64 *v12; // rax
  _QWORD *v13; // rax
  __int64 *v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rax
  int v18; // eax
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v19; // rcx
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-C8h]
  __int64 (__fastcall *v26)(__int64, __int64, __int64, __int64); // [rsp+38h] [rbp-B0h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int64 v29; // [rsp+F8h] [rbp+10h]
  __int64 v30; // [rsp+100h] [rbp+18h]
  __int64 v31; // [rsp+108h] [rbp+20h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_22;
      case 2:
        *((_QWORD *)a1 + 24) = a1 + 9;
        *((_QWORD *)a1 + 22) = a1 + 9;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
          (__int64 *)(a1 + 217),
          (_QWORD *)a1 + 2);
        v3 = (__int64 *)(a1 + 24);
        *((_QWORD *)a1 + 3) = 0LL;
        v4 = *(_QWORD *)(a1 + 209);
        if ( v4 )
        {
          *v3 = v4;
          Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalAddRef(v3, v2);
        }
        *((_QWORD *)a1 + 4) = v4 + 480;
        *((_QWORD *)a1 + 5) = 0LL;
        *((_WORD *)a1 + 4) = 4;
        if ( winrt::impl::apartment_awaiter::await_suspend((__int64)(a1 + 32), a1) )
        {
          return;
        }
        goto LABEL_10;
      case 4:
LABEL_10:
        winrt::impl::apartment_awaiter::await_resume((winrt::impl::apartment_awaiter *)(a1 + 32));
        v6 = *(_QWORD *)(a1 + 209);
        if ( !*(_QWORD *)(v6 + 376) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2083LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
            (const char *)0x80070490LL,
            v25);
        }
        XamlLauncher::RepairWNFStalenessIfNecessary(*(XamlLauncher **)(a1 + 209));
        *((_QWORD *)a1 + 6) = 0LL;
        v7 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
               (__int64 *)(*((_QWORD *)a1 + 24) + 208LL),
               (_QWORD *)a1 + 7);
        v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>::AnimationProperties(
               (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v7,
               (_QWORD *)a1 + 8);
        v9 = winrt::Windows::Foundation::operator!=(
               (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v8,
               (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1 + 6);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 64));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 56));
        *((_QWORD *)a1 + 24) = a1 + 9;
        v10 = (__int64 *)(a1 + 217);
        if ( v9 )
        {
          v31 = *(_QWORD *)(v6 + 168);
          v26 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v31 + 160LL);
          v11 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                  v10,
                  (_QWORD *)a1 + 9);
          v12 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>::AnimationProperties(
                  (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v11,
                  (_QWORD *)a1 + 10);
          v29 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
                  v12,
                  (_QWORD *)a1 + 11)[1];
          v13 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                  (__int64 *)(a1 + 217),
                  (_QWORD *)a1 + 13);
          v14 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>::AnimationProperties(
                  (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v13,
                  (_QWORD *)a1 + 14);
          v30 = *winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
                   v14,
                   (_QWORD *)a1 + 15);
          v15 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                  (__int64 *)(*((_QWORD *)a1 + 22) + 208LL),
                  (_QWORD *)a1 + 17);
          v16 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>::AnimationProperties(
                  (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v15,
                  (_QWORD *)a1 + 18);
          v17 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size(v16);
          v18 = v26(v31, v17, v30, v29);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2130LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              (const char *)(unsigned int)v18,
              v25);
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 144));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 136));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 112));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 104));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 80));
          v19 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 72);
        }
        else
        {
          v20 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                  v10,
                  (_QWORD *)a1 + 19);
          v21 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
                  v20,
                  (_QWORD *)a1 + 20);
          v22 = (unsigned int)anonymous_namespace_::ContextToLauncherDismissMethod(v21);
          v23 = XamlLauncher::Dismiss(v6 + 24, v22);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2134LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              (const char *)(unsigned int)v23,
              v25);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 20);
          v19 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 152);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v19);
        LOBYTE(v24) = 1;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
          (__int64 *)(*((_QWORD *)a1 + 22) + 208LL),
          v24);
        winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Show((__int64 *)a1 + 2);
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<XamlLauncher>::unconditional_release_ref((volatile signed __int32 **)a1 + 3);
        }
        goto LABEL_21;
      case 5:
        v5 = (volatile signed __int32 **)(a1 + 24);
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<XamlLauncher>::unconditional_release_ref(v5);
        }
LABEL_21:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 16));
LABEL_22:
        *((_QWORD *)a1 + 24) = a1 + 9;
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 217));
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0xF0);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
