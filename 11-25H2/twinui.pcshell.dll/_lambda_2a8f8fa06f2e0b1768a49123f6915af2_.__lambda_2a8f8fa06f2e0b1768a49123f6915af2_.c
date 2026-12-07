/*
 * XREFs of _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::__lambda_2a8f8fa06f2e0b1768a49123f6915af2_
 * Callers:
 *     _UwpWindowManagerBridge::RuntimeClassInitialize_::_1_::dtor$3
 *     std::thread::_Invoke_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____0_
 *     std::unique_ptr_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____std::default_delete_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2_______::_unique_ptr_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____std::default_delete_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2_______
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 */

void __fastcall lambda_2a8f8fa06f2e0b1768a49123f6915af2_::__lambda_2a8f8fa06f2e0b1768a49123f6915af2_(__int64 a1)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a1 + 24));
  std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>(a1);
}
