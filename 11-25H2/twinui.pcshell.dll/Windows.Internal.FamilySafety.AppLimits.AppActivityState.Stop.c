/*
 * XREFs of ?Stop@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 * Callers:
 *     ??1AppUsageTracker@@UEAA@XZ
 *     ?StartTracking@AppUsageTracker@@UEAAXXZ
 *     ?StopTracking@AppUsageTracker@@UEAAXXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy@?$deque@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@V?$allocator@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?clear@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 */

void __fastcall Windows::Internal::FamilySafety::AppLimits::AppActivityState::Stop(
        Windows::Internal::FamilySafety::AppLimits::AppActivityState *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&SRWLock, (RTL_SRWLOCK *)this);
  *((_BYTE *)this + 16) = 1;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 3);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 11);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 19);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 27);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 35);
  std::deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>::_Tidy((__int64)this + 344);
  while ( *((_BYTE *)this + 18) && *((_DWORD *)this + 5) != GetCurrentThreadId() )
  {
    if ( !SleepConditionVariableSRW((PCONDITION_VARIABLE)this + 1, SRWLock, 0xFFFFFFFF, 0) && GetLastError() != 1460 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3452LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v2);
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&SRWLock);
}
