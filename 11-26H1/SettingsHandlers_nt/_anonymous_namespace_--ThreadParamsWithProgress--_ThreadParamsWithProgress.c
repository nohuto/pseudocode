/*
 * XREFs of _anonymous_namespace_::ThreadParamsWithProgress::_ThreadParamsWithProgress @ 0x1800947F0
 * Callers:
 *     std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___ @ 0x180094790 (std--unique_ptr__anonymous_namespace_--ThreadParamsWithProgress_std--default_delete__anonymous_n.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 */

void __fastcall anonymous_namespace_::ThreadParamsWithProgress::_ThreadParamsWithProgress(__int64 a1, __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    a1 + 16,
    a2);
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
