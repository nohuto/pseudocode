/*
 * XREFs of ??1?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?HandleNotification@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@@@QEAAXXZ
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork_::_1_::dtor$4
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$3
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CAutoMemPtr<SystemSettings::DataModel::CInputMethod>::~CAutoMemPtr<SystemSettings::DataModel::CInputMethod>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  operator delete(v1);
}
