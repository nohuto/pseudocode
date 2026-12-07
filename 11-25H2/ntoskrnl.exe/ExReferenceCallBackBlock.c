/*
 * XREFs of ExReferenceCallBackBlock
 * Callers:
 *     DbgkLkmdRegisterCallback
 *     DbgkLkmdUnregisterCallback
 *     DbgkpLkmdFireCallbacks
 *     ExCallCallBack
 *     IoBoostThreadIoPriority
 *     IoUnregisterPriorityCallback
 *     KeDeregisterBoundCallback
 *     KeUserModeCallback
 *     KiEnumerateCallback
 *     KiHandleBound
 *     PoIssueCoalescingNotification
 *     PoUnregisterCoalescingCallback
 *     PsCallImageNotifyRoutines
 *     PsInvokeWin32Callout
 *     PspCallProcessNotifyRoutines
 *     PspCallThreadNotifyRoutines
 *     PspInitializeThunkContext
 *     PspSetCreateProcessNotifyRoutine
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireRundownProtectionEx
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseRundownProtection
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

_EX_RUNDOWN_REF *__fastcall ExReferenceCallBackBlock(signed __int64 *a1)
{
  signed __int64 v2; // rbx
  signed __int64 v3; // rax
  signed __int64 v4; // rax
  unsigned __int8 CurrentIrql; // si
  _EX_RUNDOWN_REF *v6; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  void *retaddr; // [rsp+28h] [rbp+0h]

  _m_prefetchw(a1);
  v2 = *a1;
  if ( (*a1 & 0xF) != 0 )
  {
    do
    {
      v3 = _InterlockedCompareExchange64(a1, v2 - 1, v2);
      if ( v2 == v3 )
      {
        break;
      }
      v2 = v3;
    }
    while ( (v3 & 0xF) != 0 );
  }
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = v2 & 0xF;
  if ( (v2 & 0xF) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&ExpCallBackFlush);
      v8 = ExpCallBackFlush & 0x7FFFFFFF;
      while ( 1 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange(&ExpCallBackFlush, v8 + 1, v8);
        if ( v9 == v8 )
        {
          break;
        }
        if ( v8 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(&ExpCallBackFlush, CurrentIrql);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&ExpCallBackFlush, CurrentIrql);
    }
    v6 = (_EX_RUNDOWN_REF *)(*a1 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( v6 && !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*a1 & 0xFFFFFFFFFFFFFFF0uLL)) )
    {
      v6 = 0LL;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(&ExpCallBackFlush, 0xBFFFFFFF);
      _InterlockedDecrement(&ExpCallBackFlush);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&ExpCallBackFlush, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( !v6 )
    {
      return 0LL;
    }
    return v6;
  }
  v6 = (_EX_RUNDOWN_REF *)(v2 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( v4 != 1 || !ExAcquireRundownProtectionEx(v6, 0xFu) )
  {
    return v6;
  }
  _m_prefetchw(a1);
  v10 = *a1;
  while ( (v10 & 0xF) == 0 && v6 == (_EX_RUNDOWN_REF *)(v10 & 0xFFFFFFFFFFFFFFF0uLL) )
  {
    v11 = v10;
    v10 = _InterlockedCompareExchange64(a1, v10 + 15, v10);
    if ( v11 == v10 )
    {
      return v6;
    }
  }
  ExpReleaseRundownProtection(v6, 0xFu);
  return v6;
}
