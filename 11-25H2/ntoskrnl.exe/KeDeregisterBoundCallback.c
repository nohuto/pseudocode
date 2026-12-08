/*
 * XREFs of KeDeregisterBoundCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExCompareExchangeCallBack
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     ExWaitForCallBacks
 *     KeLeaveCriticalRegion
 *     PspUserApcKernelRoutine
 */

NTSTATUS KeDeregisterBoundCallback(PVOID Handle)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v3; // edi
  _EX_RUNDOWN_REF *v4; // rax
  _EX_RUNDOWN_REF *v5; // rbx
  char v6; // si

  CurrentThread = KeGetCurrentThread();
  v3 = STATUS_INVALID_HANDLE;
  --CurrentThread->KernelApcDisable;
  v4 = ExReferenceCallBackBlock(&KiBoundsCallback);
  v5 = v4;
  if ( v4 )
  {
    v6 = 0;
    if ( v4[1].Ptr == Handle )
    {
      v6 = ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&KiBoundsCallback, 0LL, (__int64)v4);
    }
    ExDereferenceCallBackBlock(&KiBoundsCallback, v5);
    if ( v6 )
    {
      ExWaitForCallBacks(v5);
      PspUserApcKernelRoutine(v5);
      v3 = 0;
    }
  }
  KeLeaveCriticalRegion();
  return v3;
}
