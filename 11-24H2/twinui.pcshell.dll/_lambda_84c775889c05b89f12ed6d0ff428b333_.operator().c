/*
 * XREFs of _lambda_84c775889c05b89f12ed6d0ff428b333_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_84c775889c05b89f12ed6d0ff428b333___::_lambda_call__lambda_84c775889c05b89f12ed6d0ff428b333___
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::PinConsentPromptManager::RemoveOutstandingPromptForOperation
 */

void __fastcall lambda_84c775889c05b89f12ed6d0ff428b333_::operator()(__int64 a1)
{
  std::_Ref_count_base *v2; // rbx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  RTL_SRWLOCK *v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 && std::_Ref_count_base::_Incref_nz(v3) && (v5 = *(RTL_SRWLOCK **)a1, v2 = v4, *(_QWORD *)a1) )
  {
    v9 = 0LL;
    wil::AcquireSRWLockExclusive(&v9, v5 + 2);
    v6 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v8, (_QWORD *)(a1 + 16));
    anonymous_namespace_::PinConsentPromptManager::RemoveOutstandingPromptForOperation((__int64)v5, v7, v6);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
  }
  else if ( !v2 )
  {
    return;
  }
  std::_Ref_count_base::_Decref(v2);
}
