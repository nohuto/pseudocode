/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync$_InitCoro$2
 * Callees:
 *     ??$AttemptEventDrivenAppBackup@PEBGPEBGPEBGAEAI@CAppBackupListenerTelemetry@@SAX$$QEAPEBG00AEAI@Z
 *     ??$NullFactory_Error@AEAY0FK@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0FK@$$CBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?BackupTileAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics6@UIAppListBackupExtensionStatics6@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUTileCollection@StartScreen@UI@WindowsUdk@3@AEBUTileId@5673@AEBUhstring@param@3@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync_::_10_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync__ResumeCoro_1(
        __int64 *a1)
{
  __int64 *v1; // r14
  __int64 v2; // rcx
  __int64 *v3; // rcx
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  const unsigned __int16 *v8; // rax
  const unsigned __int16 **v9; // r8
  const unsigned __int16 *v10; // rax
  const unsigned __int16 **v11; // rdx
  const unsigned __int16 *v12; // rax
  const WCHAR **v13; // r10
  const WCHAR **v14; // rdx
  const WCHAR **v15; // r8
  const unsigned __int16 *v16; // rax
  __int64 v17; // rdx
  const unsigned __int16 *v18; // rax
  __int64 v19; // rdx
  const unsigned __int16 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  const winrt::hresult_error *v23; // [rsp+38h] [rbp-50h] BYREF

  v1 = a1;
  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_18;
    case 2:
      winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
        *(__int64 *)((char *)a1 + 305),
        a1 + 2);
      *((_BYTE *)v1 + 24) = 0;
      *((_WORD *)v1 + 4) = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v2, v1);
      return;
    case 4:
      a1[8] = (__int64)L"WindowsUdk.System.UserProfile.AppListBackupExtension";
      a1[9] = 52LL;
      winrt::param::hstring::hstring((__int64)(a1 + 4), a1 + 8);
      winrt::param::hstring::hstring(
        (winrt::param::hstring *)(v1 + 10),
        L"com.microsoft.windows.extension.applistbackup");
      try
      {
        v4 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
                                                                   (const struct winrt::param::hstring *)(v1 + 14),
                                                                   (const struct winrt::param::hstring *)(v1 + 10),
                                                                   v1 + 4);
        if ( v4 )
        {
          v1[36] = 0LL;
          (**v4)(
            v4,
            &winrt::impl::guid_v<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics2>,
            v1 + 36);
          v5 = v1[36];
          v6 = v5;
          v7 = v5;
        }
        else
        {
          v5 = 0LL;
          v6 = 0LL;
          v7 = 0LL;
        }
        v1[15] = v7;
        if ( v1[14] )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v1 + 14);
          v5 = v6;
        }
        if ( v5 )
        {
          v8 = winrt::hstring::c_str((winrt::hstring *)((char *)v1 + 329));
          *v9 = v8;
          v10 = winrt::hstring::c_str((winrt::hstring *)((char *)v1 + 321));
          *v11 = v10;
          v12 = winrt::hstring::c_str((winrt::hstring *)((char *)v1 + 313));
          *v13 = v12;
          CAppBackupListenerTelemetry::AttemptEventDrivenAppBackup<unsigned short const *,unsigned short const *,unsigned short const *,unsigned int &>(
            v13,
            v14,
            v15,
            (int *)((char *)v1 + 337));
          v1[19] = *(__int64 *)((char *)v1 + 329);
          v1[23] = *(__int64 *)((char *)v1 + 321);
          v1[27] = *(__int64 *)((char *)v1 + 313);
          winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics6<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics6>::BackupTileAsync(
            v1 + 15,
            v1 + 31,
            v1 + 27,
            v1 + 23,
            v1 + 19);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 31));
        }
        else
        {
          CAppBackupListenerTelemetry::NullFactory_Error<unsigned short const (&)[90]>(0LL);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 15));
      }
      catch ( const winrt::hresult_error *v23 )
      {
        v16 = winrt::hstring::c_str((winrt::hstring *)((char *)a1 + 329));
        *(_QWORD *)(v17 + 256) = v16;
        v18 = winrt::hstring::c_str((winrt::hstring *)(v17 + 321));
        *(_QWORD *)(v19 + 264) = v18;
        v20 = winrt::hstring::c_str((winrt::hstring *)(v19 + 313));
        *(_QWORD *)(v21 + 272) = v20;
        v22 = *((unsigned int *)v23 + 3);
        *(_DWORD *)(v21 + 280) = v22;
        CAppBackupListenerTelemetry::AppBackup_Error<unsigned short const (&)[43],int,unsigned short const *,unsigned short const *,unsigned short const *>(
          v22,
          (_DWORD *)(v21 + 280),
          (const WCHAR **)(v21 + 272),
          (const WCHAR **)(v21 + 264),
          (const WCHAR **)(v21 + 256));
        v1 = a1;
      }
      if ( v1[2] )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v1 + 2);
      }
      goto LABEL_18;
    case 5:
      v3 = a1 + 2;
      if ( v1[2] )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v3);
      }
LABEL_18:
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync_::_10_::_parameters_::__parameters_((volatile signed __int32 **)((char *)v1 + 305));
      if ( *((_WORD *)v1 + 5) )
      {
        operator delete(v1, (const struct std::nothrow_t *)0x160);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
