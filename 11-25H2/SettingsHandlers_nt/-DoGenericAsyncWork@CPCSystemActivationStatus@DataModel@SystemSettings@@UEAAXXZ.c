/*
 * XREFs of ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x1800FB2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800FA6FC (-DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800FBB84 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802A4218 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::DoGenericAsyncWork(
        SystemSettings::DataModel::CPCSystemActivationStatus *this)
{
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int v3; // eax
  unsigned int v4; // r8d
  int v5; // ebx
  int v6; // ecx
  unsigned int v7; // r8d

  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v3 = SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(Current);
  v5 = v3;
  if ( v3 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180364DB0, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v7);
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
    CProviderUtils::LogError(v6, 0x1C22u);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
}
