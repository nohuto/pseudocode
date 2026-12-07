/*
 * XREFs of ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?LogError@CProviderUtils@@SAXJI@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::DoGenericAsyncWork(
        SystemSettings::DataModel::CPCSystemActivationStatus *this)
{
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int v3; // eax
  int v4; // ebx
  unsigned int v5; // ecx

  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v3 = SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(Current);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180364DB0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
    CProviderUtils::LogError(v5, 0x1C22u);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
}
