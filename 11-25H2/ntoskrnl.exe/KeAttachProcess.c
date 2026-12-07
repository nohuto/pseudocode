/*
 * XREFs of KeAttachProcess
 * Callers:
 *     KiCompleteKernelInit
 *     KiExecuteDpcDelegate
 *     KiExecuteSmtIsolationThread
 *     PopGracefulShutdown
 * Callees:
 *     KeBugCheckEx
 *     KiAcquireThreadLockRaiseToDpc
 *     KiAttachProcess
 */

void __stdcall KeAttachProcess(PRKPROCESS Process)
{
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *v3; // r8
  unsigned __int8 v4; // [rsp+40h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = 0;
  v3 = CurrentThread->ApcState.Process;
  if ( v3 != Process )
  {
    if ( CurrentThread->ApcStateIndex
      || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0
      || (*(_DWORD *)&Process->0 & 0x800) != 0 )
    {
      KeBugCheckEx(
        5u,
        (ULONG_PTR)Process,
        (ULONG_PTR)v3,
        CurrentThread->ApcStateIndex,
        KeGetPcr()->Prcb.DpcRequestSummary & 0x10001);
    }
    KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, &v4);
    KiAttachProcess((ULONG_PTR)CurrentThread, (__int64)Process, v4, 0, (__int64)&CurrentThread->600);
  }
}
