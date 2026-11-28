/*
 * XREFs of ?RuntimeClassInitialize@DelegateCommand@CCursor@DataModel@SystemSettings@@QEAAJV?$function@$$A6AJXZ@std@@@Z @ 0x180070300
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_0d9ce2845d1f8b30571a8bbc35255cc8___ @ 0x1800696D4 (Microsoft--WRL--Details--MakeAndInitialize_SystemSettings--DataModel--CCursor--DelegateCommand_I.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56___ @ 0x1800697C4 (Microsoft--WRL--Details--MakeAndInitialize_SystemSettings--DataModel--CCursor--Dele_ea_1800697C4.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??4?$function@$$A6AJXZ@std@@QEAAAEAV01@AEBV01@@Z @ 0x18006B578 (--4-$function@$$A6AJXZ@std@@QEAAAEAV01@AEBV01@@Z.c)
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
