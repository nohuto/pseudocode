/*
 * XREFs of ?SetDisplayActive@AppUsageTracker@@AEAAX_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51cbce4b90bfdd5d4408770537b2d4f7___::Run
 * Callees:
 *     ??$_Assign_counted_range@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@_K@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall AppUsageTracker::SetDisplayActive(RTL_SRWLOCK *this, char a2)
{
  unsigned __int64 v4; // rbx
  char **Ptr; // rcx
  char *i; // rax
  __int64 v7; // r8
  _QWORD *v8; // rbp
  _QWORD *j; // rbx
  _QWORD *v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v11 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  wil::AcquireSRWLockExclusive(&v13, this + 9);
  if ( !BYTE1(this[11].Ptr) || LOBYTE(this[11].Ptr) == a2 )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  }
  else
  {
    LOBYTE(this[11].Ptr) = a2;
    Ptr = (char **)this[13].Ptr;
    for ( i = *Ptr; i != (char *)Ptr; i = *(char **)i )
    {
      ++v4;
    }
    std::vector<std::wstring>::_Assign_counted_range<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>(
      (__int64)&v11,
      *Ptr,
      v4);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
    v8 = (_QWORD *)*((_QWORD *)&v11 + 1);
    for ( j = (_QWORD *)v11; j != v8; j += 4 )
    {
      v10 = j;
      if ( j[3] > 7uLL )
      {
        v10 = (_QWORD *)*j;
      }
      LOBYTE(v7) = a2;
      (*(void (__fastcall **)(PVOID, _QWORD *, __int64))(*(_QWORD *)this[24].Ptr + 24LL))(this[24].Ptr, v10, v7);
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v11);
}
