/*
 * XREFs of ?OnSingletonDeinit@LockScreenWidgetsSingleton@Personalization@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::OnSingletonDeinit(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rax
  RTL_SRWLOCK *v3; // [rsp+38h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockExclusive(&v3, this + 30);
    Ptr = this[31].Ptr;
    if ( Ptr != this[32].Ptr )
    {
      this[32].Ptr = Ptr;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v3);
  }
}
