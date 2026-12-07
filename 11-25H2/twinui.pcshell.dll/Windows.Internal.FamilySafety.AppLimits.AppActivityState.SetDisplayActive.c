/*
 * XREFs of ?SetDisplayActive@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAAX_N@Z
 * Callers:
 *     ?SetDisplayActive@AppUsageTracker@@AEAAX_N@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?DrainNotifications@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 *     ?Recalculate@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@AEAAXPEBGW4AppActivationIntent@2345@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::FamilySafety::AppLimits::AppActivityState::SetDisplayActive(
        RTL_SRWLOCK *this,
        char a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v4, this);
  if ( LOBYTE(this[2].Ptr) )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
  }
  else
  {
    BYTE1(this[2].Ptr) = a2;
    Windows::Internal::FamilySafety::AppLimits::AppActivityState::Recalculate((__int64)this, 0LL, 0);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
    Windows::Internal::FamilySafety::AppLimits::AppActivityState::DrainNotifications((Windows::Internal::FamilySafety::AppLimits::AppActivityState *)this);
  }
}
