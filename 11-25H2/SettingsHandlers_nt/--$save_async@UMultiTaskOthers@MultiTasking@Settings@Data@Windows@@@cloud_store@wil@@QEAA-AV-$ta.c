/*
 * XREFs of ??$save_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x180238A9C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_b2c6516b7233979205bb800d8155e7f5_@@XV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x180240110 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_b2c6516b7233979205bb800d8155e7f5_@@XV-$cloud_store_data.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_d6052ae88504b45486a3bf6b99140454_@@XV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x180240190 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_d6052ae88504b45486a3bf6b99140454_@@XV-$cloud_store_data.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180023E60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180029650 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$save_async_internal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@PEBU?$ItemReference@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180238B9C (--$save_async_internal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::save_async<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
        struct wil::cloud_store *a1,
        __int64 a2)
{
  int v5; // [rsp+20h] [rbp-78h]
  int v6; // [rsp+28h] [rbp-70h]
  __int64 v7[4]; // [rsp+50h] [rbp-48h] BYREF

  std::string::string(v7, &MultiByteStr);
  wil::cloud_store::save_async_internal<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(a1, v5, v6, (__int64)v7);
  std::string::_Tidy_deallocate((__int64)v7);
  return a2;
}
