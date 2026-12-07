/*
 * XREFs of ?ReportAppStateChange@AppUsageTracker@@UEAAXPEBG_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@AEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$emplace@AEAPEBG@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AppUsageTracker::ReportAppStateChange(RTL_SRWLOCK *this, unsigned __int16 *a2, char a3)
{
  unsigned __int16 *v4; // rsi
  char Ptr; // bl
  __int64 v7; // r8
  unsigned __int16 *v8; // [rsp+20h] [rbp-58h] BYREF
  RTL_SRWLOCK *v9; // [rsp+28h] [rbp-50h] BYREF
  void *v10[4]; // [rsp+30h] [rbp-48h] BYREF

  v4 = a2;
  v8 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v9, this + 6);
  if ( BYTE1(this[8].Ptr) )
  {
    if ( a3 )
    {
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<unsigned short const * &>(
        &this[9].Ptr,
        (__int64)v10,
        &v8);
      v4 = v8;
    }
    else
    {
      std::wstring::wstring((char **)v10, v4);
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Erase<std::wstring>(
        &this[9].Ptr,
        v10);
      std::wstring::_Tidy_deallocate(v10);
    }
    Ptr = (char)this[8].Ptr;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
    if ( Ptr )
    {
      LOBYTE(v7) = a3;
      (*(void (__fastcall **)(PVOID, unsigned __int16 *, __int64))(*(_QWORD *)this[21].Ptr + 24LL))(
        this[21].Ptr,
        v4,
        v7);
    }
  }
  else
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
  }
}
