/*
 * XREFs of PsRemoveCreateThreadNotifyRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExCompareExchangeCallBack
 *     ExDereferenceCallBackBlock
 *     ExFreePoolWithTag
 *     ExReferenceCallBackBlock
 *     ExWaitForRundownProtectionRelease
 *     KiLeaveCriticalRegionUnsafe
 */

NTSTATUS __stdcall PsRemoveCreateThreadNotifyRoutine(PCREATE_THREAD_NOTIFY_ROUTINE NotifyRoutine)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 i; // rdi
  _EX_RUNDOWN_REF *v4; // rax
  _EX_RUNDOWN_REF *v5; // rbx
  volatile signed __int32 *v6; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 0x40 )
    {
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
      return STATUS_PROCEDURE_NOT_FOUND;
    }
    v4 = ExReferenceCallBackBlock((signed __int64 *)&PspCreateThreadNotifyRoutine.Ptr + i);
    v5 = v4;
    if ( v4 )
    {
      break;
    }
LABEL_10:
    ;
  }
  if ( (PCREATE_THREAD_NOTIFY_ROUTINE)v4[1].Count != NotifyRoutine
    || !ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&PspCreateThreadNotifyRoutine.Ptr + i, 0LL, (__int64)v4) )
  {
    ExDereferenceCallBackBlock((signed __int64 *)&PspCreateThreadNotifyRoutine.Ptr + i, v5);
    goto LABEL_10;
  }
  v6 = &PspCreateThreadNotifyRoutineNonSystemCount;
  if ( !v5[2].Count )
  {
    v6 = &PspCreateThreadNotifyRoutineCount;
  }
  _InterlockedAdd(v6, 0xFFFFFFFF);
  ExDereferenceCallBackBlock((signed __int64 *)&PspCreateThreadNotifyRoutine.Ptr + i, v5);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  ExWaitForRundownProtectionRelease(v5);
  ExFreePoolWithTag(v5, 0);
  return 0;
}
