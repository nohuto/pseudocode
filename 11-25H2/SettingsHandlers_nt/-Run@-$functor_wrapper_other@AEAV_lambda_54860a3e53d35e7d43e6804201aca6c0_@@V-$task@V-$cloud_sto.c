/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_54860a3e53d35e7d43e6804201aca6c0_@@V?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x18023E5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005AC70 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ??R_lambda_ff17896e6b0a5de70fc9828ef68dc54f_@@QEAA@XZ @ 0x18023B784 (--R_lambda_ff17896e6b0a5de70fc9828ef68dc54f_@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_54860a3e53d35e7d43e6804201aca6c0_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  _lambda_ff17896e6b0a5de70fc9828ef68dc54f_::operator()(*(_QWORD *)(a1 + 8), &v7, a3, a4);
  v5 = *(__int64 **)(a1 + 16);
  if ( v5 != &v7 )
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      v5,
      &v7);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 0LL;
}
