/*
 * XREFs of ?GetActiveApps@AppUsageTracker@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$insert@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@1@1@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall AppUsageTracker::GetActiveApps(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  void **v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  void **v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  void **v12; // [rsp+40h] [rbp-30h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  RTL_SRWLOCK *v16; // [rsp+90h] [rbp+20h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 176) + 40LL))(*(_QWORD *)(a1 + 176), &v11);
    (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 184) + 40LL))(*(_QWORD *)(a1 + 184), &v14);
    std::vector<std::wstring>::insert<std::move_iterator<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>,0>(
      &v11,
      &v16,
      v12,
      v14,
      v15);
    v7 = v13;
    v13 = 0LL;
    v8 = v12;
    v12 = 0LL;
    v9 = v11;
    v11 = 0LL;
    *a2 = v9;
    a2[1] = v8;
    a2[2] = v7;
    std::vector<std::wstring>::_Tidy((__int64)&v14);
    goto LABEL_6;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v16, (RTL_SRWLOCK *)(a1 + 72));
  if ( *(_BYTE *)(a1 + 88) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
    (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 176) + 40LL))(*(_QWORD *)(a1 + 176), &v11);
    (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 184) + 40LL))(*(_QWORD *)(a1 + 184), &v14);
    std::vector<std::wstring>::insert<std::move_iterator<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>,0>(
      &v11,
      &v16,
      v12,
      v14,
      v15);
    v4 = v13;
    v13 = 0LL;
    v5 = v12;
    v12 = 0LL;
    v6 = v11;
    v11 = 0LL;
    *a2 = v6;
    a2[1] = v5;
    a2[2] = v4;
    std::vector<std::wstring>::_Tidy((__int64)&v14);
LABEL_6:
    std::vector<std::wstring>::_Tidy((__int64)&v11);
    return a2;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
  return a2;
}
