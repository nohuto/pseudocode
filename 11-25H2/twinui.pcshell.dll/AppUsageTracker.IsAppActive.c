/*
 * XREFs of ?IsAppActive@AppUsageTracker@@UEAA_NPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@VAppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?IsAppActive@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEBA_NPEBG@Z
 *     ?IsPackagedApp@AppLimits@FamilySafety@Internal@Windows@@YA_NPEBG@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall AppUsageTracker::IsAppActive(RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rdx
  char v5; // bl
  bool IsAppActive; // al
  char v7; // di
  Windows::Internal::FamilySafety::AppLimits::AppActivityState *v9[2]; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    *(_OWORD *)v9 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, this + 9);
    std::shared_ptr<Windows::Internal::FamilySafety::AppLimits::AppActivityState>::operator=(
      (__int64 *)v9,
      &this[12].Ptr);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
    if ( !v9[0]
      || (IsAppActive = Windows::Internal::FamilySafety::AppLimits::AppActivityState::IsAppActive(
                          (RTL_SRWLOCK *)v9[0],
                          a2),
          v7 = 1,
          !IsAppActive) )
    {
      v7 = 0;
    }
    if ( v9[1] )
    {
      std::_Ref_count_base::_Decref(v9[1]);
    }
    return v7;
  }
  else if ( Windows::Internal::FamilySafety::AppLimits::IsPackagedApp(
              (Windows::Internal::FamilySafety::AppLimits *)a2,
              v4) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(PVOID, unsigned __int16 *))(*(_QWORD *)this[18].Ptr + 48LL))(
           this[18].Ptr,
           a2)
      || (*(unsigned __int8 (__fastcall **)(PVOID, unsigned __int16 *))(*(_QWORD *)this[19].Ptr + 48LL))(
           this[19].Ptr,
           a2) )
    {
      return 1;
    }
    return v5;
  }
  else
  {
    return (*(__int64 (__fastcall **)(PVOID, unsigned __int16 *))(*(_QWORD *)this[19].Ptr + 48LL))(this[19].Ptr, a2);
  }
}
