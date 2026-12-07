/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_55df2bb8e2fd271befc804e3042c8c27_@@XV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$save_async@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_55df2bb8e2fd271befc804e3042c8c27_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v3; // [rsp+38h] [rbp-10h]

  *(_BYTE *)(a2 + 1) = *(_BYTE *)(a1 + 16) != 0;
  wil::cloud_store::save_async<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
    (const struct wil::cloud_store *)(*(_QWORD *)(a1 + 8) + 208LL),
    &v2,
    a2);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
