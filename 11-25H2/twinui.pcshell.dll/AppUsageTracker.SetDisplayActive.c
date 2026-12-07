/*
 * XREFs of ?SetDisplayActive@AppUsageTracker@@AEAAX_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51cbce4b90bfdd5d4408770537b2d4f7___::Run
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$shared_ptr@VAppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?SetDisplayActive@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAAX_N@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall AppUsageTracker::SetDisplayActive(RTL_SRWLOCK *this, char a2)
{
  Windows::Internal::FamilySafety::AppLimits::AppActivityState *v4[2]; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  *(_OWORD *)v4 = 0LL;
  wil::AcquireSRWLockExclusive(&v5, this + 9);
  if ( !BYTE1(this[11].Ptr) || LOBYTE(this[11].Ptr) == a2 )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
  }
  else
  {
    LOBYTE(this[11].Ptr) = a2;
    std::shared_ptr<Windows::Internal::FamilySafety::AppLimits::AppActivityState>::operator=(
      (__int64 *)v4,
      &this[12].Ptr);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
    if ( v4[0] )
    {
      Windows::Internal::FamilySafety::AppLimits::AppActivityState::SetDisplayActive((RTL_SRWLOCK *)v4[0], a2);
    }
    if ( v4[1] )
    {
      std::_Ref_count_base::_Decref(v4[1]);
    }
  }
}
