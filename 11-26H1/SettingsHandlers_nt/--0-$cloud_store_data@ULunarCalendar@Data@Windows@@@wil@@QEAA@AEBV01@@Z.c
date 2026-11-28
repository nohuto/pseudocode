/*
 * XREFs of ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800EA388
 * Callers:
 *     ??0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@$$QEAVcloud_store@wil@@$$QEAUvalidated_data_reference@12@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@2@AEB_KAEBW4cloud_store_save_options@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800EA1C4 (--0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@$$QEAVcloud_store@wil@@$$QEAUvalidated_data_r.c)
 *     ??0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@AEBV0@@Z @ 0x1800EA280 (--0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@AEBV0@@Z.c)
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801E75E0 (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_ebad20990d78a36d1bdc0ab7ebdf1595_@@EV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801E7D50 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_ebad20990d78a36d1bdc0ab7ebdf1595_@@EV-$cloud_store_data.c)
 * Callees:
 *     ??0?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180058718 (--0-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>(
    (__int64 *)(a1 + 16),
    (__int64 *)(a2 + 16));
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a2 + 24);
  *(_BYTE *)(a1 + 25) = *(_BYTE *)(a2 + 25);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  return a1;
}
