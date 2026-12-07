/*
 * XREFs of ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall CTimeZoneLogicSingleton::InitTimeZoneGlobals(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  EnterCriticalSection(&stru_1803A73B8);
  v1 = &stru_1803A73B8;
  if ( !HIBYTE(word_1803A73B0) )
  {
    InitializeCriticalSection(&stru_1803B4B60);
    HIBYTE(word_1803A73B0) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v1);
}
