/*
 * XREFs of ?BackupTileAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics6@UIAppListBackupExtensionStatics6@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUTileCollection@StartScreen@UI@WindowsUdk@3@AEBUTileId@5673@AEBUhstring@param@3@@Z
 * Callers:
 *     ?BackupAppLevelTileAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUTileId@StartScreen@UI@WindowsUdk@6@Uhstring@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync$_ResumeCoro$1
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics6<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics6>::BackupTileAsync(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v5; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 (__fastcall *v10)(__int64, __int64, __int64, __int64, __int64 *); // rax
  __int64 v11; // rdx
  signed int v12; // eax
  __int64 v13; // r8
  unsigned int v15; // [rsp+38h] [rbp-20h] BYREF
  __int128 v16; // [rsp+40h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v5 = *a1;
  v17 = 0LL;
  v15 = 0;
  v8 = *a4;
  v9 = *a5;
  v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v5 + 48LL);
  v11 = *a3;
  v16 = 0LL;
  v12 = v10(v5, v11, v8, v9, &v17);
  if ( v12 < 0 )
  {
    winrt::throw_hresult(v12, &v15, v13);
  }
  *a2 = v17;
  return a2;
}
