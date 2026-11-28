/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_438ebbde016c0e0631da2822c3852d7f_@@V?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x180213F70
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030074 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??R_lambda_2b46d5ee9e541603c9a72039c70a0b7c_@@QEAA@XZ @ 0x180211368 (--R_lambda_2b46d5ee9e541603c9a72039c70a0b7c_@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_438ebbde016c0e0631da2822c3852d7f_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>::Run(
        __int64 a1)
{
  __int64 *v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  _lambda_2b46d5ee9e541603c9a72039c70a0b7c_::operator()(*(_QWORD *)(a1 + 8), &v4);
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != &v4 )
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      v2,
      &v4);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return 0LL;
}
