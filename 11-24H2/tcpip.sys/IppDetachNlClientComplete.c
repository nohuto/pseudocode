/*
 * XREFs of IppDetachNlClientComplete
 * Callers:
 *     InetDereferenceLocalAddressAf
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
  {
    IoQueueWorkItem(Context[8], (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  }
  else
  {
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, (char *)Context);
  }
}
