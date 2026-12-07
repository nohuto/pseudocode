/*
 * XREFs of _anonymous_namespace_::ThreadParamsWithProgress::_ThreadParamsWithProgress
 * Callers:
 *     std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 */

void __fastcall anonymous_namespace_::ThreadParamsWithProgress::_ThreadParamsWithProgress(__int64 a1, __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    a1 + 16,
    a2);
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
