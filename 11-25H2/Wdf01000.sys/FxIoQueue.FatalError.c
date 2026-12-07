/*
 * XREFs of ?FatalError@FxIoQueue@@QEAAXJ@Z
 * Callers:
 *     imp_WdfIoQueueDrain
 *     imp_WdfIoQueueDrainSynchronously
 *     imp_WdfIoQueuePurge
 *     imp_WdfIoQueuePurgeSynchronously
 *     imp_WdfIoQueueStop
 *     imp_WdfIoQueueStopAndPurge
 *     imp_WdfIoQueueStopAndPurgeSynchronously
 *     imp_WdfIoQueueStopSynchronously
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 */

void __fastcall __noreturn FxIoQueue::FatalError(FxIoQueue *this, int Status)
{
  WDFQUEUE__ *v2; // r8
  bool v3; // zf
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  _WDF_QUEUE_FATAL_ERROR_DATA data; // [rsp+20h] [rbp-28h] BYREF

  data.Status = Status;
  *(&data.Status + 1) = 0;
  v2 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  data.Request = 0LL;
  v3 = this->m_ObjectSize == 0;
  m_Globals = this->m_Globals;
  if ( v3 )
  {
    v2 = 0LL;
  }
  data.Queue = v2;
  FxVerifierBugCheckWorker(m_Globals, WDF_QUEUE_FATAL_ERROR, (ULONG_PTR)&data, 0LL);
}
