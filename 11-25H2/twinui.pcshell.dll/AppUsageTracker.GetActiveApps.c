/*
 * XREFs of ?GetActiveApps@AppUsageTracker@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Insert_counted_range@V?$move_iterator@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@V?$move_iterator@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@VAppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?GetActiveApps@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
std::_Ref_count_base **__fastcall AppUsageTracker::GetActiveApps(__int64 a1, std::_Ref_count_base **a2)
{
  void ***ActiveApps; // rdx
  char v5; // bl
  void **v6; // r8
  void **v7; // rcx
  void **v8; // rax
  std::_Ref_count_base *v9; // rdx
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base *v11; // rax
  std::_Ref_count_base *v13[2]; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int128 v16; // [rsp+48h] [rbp-28h]
  void **v17[3]; // [rsp+58h] [rbp-18h] BYREF
  RTL_SRWLOCK *v18; // [rsp+90h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    *(_OWORD *)v13 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v18, (RTL_SRWLOCK *)(a1 + 72));
    std::shared_ptr<Windows::Internal::FamilySafety::AppLimits::AppActivityState>::operator=(
      (__int64 *)v13,
      (_QWORD *)(a1 + 96));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
    if ( v13[0] )
    {
      ActiveApps = Windows::Internal::FamilySafety::AppLimits::AppActivityState::GetActiveApps(
                     (RTL_SRWLOCK *)v13[0],
                     v17);
      v5 = 5;
      v6 = *ActiveApps;
    }
    else
    {
      v16 = 0LL;
      ActiveApps = (void ***)&v15;
      v5 = 6;
      v6 = 0LL;
    }
    v7 = ActiveApps[2];
    ActiveApps[2] = 0LL;
    v8 = ActiveApps[1];
    ActiveApps[1] = 0LL;
    *ActiveApps = 0LL;
    *a2 = (std::_Ref_count_base *)v6;
    a2[1] = (std::_Ref_count_base *)v8;
    a2[2] = (std::_Ref_count_base *)v7;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      std::vector<std::wstring>::_Tidy((__int64)&v15);
    }
    if ( (v5 & 1) != 0 )
    {
      std::vector<std::wstring>::_Tidy((__int64)v17);
    }
    if ( v13[1] )
    {
      std::_Ref_count_base::_Decref(v13[1]);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, std::_Ref_count_base **))(**(_QWORD **)(a1 + 144) + 40LL))(
      *(_QWORD *)(a1 + 144),
      v13);
    (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 152) + 40LL))(*(_QWORD *)(a1 + 152), &v15);
    std::vector<std::wstring>::_Insert_counted_range<std::move_iterator<std::wstring *>>(
      v13,
      (void **)v13[1],
      v15,
      ((__int64)v16 - v15) >> 5);
    v9 = v14;
    v14 = 0LL;
    v10 = v13[1];
    v13[1] = 0LL;
    v11 = v13[0];
    v13[0] = 0LL;
    *a2 = v11;
    a2[1] = v10;
    a2[2] = v9;
    std::vector<std::wstring>::_Tidy((__int64)&v15);
    std::vector<std::wstring>::_Tidy((__int64)v13);
  }
  return a2;
}
