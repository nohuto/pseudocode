/*
 * XREFs of ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800FB220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x18009C174 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800FBB84 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800FC084 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802A4218 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CActivationDescription::DoGenericAsyncWork(
        SystemSettings::DataModel::CActivationDescription *this)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  SystemSettings::DataModel::CActivationStateSingleton *v3; // rax
  int ErrorDescription; // ecx
  unsigned int v5; // r8d
  int v6; // ecx
  unsigned int v7; // r8d
  _RTL_CRITICAL_SECTION *v8; // [rsp+38h] [rbp+10h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v8 = &SystemSettings::DataModel::g_licensingDataLock;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  if ( Current && (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)Current + 40) >= 0 )
  {
    v3 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    ErrorDescription = SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(v3);
    if ( ErrorDescription >= 0 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180364DB0, v5);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18036EE48, v7);
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ErrorDescription);
      CProviderUtils::LogError(v6, 0x1C22u);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
}
