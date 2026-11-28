/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1802429D8
 * Callers:
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x18022E9F0 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800EDC4C (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800F50D4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801EBA60 (--0-$function@$$A6AXAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801EC0E0 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x18023F894 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1802404C8 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??1?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@QEAA@XZ @ 0x180240AF8 (--1-$unique_ptr@$$CBV-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Wind.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180240F18 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??R?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@QEBAXPEBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@Z @ 0x180241A9C (--R-$default_delete@$$CBV-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(); // rax
  __int64 *v7; // rdx
  __int64 (__fastcall ***v9)(); // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+48h] [rbp-B8h]
  __int64 (__fastcall **v11)(); // [rsp+58h] [rbp-A8h] BYREF
  __int128 v12; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall ***v13)(); // [rsp+90h] [rbp-70h]
  _BYTE v14[40]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v15[64]; // [rsp+C0h] [rbp-40h] BYREF
  int v16; // [rsp+100h] [rbp+0h] BYREF
  __int64 v17; // [rsp+108h] [rbp+8h]
  _BYTE v18[32]; // [rsp+110h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xFDu,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store((__int64)v14);
  v9 = &v11;
  *(_QWORD *)&v10 = this;
  *((_QWORD *)&v10 + 1) = v14;
  v11 = off_1803EB178;
  v12 = v10;
  v13 = &v11;
  *(_QWORD *)&v10 = &v11;
  v16 = 268435463;
  v17 = -1LL;
  std::string::string((__int64)v18, (__int64)`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique);
  v2 = std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>(
         (__int64)v15,
         (__int64)&v11);
  wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
    (__int64)v14,
    &v9,
    (__int64)&v16,
    v3,
    v2);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)&v11, v4);
  v6 = v9;
  v9 = 0LL;
  v7 = (__int64 *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = v6;
  if ( v7 )
    std::default_delete<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const>::operator()(
      v5,
      v7);
  std::unique_ptr<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const,std::default_delete<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const>>::~unique_ptr<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const,std::default_delete<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const>>(&v9);
  std::string::_Tidy_deallocate((__int64)v18);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v14);
  return 0LL;
}
