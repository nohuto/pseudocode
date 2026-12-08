/*
 * XREFs of _lambda_ac4863598604ec72e89080dc7a8a9967_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ac4863598604ec72e89080dc7a8a9967___::Run
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CAsyncCallbackWithLambda__lambda_54ac9d587a7c1793639a2e20f13dcbfb__&_::Invoke
 */

void __fastcall lambda_ac4863598604ec72e89080dc7a8a9967_::operator()(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64); // rax
  RTL_SRWLOCK *v5; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 56LL);
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v2 != 2 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL);
    if ( v4 == CAsyncCallbackWithLambda__lambda_54ac9d587a7c1793639a2e20f13dcbfb____::Invoke )
    {
      CAsyncCallbackWithLambda__lambda_54ac9d587a7c1793639a2e20f13dcbfb____::Invoke(v3);
    }
    else
    {
      ((void (__fastcall *)(__int64, _QWORD))v4)(v3, 0LL);
    }
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v5 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 8) + 208LL);
  ReleaseSRWLockExclusive(v5);
}
