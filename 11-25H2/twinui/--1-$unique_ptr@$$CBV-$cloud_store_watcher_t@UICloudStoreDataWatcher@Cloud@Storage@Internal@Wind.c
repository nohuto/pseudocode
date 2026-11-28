/*
 * XREFs of ??1?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@QEAA@XZ @ 0x18023FBF8
 * Callers:
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x18023FDF4 (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180241AD8 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$4 @ 0x1803B85E6 (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$4.c)
 * Callees:
 *     ??R?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@QEBAXPEBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@Z @ 0x180240B9C (--R-$default_delete@$$CBV-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@.c)
 */

__int64 __fastcall std::unique_ptr<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const,std::default_delete<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const>>::~unique_ptr<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const,std::default_delete<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const>::operator()();
  return result;
}
