/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_b2c6516b7233979205bb800d8155e7f5_@@XV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x180240110
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$save_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x180238A9C (--$save_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA-AV-$ta.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_b2c6516b7233979205bb800d8155e7f5_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _BYTE v2[8]; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v3; // [rsp+38h] [rbp-10h]

  *(_BYTE *)(a2 + 1) = *(_BYTE *)(a1 + 16);
  wil::cloud_store::save_async<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
    (struct wil::cloud_store *)(*(_QWORD *)(a1 + 8) + 240LL),
    (__int64)v2);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
