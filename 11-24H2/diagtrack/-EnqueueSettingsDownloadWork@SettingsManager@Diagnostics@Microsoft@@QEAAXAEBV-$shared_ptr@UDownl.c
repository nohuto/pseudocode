/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x18023E344
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x18023DB40 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009E088 (-IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$?0V_lambda_1_@?4??EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z@$0A@@?$_Func_impl_no_alloc@V_lambda_1_@?4??EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z@X$$V@std@@QEAA@$$QEAV_lambda_1_@?4??EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@1@@Z@@Z @ 0x180239640 (--$-0V_lambda_1_@-4--EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEB.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+28h] [rbp-80h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-78h]
  _BYTE v9[24]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v10[7]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v11; // [rsp+88h] [rbp-20h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v9, (std::_Mutex_base *)(a1 + 472));
  if ( !Microsoft::Diagnostics::TpSerialWork::IsClosed((_Mtx_t)(a1 + 696)) )
  {
    v6 = a1;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v7,
      a2);
    v11 = 0LL;
    v11 = ____0V_lambda_1___4__EnqueueSettingsDownloadWork_SettingsManager_Diagnostics_Microsoft__QEAAXAEBV__shared_ptr_UDownloadLatestSettingsData_SettingsManager_Diagnostics_Microsoft___std___Z__0A_____Func_impl_no_alloc_V_lambda_1___4__EnqueueSettingsDownloadWork_SettingsManager_Diagnostics_Microsoft__QEAAXAEBV__shared_ptr_UDownloadLatestSettingsData_SettingsManager_Diagnostics_Microsoft___std___Z_X__V_std__QEAA___QEAV_lambda_1___4__EnqueueSettingsDownloadWork_SettingsManager_Diagnostics_Microsoft__QEAAXAEBV__shared_ptr_UDownloadLatestSettingsData_SettingsManager_Diagnostics_Microsoft___1__Z__Z(
            v10,
            &v6);
    Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 696), (__int64)v10);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v10, v4);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
}
