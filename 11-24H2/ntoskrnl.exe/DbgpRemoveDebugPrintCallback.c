/*
 * XREFs of DbgpRemoveDebugPrintCallback
 * Callers:
 *     DbgSetDebugPrintCallback
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ExWaitForRundownProtectionRelease
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall DbgpRemoveDebugPrintCallback(void *a1)
{
  unsigned __int8 CurrentIrql; // bp
  unsigned int v3; // ebx
  _UNKNOWN **i; // rdi
  _EX_RUNDOWN_REF *v5; // rsi
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  v3 = 0;
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  ExAcquireSpinLockSharedAtDpcLevel(&RtlpDebugPrintCallbackLock);
  for ( i = (_UNKNOWN **)RtlpDebugPrintCallbackList; i != &RtlpDebugPrintCallbackList; i = (_UNKNOWN **)*i )
  {
    v5 = (_EX_RUNDOWN_REF *)(i - 3);
    if ( *(i - 1) == a1 )
    {
      _m_prefetchw(v5);
      if ( (_InterlockedOr((volatile signed __int32 *)v5, 1u) & 1) == 0 )
      {
        ExReleaseSpinLockSharedFromDpcLevel(&RtlpDebugPrintCallbackLock);
        ExWaitForRundownProtectionRelease(v5 + 1);
        ExAcquireSpinLockExclusiveAtDpcLevel(&RtlpDebugPrintCallbackLock);
        v6 = *i;
        v7 = i[1];
        if ( *((_UNKNOWN ***)*i + 1) != i || (_UNKNOWN **)*v7 != i )
        {
          __fastfail(3u);
        }
        *v7 = v6;
        v6[1] = v7;
        if ( v7 == v6 )
        {
          RtlpDebugPrintCallbacksActive = 0;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(&RtlpDebugPrintCallbackLock);
        if ( KiIrqlFlags )
        {
          LOBYTE(v8) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
        }
        __writecr8(CurrentIrql);
        ExFreePoolWithTag(i - 3, 0);
        return v3;
      }
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel(&RtlpDebugPrintCallbackLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(CurrentIrql);
  return (unsigned int)-1073741275;
}
