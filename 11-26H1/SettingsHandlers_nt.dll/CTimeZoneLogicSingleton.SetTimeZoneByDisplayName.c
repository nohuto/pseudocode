/*
 * XREFs of ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z
 * Callers:
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::SetTimeZoneByDisplayName(
        _RTL_CRITICAL_SECTION *this,
        const unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  CTimeZoneLogicSingleton *v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 i; // rbx
  CTimeZoneLogicSingleton *v9; // rcx
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = this;
  EnterCriticalSection(&stru_1803A73B8);
  v11 = &stru_1803A73B8;
  v5 = CTimeZoneLogicSingleton::Initialize(v3);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    v7 = qword_1803A7398;
    for ( i = 0LL; i < v7; ++i )
    {
      if ( CompareStringOrdinal(a2, -1, *(LPCWCH *)(qword_1803A7390 + 8 * i), -1, 0) == 2 )
      {
        v6 = i;
        break;
      }
    }
    v5 = CTimeZoneLogicSingleton::_SetTimeZone(
           v4,
           (WCHAR *)(*(_QWORD *)(qword_1803A7390 + 8 * v6) + 256LL),
           word_1803A7288);
    if ( v5 >= 0 )
    {
      CTimeZoneLogicSingleton::_UpdateTimeZone(v9);
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)g_TimeZoneLogicSingleton);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  return (unsigned int)v5;
}
