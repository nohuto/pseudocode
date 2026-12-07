/*
 * XREFs of ??$save_async@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_12953389b29ff0ec579446f7710f84dc_@@XV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_55df2bb8e2fd271befc804e3042c8c27_@@XV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$save_async_internal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

_QWORD *__fastcall wil::cloud_store::save_async<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
        const struct wil::cloud_store *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // r9
  int v8; // [rsp+20h] [rbp-78h]
  int v9; // [rsp+28h] [rbp-70h]
  _QWORD v10[4]; // [rsp+50h] [rbp-48h] BYREF

  std::string::string(v10, &MultiByteStr);
  wil::cloud_store::save_async_internal<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
    a1,
    a2,
    a3,
    v6,
    v8,
    v9,
    (__int64)v10);
  std::string::_Tidy_deallocate((__int64)v10);
  return a2;
}
