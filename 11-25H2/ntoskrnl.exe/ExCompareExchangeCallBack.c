/*
 * XREFs of ExCompareExchangeCallBack
 * Callers:
 *     DbgkLkmdRegisterCallback
 *     DbgkLkmdUnregisterCallback
 *     IoRegisterPriorityCallback
 *     IoUnregisterPriorityCallback
 *     KeDeregisterBoundCallback
 *     KeRegisterBoundCallback
 *     PoRegisterCoalescingCallback
 *     PoUnregisterCoalescingCallback
 *     PsEstablishWin32Callouts
 *     PspSetCreateProcessNotifyRoutine
 *     PspSetCreateThreadNotifyRoutine
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 *     PsSetLoadImageNotifyRoutineEx
 * Callees:
 *     ExAcquireRundownProtectionEx
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseRundownProtection
 *     ExReleaseSpinLockExclusive
 */

char __fastcall ExCompareExchangeCallBack(_EX_RUNDOWN_REF *a1, _EX_RUNDOWN_REF *a2, __int64 a3)
{
  unsigned __int64 i; // rbx
  unsigned __int64 v8; // rcx
  signed __int64 v9; // rax
  _EX_RUNDOWN_REF *v10; // rsi
  KIRQL v11; // al

  if ( a2 && !ExAcquireRundownProtectionEx(a2, 0x10u) )
  {
    return 0;
  }
  _m_prefetchw(a1);
  for ( i = a1->Count; (a3 ^ i) <= 0xF; i = v9 )
  {
    v8 = (unsigned __int64)a2 | 0xF;
    if ( !a2 )
    {
      v8 = 0LL;
    }
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v8, i);
    if ( i == v9 )
    {
      break;
    }
  }
  v10 = (_EX_RUNDOWN_REF *)(i & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (i & 0xFFFFFFFFFFFFFFF0uLL) != a3 )
  {
    if ( a2 )
    {
      ExpReleaseRundownProtection(a2, 0x10u);
    }
    return 0;
  }
  if ( v10 )
  {
    v11 = ExAcquireSpinLockExclusive(&ExpCallBackFlush);
    ExReleaseSpinLockExclusive(&ExpCallBackFlush, v11);
    ExpReleaseRundownProtection(v10, (i & 0xF) + 1);
  }
  return 1;
}
