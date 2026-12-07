/*
 * XREFs of ?PackageUninstalling@?$consume_Windows_ApplicationModel_IPackageCatalog@UIPackageCatalog@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UPackageCatalog@ApplicationModel@Windows@winrt@@UPackageUninstallingEventArgs@234@@Foundation@Windows@3@@Z
 * Callers:
 *     ??0RemoteDesktopProviderPackageUninstallHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?RegisterPackageListeners@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$?0AEBUIToastNotification@Notifications@UI@Windows@winrt@@X@?$weak_ref@UIToastNotification@Notifications@UI@Windows@winrt@@@winrt@@QEAA@AEBUIToastNotification@Notifications@UI@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall winrt::impl::consume_Windows_ApplicationModel_IPackageCatalog<winrt::Windows::ApplicationModel::IPackageCatalog>::PackageUninstalling(
        __int64 (__fastcall ****a1)(__int64 a1, const wchar_t *a2, __int64 *a3),
        __int64 *a2,
        __int64 a3,
        const wchar_t **a4)
{
  __int64 (__fastcall ***v5)(__int64, const wchar_t *, __int64 *); // rcx
  const wchar_t *v7; // rdx
  signed int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 *result; // rax
  unsigned int v12; // [rsp+28h] [rbp-20h] BYREF
  __int128 v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = *a1;
  v14 = 0LL;
  v12 = 0;
  v7 = *a4;
  v13 = 0LL;
  v8 = (*v5)[12]((__int64)v5, v7, &v14);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8, &v12, v9);
  }
  v10 = v14;
  winrt::weak_ref<winrt::Windows::UI::Notifications::IToastNotification>::weak_ref<winrt::Windows::UI::Notifications::IToastNotification>(
    a2,
    a1);
  result = a2;
  a2[1] = v10;
  return result;
}
