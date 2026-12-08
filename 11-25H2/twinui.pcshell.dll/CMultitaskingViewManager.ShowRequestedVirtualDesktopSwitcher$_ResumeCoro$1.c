/*
 * XREFs of CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 * Callers:
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_InitCoro$2
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41356296@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?add_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEBAXXZ
 *     ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 *     ?IconFontFamily@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Show@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXXZ
 *     ?WindowAction@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WorkAreaOffset@?$consume_Windows_UI_WindowManagement_IDisplayRegion@UIDisplayRegion@WindowManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
void __fastcall CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher__ResumeCoro_1(char *a1)
{
  volatile int *v2; // rdx
  __int64 *v3; // rcx
  __int64 v4; // r8
  __int64 *v5; // rcx
  __int64 v6; // r13
  int IsMultitaskingViewVisible; // eax
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  __int64 *v12; // rax
  HWND v13; // r15
  __int64 *v14; // rax
  __int64 v15; // r15
  __int64 (__fastcall *v16)(__int64, char *, GUID *, GUID *); // r12
  int v17; // eax
  int v18; // eax
  int v19; // eax
  unsigned int v20; // r15d
  __int64 v21; // r14
  __int64 *v22; // rax
  int v23; // ebx
  int v24; // ebx
  __int64 *v25; // rax
  __int64 *v26; // rax
  int v27; // ebx
  int v28; // eax
  __int64 *v29; // rbx
  int MultitaskingView; // eax
  int v31; // eax
  volatile int *v32; // rdx
  int v33; // [rsp+20h] [rbp-B8h]
  __int64 *v34; // [rsp+38h] [rbp-A0h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_48;
      case 2:
        *((_QWORD *)a1 + 18) = a1 + 9;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
          (__int64 *)(a1 + 169),
          (_QWORD *)a1 + 2);
        v3 = (__int64 *)(a1 + 24);
        *((_QWORD *)a1 + 3) = 0LL;
        v4 = *(_QWORD *)(a1 + 161);
        if ( v4 )
        {
          *v3 = v4;
          winrt::com_ptr<CMultitaskingViewManager>::add_ref(v3, v2);
        }
        *((_QWORD *)a1 + 4) = v4 + 464;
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
        *((_DWORD *)a1 + 12) = 0;
        v6 = *(_QWORD *)(a1 + 161);
        IsMultitaskingViewVisible = CMultitaskingViewManager::IsMultitaskingViewVisible(v6, 2, (_DWORD *)a1 + 12);
        if ( IsMultitaskingViewVisible < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1182LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
            (const char *)(unsigned int)IsMultitaskingViewVisible,
            v33);
        }
        *((_DWORD *)a1 + 13) = 0;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
          1u,
          3u,
          v8);
        v9 = CMultitaskingViewManager::IsMultitaskingViewVisible(v6, 4, (_DWORD *)a1 + 13);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1187LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
            (const char *)(unsigned int)v9,
            v33);
        }
        if ( !*((_DWORD *)a1 + 12) && !*((_DWORD *)a1 + 13) && !*(_BYTE *)(v6 + 480) )
        {
          v11 = a1 + 56;
          *((_QWORD *)a1 + 7) = 0LL;
          v34 = (__int64 *)(*((_QWORD *)a1 + 18) + 160LL);
          v12 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                  v34,
                  (_QWORD *)a1 + 8);
          v13 = (HWND)winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size(v12);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 64));
          if ( v13 )
          {
            v14 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                    v34,
                    (_QWORD *)a1 + 9);
            winrt::impl::consume_Windows_UI_WindowManagement_IDisplayRegion<winrt::Windows::UI::WindowManagement::IDisplayRegion>::WorkAreaOffset(
              v14,
              (_QWORD *)a1 + 10);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 72));
            *((_DWORD *)a1 + 22) = (int)*((float *)a1 + 20);
            *((_DWORD *)a1 + 23) = (int)*((float *)a1 + 21);
            MapWindowPoints(v13, 0LL, (LPPOINT)a1 + 11, 1u);
            v15 = *(_QWORD *)(v6 + 240);
            v16 = *(__int64 (__fastcall **)(__int64, char *, GUID *, GUID *))(*(_QWORD *)v15 + 96LL);
            if ( *v11 )
            {
              winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 7);
            }
            v33 = (_DWORD)a1 + 56;
            v17 = v16(
                    v15,
                    a1 + 88,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
            if ( v17 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1205LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)v17);
            }
          }
          if ( !*v11 )
          {
            v33 = (_DWORD)a1 + 56;
            v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, GUID *))(**(_QWORD **)(v6 + 240) + 72LL))(
                    *(_QWORD *)(v6 + 240),
                    0LL,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1211LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)v18,
                v33);
            }
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_41356296>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41356296>::GetImpl'::`2'::impl) )
          {
            v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v11 + 40LL))(*v11, v6 + 488);
            if ( v19 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1216LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)v19);
            }
          }
          v20 = 0;
          v21 = *((_QWORD *)a1 + 18);
          v22 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                  (__int64 *)(v21 + 160),
                  (_QWORD *)a1 + 12);
          v23 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowAction(v22);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 96));
          v24 = v23 - 2;
          if ( v24 )
          {
            if ( v24 == 1 )
            {
              v25 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                      (__int64 *)(v21 + 160),
                      (_QWORD *)a1 + 13);
              v26 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconFontFamily(
                      v25,
                      (_QWORD *)a1 + 14);
              v27 = (unsigned __int8)winrt::operator==(v26, (char *)L"FlyOut.TakeFocus");
              winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 14);
              winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 104));
              v20 = 2 * v27 + 4;
            }
          }
          else
          {
            v20 = 1;
          }
          *((_QWORD *)a1 + 15) = 0LL;
          if ( (int)CMultitaskingViewManager::GetMultitaskingView(
                      v6,
                      16,
                      &GUID_1be71764_e771_4442_b78f_eda2c7f067f3,
                      (_QWORD *)a1 + 15) < 0 )
          {
            v29 = (__int64 *)(a1 + 128);
            *((_QWORD *)a1 + 16) = 0LL;
            MultitaskingView = CMultitaskingViewManager::CreateMultitaskingView(
                                 v6,
                                 16,
                                 (char *)&GUID_1be71764_e771_4442_b78f_eda2c7f067f3,
                                 (struct IMultitaskingViewManagerInternal *)(a1 + 128));
            if ( MultitaskingView < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1243LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)MultitaskingView,
                v33);
            }
            v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)*v29 + 48LL))(
                    *v29,
                    *((_QWORD *)a1 + 7),
                    v20);
            if ( v31 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1247LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)v31);
              v29 = (__int64 *)(a1 + 128);
            }
            if ( *v29 )
            {
              winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v29);
            }
          }
          else
          {
            v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 15) + 48LL))(
                    *((_QWORD *)a1 + 15),
                    *((_QWORD *)a1 + 7),
                    v20);
            if ( v28 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1238LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)v28);
            }
          }
          if ( *((_QWORD *)a1 + 15) )
          {
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 15);
          }
          if ( *((_QWORD *)a1 + 7) )
          {
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 7);
          }
        }
        LOBYTE(v10) = 1;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
          (__int64 *)(*((_QWORD *)a1 + 18) + 160LL),
          v10);
        winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Show((__int64 *)a1 + 2);
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref((__int64 *)a1 + 3, v32);
        }
        goto LABEL_9;
      case 5:
        v5 = (__int64 *)(a1 + 24);
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref(v5, (volatile int *)&_ImageBase);
        }
LABEL_9:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 16));
LABEL_48:
        *((_QWORD *)a1 + 18) = a1 + 9;
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 169));
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0xC0);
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
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception();
  }
}
