/*
 * XREFs of ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z
 * Callers:
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SModeChangeCallback@CActivationStateSingleton@DataModel@SystemSettings@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack(
        PVOID a1)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  _RTL_CRITICAL_SECTION *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+50h] [rbp+18h] BYREF
  unsigned int *v5; // [rsp+58h] [rbp+20h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v3 = &SystemSettings::DataModel::g_licensingDataLock;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v2 = (_RTL_CRITICAL_SECTION *)Current;
  if ( Current && (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)Current + 40) >= 0 )
  {
    CProviderUtils::TriggerSynchronousRulesEvaluation();
    SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState((SystemSettings::DataModel::CActivationStateSingleton *)v2);
    SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState((SystemSettings::DataModel::CActivationStateSingleton *)v2);
    SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription((SystemSettings::DataModel::CActivationStateSingleton *)v2);
    v4 = 0;
    v5 = (unsigned int *)&v4;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      v2 + 1,
      &v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
