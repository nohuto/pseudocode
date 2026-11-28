/*
 * XREFs of ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x18009DDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18009D1E0 (-DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18009FC8C (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024DECC (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::DoGenericAsyncWork(
        SystemSettings::DataModel::CPCSystemActivationStatus *this)
{
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // ecx

  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v5 = SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(Current, v3, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E9360);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    CProviderUtils::LogError(v7, 0x1C22u);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
}
