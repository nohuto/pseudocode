/*
 * XREFs of ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z
 * Callers:
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::SetAutomaticDSTAdjust(_RTL_CRITICAL_SECTION *this, bool a2)
{
  int updated; // ebx
  _RTL_CRITICAL_SECTION *v4; // rcx
  CTimeZoneLogicSingleton *v5; // rcx
  CTimeZoneLogicSingleton *v6; // rcx
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  updated = 1;
  EnterCriticalSection(&stru_1803A73B8);
  v8 = &stru_1803A73B8;
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v4);
  if ( word_1803A7288 != a2 )
  {
    updated = CTimeZoneLogicSingleton::_UpdateTimeZone(v5);
    if ( updated >= 0 )
    {
      updated = CTimeZoneLogicSingleton::_SetTimeZone(v6, word_1803A728A, a2);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return (unsigned int)updated;
}
