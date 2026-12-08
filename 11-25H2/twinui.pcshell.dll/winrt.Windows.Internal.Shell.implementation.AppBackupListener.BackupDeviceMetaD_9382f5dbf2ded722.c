/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupDeviceMetaDataAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupDeviceMetaDataAsync$_InitCoro$2
 * Callees:
 *     ??$NullFactory_Error@AEAY0GF@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0GF@$$CBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupDeviceMetaDataAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rcx
  void (__fastcall ***v3)(_QWORD, void *, __int64); // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  RTL_SRWLOCK *v7; // rcx
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v8; // rbx
  __int64 v9; // rcx
  const winrt::hresult_error *v10; // [rsp+28h] [rbp-40h] BYREF

  v1 = a1;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_21;
    case 2:
      winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
        *(_QWORD *)(a1 + 161),
        (__int64 *)(a1 + 16));
      *(_BYTE *)(v1 + 24) = 0;
      *(_WORD *)(v1 + 8) = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v2, (void *)v1);
      return;
    case 4:
      *(_QWORD *)(a1 + 64) = L"WindowsUdk.System.UserProfile.AppListBackupExtension";
      *(_QWORD *)(a1 + 72) = 52LL;
      winrt::param::hstring::hstring(a1 + 32, (__int64 *)(a1 + 64));
      winrt::param::hstring::hstring(
        (winrt::param::hstring *)(v1 + 80),
        L"com.microsoft.windows.extension.applistbackup");
      try
      {
        v3 = *(void (__fastcall ****)(_QWORD, void *, __int64))winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
                                                                 (const struct winrt::param::hstring *)(v1 + 112),
                                                                 (const struct winrt::param::hstring *)(v1 + 80),
                                                                 (__int64 *)(v1 + 32));
        if ( v3 )
        {
          *(_QWORD *)(v1 + 152) = 0LL;
          (**v3)(
            v3,
            &winrt::impl::guid_v<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>,
            v1 + 152);
          v4 = *(_QWORD *)(v1 + 152);
          v5 = v4;
          v6 = v4;
        }
        else
        {
          v4 = 0LL;
          v5 = 0LL;
          v6 = 0LL;
        }
        *(_QWORD *)(v1 + 120) = v6;
        if ( *(_QWORD *)(v1 + 112) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(v1 + 112));
          v4 = v5;
        }
        if ( v4 )
        {
          v7 = (RTL_SRWLOCK *)(v1 + 120);
          if ( *(_BYTE *)(v1 + 169) )
          {
            v8 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 128);
            winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
              v7,
              (RECT *)(v1 + 128));
          }
          else
          {
            v8 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 136);
            winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
              v7,
              (_QWORD *)(v1 + 136));
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v8);
        }
        else
        {
          CAppBackupListenerTelemetry::NullFactory_Error<unsigned short const (&)[101]>(0LL);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 120));
      }
      catch ( const winrt::hresult_error *v10 )
      {
        v9 = *((unsigned int *)v10 + 3);
        *(_DWORD *)(a1 + 144) = v9;
        CAppBackupListenerTelemetry::DeviceMetaData_Error<unsigned short const (&)[58],int>(v9, (int *)(a1 + 144));
        v1 = a1;
      }
      if ( *(_QWORD *)(v1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(v1 + 16));
      }
      goto LABEL_21;
    case 5:
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
      }
LABEL_21:
      if ( *(_WORD *)(v1 + 10) )
      {
        operator delete((void *)v1, (const struct std::nothrow_t *)0xC0);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
