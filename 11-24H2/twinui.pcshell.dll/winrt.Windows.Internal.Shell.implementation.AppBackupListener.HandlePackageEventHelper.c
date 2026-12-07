/*
 * XREFs of ?HandlePackageEventHelper@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@0@Z
 * Callers:
 *     ?HandlePackageInstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageInstallingEventArgs@856@@Z
 *     ?HandlePackageUninstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUninstallingEventArgs@856@@Z
 *     ?HandlePackageUpdateEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUpdatingEventArgs@856@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?BackupAppAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@Uhstring@6@00I@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageEventHelper(
        __int64 a1,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3)
{
  volatile signed __int32 **v6; // rdi
  __int64 *v7; // rbx
  __int64 *v8; // rax
  int v9; // [rsp+28h] [rbp-60h]
  __int64 v10; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-40h]
  _BYTE *v14; // [rsp+50h] [rbp-38h]
  char v15; // [rsp+A8h] [rbp+20h] BYREF

  v13 = &v10;
  v6 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v10, L"MSIX");
  v14 = v11;
  v7 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)v11, a3);
  v8 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)v12, a2);
  v9 = 0;
  winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(a1, &v15, v8, v7, v6, v9);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
}
