/*
 * XREFs of ?BackupAppCompatInfoAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?CompatFolderChangeCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBW4FolderChangeEvent@wil@@PEBG@Z
 *     ?TriggerCompatBackupIfUserJsonImpacted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 * Callees:
 *     ??$AttemptCompatInfoBackup@PEBG@CAppBackupListenerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$NullFactory_Error@AEAY0FF@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0FF@$$CBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoAsync(
        const WCHAR *a1,
        _QWORD *a2)
{
  const WCHAR *v2; // rdi
  void (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  __int64 v4; // rbx
  __int64 v5; // rsi
  const WCHAR *v6; // rax
  signed int v7; // eax
  _QWORD *v8; // rax
  const WCHAR *v9; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-B0h] BYREF
  const winrt::hresult_error *v11; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-98h] BYREF
  __int128 v13; // [rsp+48h] [rbp-90h]
  __int64 v14[4]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE v15[32]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v16[8]; // [rsp+98h] [rbp-40h] BYREF
  const WCHAR *v17; // [rsp+E0h] [rbp+8h] BYREF
  _QWORD *v18; // [rsp+E8h] [rbp+10h]
  __int64 v19; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+F8h] [rbp+20h] BYREF

  v18 = a2;
  v17 = a1;
  v2 = (const WCHAR *)a2;
  v10[0] = (__int64)L"WindowsUdk.System.UserProfile.AppListBackupExtension";
  v10[1] = 52LL;
  winrt::param::hstring::hstring((__int64)v14, v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"com.microsoft.windows.extension.applistbackup");
  try
  {
    v3 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
                                                               (const struct winrt::param::hstring *)&v20,
                                                               (const struct winrt::param::hstring *)v15,
                                                               v14);
    if ( v3 )
    {
      v19 = 0LL;
      (**v3)(v3, &winrt::impl::guid_v<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics4>, &v19);
      v4 = v19;
      v5 = v19;
    }
    else
    {
      v4 = 0LL;
      v5 = 0LL;
    }
    v10[0] = v4;
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v20);
    }
    if ( v5 )
    {
      v6 = v2;
      if ( *((_QWORD *)v2 + 3) > 7uLL )
      {
        v6 = *(const WCHAR **)v2;
      }
      v17 = v6;
      CAppBackupListenerTelemetry::AttemptCompatInfoBackup<unsigned short const *>(&v17);
      if ( *((_QWORD *)v2 + 3) > 7uLL )
      {
        v2 = *(const WCHAR **)v2;
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v16, v2);
      v9 = 0LL;
      v12 = 0;
      v13 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR **))(*(_QWORD *)v4 + 48LL))(v4, v16[0], &v9);
      winrt::check_hresult((signed int *)&v17, v7, &v12);
      v17 = v9;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
    }
    else
    {
      CAppBackupListenerTelemetry::NullFactory_Error<unsigned short const (&)[85]>((__int64)v3);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v10);
  }
  catch ( const winrt::hresult_error *v11 )
  {
    v8 = v18;
    if ( v18[3] > 7uLL )
    {
      v8 = (_QWORD *)*v18;
    }
    v19 = (__int64)v8;
    LODWORD(v17) = *((_DWORD *)v11 + 3);
    CAppBackupListenerTelemetry::CompatInfoBackup_Error<unsigned short const (&)[38],int,unsigned short const *>(
      (unsigned int)v17,
      &v17,
      &v19);
  }
}
