/*
 * XREFs of ??0?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801E190C
 * Callers:
 *     ??0_lambda_7257eba1355171cd3988497fa14e638b_@@QEAA@$$QEAVcloud_store@wil@@$$QEAUvalidated_data_reference@12@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@2@AEB_KAEBW4cloud_store_save_options@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801E14B8 (--0_lambda_7257eba1355171cd3988497fa14e638b_@@QEAA@$$QEAVcloud_store@wil@@$$QEAUvalidated_data_r.c)
 *     ??0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z @ 0x1801E1574 (--0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z.c)
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801E74F4 (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_f504e48e11b16476157ab3da7c2a9ae5_@@EV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801E7DF0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_f504e48e11b16476157ab3da7c2a9ae5_@@EV-$cloud_store_data.c)
 *     ??$invoke@AEAV_lambda_d368c3a8c8f957d4202133a95485b28f_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@YAEAEAV_lambda_d368c3a8c8f957d4202133a95485b28f_@@$$QEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801EA72C (--$invoke@AEAV_lambda_d368c3a8c8f957d4202133a95485b28f_@@V-$cloud_store_data@UMultiTaskDesktop@M.c)
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801EC704 (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings.c)
 * Callees:
 *     ??0?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180058718 (--0-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
        __int64 a1,
        __int64 a2)
{
  *(_WORD *)a1 = *(_WORD *)a2;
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
