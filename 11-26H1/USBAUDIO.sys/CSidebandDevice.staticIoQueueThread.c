/*
 * XREFs of ?staticIoQueueThread@CSidebandDevice@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IoQueueThread@CSidebandDevice@@AEAAXXZ
 */

void __fastcall CSidebandDevice::staticIoQueueThread(struct _LIST_ENTRY *StartContext)
{
  CSidebandDevice::IoQueueThread(StartContext);
}
