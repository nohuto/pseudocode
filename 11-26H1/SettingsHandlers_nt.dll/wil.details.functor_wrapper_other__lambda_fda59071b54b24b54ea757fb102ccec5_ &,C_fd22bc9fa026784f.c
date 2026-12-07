/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_fda59071b54b24b54ea757fb102ccec5_@@V?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R_lambda_6989025b4a7529c74f144830f7955829_@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_fda59071b54b24b54ea757fb102ccec5_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::Run(
        __int64 a1)
{
  __int64 *v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  _lambda_6989025b4a7529c74f144830f7955829_::operator()(*(_QWORD *)(a1 + 8), (__int64)&v4);
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != &v4 )
  {
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      v2,
      &v4);
  }
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  return 0LL;
}
