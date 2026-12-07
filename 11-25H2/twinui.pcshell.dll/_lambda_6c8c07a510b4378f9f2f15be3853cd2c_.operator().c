/*
 * XREFs of _lambda_6c8c07a510b4378f9f2f15be3853cd2c_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_6c8c07a510b4378f9f2f15be3853cd2c__void_std::unordered_set_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::_Do_call
 * Callees:
 *     ??0?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA@$$QEAV01@@Z
 *     ??1?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?DrainNotifications@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 *     ?Recalculate@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@AEAAXPEBGW4AppActivationIntent@2345@@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_6c8c07a510b4378f9f2f15be3853cd2c_::operator()(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4[9]; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v5; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v6; // [rsp+78h] [rbp+10h]
  __int64 *v7; // [rsp+80h] [rbp+18h]

  v6 = a2;
  v3 = *a1;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(
    (__int64)v4,
    (__int64)a2);
  v7 = v4;
  wil::AcquireSRWLockExclusive(&v5, (RTL_SRWLOCK *)v3);
  if ( *(_BYTE *)(v3 + 16) )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
  }
  else
  {
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::operator=(
      (_QWORD *)(v3 + 152),
      v4);
    Windows::Internal::FamilySafety::AppLimits::AppActivityState::Recalculate(v3, 0LL, 0);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
    Windows::Internal::FamilySafety::AppLimits::AppActivityState::DrainNotifications((Windows::Internal::FamilySafety::AppLimits::AppActivityState *)v3);
  }
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::~_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(v4);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::~_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(a2);
}
