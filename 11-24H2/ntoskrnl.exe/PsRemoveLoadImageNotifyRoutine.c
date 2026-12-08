/*
 * XREFs of PsRemoveLoadImageNotifyRoutine
 * Callers:
 *     EtwpCoverageSamplerStop
 * Callees:
 *     ExCompareExchangeCallBack
 *     ExDereferenceCallBackBlock
 *     ExFreePoolWithTag
 *     ExReferenceCallBackBlock
 *     ExWaitForRundownProtectionRelease
 *     KiLeaveCriticalRegionUnsafe
 */

NTSTATUS __stdcall PsRemoveLoadImageNotifyRoutine(PLOAD_IMAGE_NOTIFY_ROUTINE NotifyRoutine)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 i; // rdi
  _EX_RUNDOWN_REF *v4; // rax
  _EX_RUNDOWN_REF *v5; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  for ( i = 0LL; (unsigned int)i < 0x40; i = (unsigned int)(i + 1) )
  {
    v4 = ExReferenceCallBackBlock((signed __int64 *)&PspLoadImageNotifyRoutine.Ptr + i);
    v5 = v4;
    if ( v4 )
    {
      if ( (PLOAD_IMAGE_NOTIFY_ROUTINE)v4[1].Count == NotifyRoutine
        && ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&PspLoadImageNotifyRoutine.Ptr + i, 0LL, (__int64)v4) )
      {
        _InterlockedAdd(&PspLoadImageNotifyRoutineCount, 0xFFFFFFFF);
        ExDereferenceCallBackBlock((signed __int64 *)&PspLoadImageNotifyRoutine.Ptr + i, v5);
        KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
        ExWaitForRundownProtectionRelease(v5);
        ExFreePoolWithTag(v5, 0);
        return 0;
      }
      ExDereferenceCallBackBlock((signed __int64 *)&PspLoadImageNotifyRoutine.Ptr + i, v5);
    }
  }
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return STATUS_PROCEDURE_NOT_FOUND;
}
