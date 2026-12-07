/*
 * XREFs of ??1?$lambda_call@V_lambda_f0358c3f44dd1ab17ed684509eca59aa_@@@details@wil@@QEAA@XZ
 * Callers:
 *     _Windows::Internal::FamilySafety::AppLimits::AppActivityState::DrainNotifications_::_1_::dtor$1
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

void __fastcall wil::details::lambda_call<_lambda_f0358c3f44dd1ab17ed684509eca59aa_>::~lambda_call<_lambda_f0358c3f44dd1ab17ed684509eca59aa_>(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    wil::AcquireSRWLockExclusive(&v3, *(RTL_SRWLOCK **)a1);
    v2 = *(RTL_SRWLOCK **)a1;
    HIDWORD(v2[2].Ptr) = 0;
    BYTE2(v2[2].Ptr) = 0;
    WakeAllConditionVariable((PCONDITION_VARIABLE)&v2[1]);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v3);
  }
}
