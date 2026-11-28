/*
 * XREFs of ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x180149358
 * Callers:
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801495E0 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x180148BD4 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x18014A9CC (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x18014AB50 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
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
  EnterCriticalSection(&stru_18041DF58);
  v8 = &stru_18041DF58;
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v4);
  if ( word_18041DE28 != a2 )
  {
    updated = CTimeZoneLogicSingleton::_UpdateTimeZone(v5);
    if ( updated >= 0 )
      updated = CTimeZoneLogicSingleton::_SetTimeZone(v6, (const unsigned __int16 *)word_18041DE2A, a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return (unsigned int)updated;
}
