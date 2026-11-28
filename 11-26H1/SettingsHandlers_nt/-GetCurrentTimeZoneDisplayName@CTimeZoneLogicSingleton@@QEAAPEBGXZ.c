/*
 * XREFs of ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800EC410
 * Callers:
 *     ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800ECD50 (-GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800EF3E0 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall CTimeZoneLogicSingleton::GetCurrentTimeZoneDisplayName(_RTL_CRITICAL_SECTION *this)
{
  const WCHAR *v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rcx
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rbx
  _RTL_CRITICAL_SECTION *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  v1 = &LocaleName;
  v2 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)&stru_1803A73B8 & -(__int64)TryEnterCriticalSection(&stru_1803A73B8));
  v7 = v2;
  if ( v2 )
  {
    v3 = 0LL;
    if ( qword_1803A7398 )
    {
      CTimeZoneLogicSingleton::_UpdateTimeZone((CTimeZoneLogicSingleton *)v2);
      v4 = qword_1803A7398;
      for ( i = 0LL; i < v4; ++i )
      {
        if ( CompareStringW(0x7Fu, 0, (PCNZWCH)(*(_QWORD *)(qword_1803A7390 + 8 * i) + 256LL), -1, &word_1803A728A, -1) == 2 )
        {
          v3 = i;
          break;
        }
      }
      v1 = *(const WCHAR **)(qword_1803A7390 + 8 * v3);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return v1;
}
