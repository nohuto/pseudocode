/*
 * XREFs of ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x1800F7AFC
 * Callers:
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z @ 0x1800F54B4 (-GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProvider.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800F71D8 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x1800F7558 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1800F7918 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x18026E94C (-IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProv.c)
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z @ 0x180462770 (-GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z.c)
 * Callees:
 *     ??R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ @ 0x1800F7B48 (--R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(
        Windows::Internal::SyncRootHelpers *this)
{
  char *v2; // [rsp+20h] [rbp-28h] BYREF
  char v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  v2 = &v3;
  _lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()(&v2);
  return v3;
}
