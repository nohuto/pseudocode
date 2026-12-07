/*
 * XREFs of ?UpdateConfigurationValues@GamepadButtonTracker@@QEAAXV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@00@Z
 * Callers:
 *     ?UpdateGamepadIntervalValues@GamingOverlayExperienceManager@@AEAAXXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 */

void __fastcall GamepadButtonTracker::UpdateConfigurationValues(RTL_SRWLOCK *a1, void *a2, void *a3, void *a4)
{
  RTL_SRWLOCK *v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  wil::AcquireSRWLockExclusive(&v8, a1);
  a1[4].Ptr = a2;
  a1[5].Ptr = a3;
  a1[6].Ptr = a4;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
}
