/*
 * XREFs of ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801C9E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@Z @ 0x1801C7F3C (--$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@-$CSingletonHelper@UWINDOWPROC_PARAMS@Da.c)
 *     ?GetInitResult@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801C8C3C (-GetInitResult@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@System.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSystemRadioChange(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 v3; // rbp
  int InitResult; // edi
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1 - 232;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::GetInitResult(a1 - 232);
  if ( InitResult >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
    v12 = (_RTL_CRITICAL_SECTION *)(a1 + 40);
    *(_DWORD *)(a1 + 80) = a2;
    *(_DWORD *)(a1 + 84) = a3;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
    v9 = 3;
    v11 = 0LL;
    v12 = (_RTL_CRITICAL_SECTION *)&v9;
    v10 = 0LL;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::_Notify<_lambda_755a1c8832f5d1b85abfde5897cbfa1a_>(
      v3,
      (__int64)&v12);
  }
  return (unsigned int)InitResult;
}
