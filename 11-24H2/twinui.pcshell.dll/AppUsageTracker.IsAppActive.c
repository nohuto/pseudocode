/*
 * XREFs of ?IsAppActive@AppUsageTracker@@UEAA_NPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?IsPackagedApp@AppLimits@FamilySafety@Internal@Windows@@YA_NPEBG@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall AppUsageTracker::IsAppActive(RTL_SRWLOCK *this, Windows::Internal::FamilySafety::AppLimits *a2)
{
  const unsigned __int16 *v4; // rdx
  char v5; // bl
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v7, this + 9);
    if ( !LOBYTE(this[11].Ptr) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v7);
      return 0;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v7);
  }
  if ( !Windows::Internal::FamilySafety::AppLimits::IsPackagedApp(a2, v4) )
  {
    return (*(__int64 (__fastcall **)(PVOID, Windows::Internal::FamilySafety::AppLimits *))(*(_QWORD *)this[23].Ptr
                                                                                          + 48LL))(
             this[23].Ptr,
             a2);
  }
  if ( (*(unsigned __int8 (__fastcall **)(PVOID, Windows::Internal::FamilySafety::AppLimits *))(*(_QWORD *)this[22].Ptr
                                                                                              + 48LL))(
         this[22].Ptr,
         a2)
    || (*(unsigned __int8 (__fastcall **)(PVOID, Windows::Internal::FamilySafety::AppLimits *))(*(_QWORD *)this[23].Ptr
                                                                                              + 48LL))(
         this[23].Ptr,
         a2) )
  {
    return 1;
  }
  return v5;
}
