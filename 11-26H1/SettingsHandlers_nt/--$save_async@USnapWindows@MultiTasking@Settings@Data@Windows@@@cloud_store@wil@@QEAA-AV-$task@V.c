/*
 * XREFs of ??$save_async@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1801E03D0
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@XV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801E7B70 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@XV-$cloud_store_data.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_38447be8f7aefd0d7204d4516a0f4c30_@@XV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801E7BB0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_38447be8f7aefd0d7204d4516a0f4c30_@@XV-$cloud_store_data.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@XV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801E7BF0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@XV-$cloud_store_data.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_be84726a5baca034a1deb9c4355a830e_@@XV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801E7CA0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_be84726a5baca034a1deb9c4355a830e_@@XV-$cloud_store_data.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800584AC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800614C8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$save_async_internal@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@PEBU?$ItemReference@USnapWindows@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801E04FC (--$save_async_internal@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-A.c)
 */

__int64 __fastcall wil::cloud_store::save_async<Windows::Data::Settings::MultiTasking::SnapWindows>(
        int a1,
        __int64 a2,
        int a3)
{
  int v6; // r9d
  _QWORD v8[4]; // [rsp+50h] [rbp-48h] BYREF

  std::string::string(v8, &MultiByteStr);
  wil::cloud_store::save_async_internal<Windows::Data::Settings::MultiTasking::SnapWindows>(a1, a2, a3, v6);
  std::string::_Tidy_deallocate((__int64)v8);
  return a2;
}
