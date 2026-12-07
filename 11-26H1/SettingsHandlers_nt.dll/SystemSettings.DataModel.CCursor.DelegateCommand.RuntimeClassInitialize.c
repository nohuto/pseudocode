/*
 * XREFs of ?RuntimeClassInitialize@DelegateCommand@CCursor@DataModel@SystemSettings@@QEAAJV?$function@$$A6AJXZ@std@@@Z
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_0d9ce2845d1f8b30571a8bbc35255cc8___
 *     Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56___
 * Callees:
 *     ??4?$function@$$A6AJXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCursor::DelegateCommand::RuntimeClassInitialize(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  std::function<long (void)>::operator=(a1 + 64, a2);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    a2,
    v3);
  return 0LL;
}
