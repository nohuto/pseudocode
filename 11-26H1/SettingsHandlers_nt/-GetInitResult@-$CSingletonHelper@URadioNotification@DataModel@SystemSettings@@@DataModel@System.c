/*
 * XREFs of ?GetInitResult@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801C8C3C
 * Callers:
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801C88CC (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 *     ?OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801C96C0 (-OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@P.c)
 *     ?OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801C99A0 (-OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_.c)
 *     ?OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x1801C9B50 (-OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801C9E30 (-OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::GetInitResult(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  int v3; // ebx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 112);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  v5 = v1;
  v3 = *(_DWORD *)(a1 + 224);
  if ( v3 < 0 )
    *(_BYTE *)(a1 + 105) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return (unsigned int)v3;
}
