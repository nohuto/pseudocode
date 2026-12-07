/*
 * XREFs of ??1?$CAutoMemPtr@UXLS_QUEUE_ENTRY@@@@QEAA@XZ
 * Callers:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 * Callees:
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z
 */

XLS_QUEUE_ENTRY *__fastcall CAutoMemPtr<XLS_QUEUE_ENTRY>::~CAutoMemPtr<XLS_QUEUE_ENTRY>(XLS_QUEUE_ENTRY **a1)
{
  XLS_QUEUE_ENTRY *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return XLS_QUEUE_ENTRY::`scalar deleting destructor'(result);
  }
  return result;
}
