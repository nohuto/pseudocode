/*
 * XREFs of ?GetCurrentQueue@FxRequest@@QEAAPEAVFxIoQueue@@XZ
 * Callers:
 *     ?Requeue@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     imp_VfWdfIoQueueRetrieveFoundRequest
 *     imp_VfWdfIoQueueRetrieveNextRequest
 *     imp_VfWdfIoQueueRetrieveRequestByFileObject
 *     imp_VfWdfRequestComplete
 *     imp_VfWdfRequestCompleteWithInformation
 *     imp_VfWdfRequestCompleteWithPriorityBoost
 *     imp_WdfRequestForwardToParentDeviceIoQueue
 *     imp_WdfRequestGetIoQueue
 *     imp_WdfRequestRequeue
 *     VfEvtIoDefault
 *     VfEvtIoDeviceControl
 *     VfEvtIoInternalDeviceControl
 *     VfEvtIoRead
 *     VfEvtIoWrite
 * Callees:
 *     <none>
 */

FxIoQueue *__fastcall FxRequest::GetCurrentQueue(FxRequest *this)
{
  if ( this->m_Completed )
  {
    return 0LL;
  }
  else
  {
    return this->m_IoQueue;
  }
}
