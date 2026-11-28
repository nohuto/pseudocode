/*
 * XREFs of ??1?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180121C88
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180121FE0 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180122700 (-HandleNotification@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardN.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x180122AC0 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@$0PPPPPPPO@V.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork_::_1_::dtor$4 @ 0x1802D67E5 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--DoGetValueAsyncWork_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$3 @ 0x1802D68A5 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--HandleNotification_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<SystemSettings::DataModel::CInputMethod>::~CAutoMemPtr<SystemSettings::DataModel::CInputMethod>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  operator delete(v1);
}
