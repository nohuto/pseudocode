/*
 * XREFs of ??_GIOCPDispatcher@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@IOCPDispatcher@@SAJPEAPEAV1@@Z
 *     IOCPDispatcher_Destroy
 *     KSTIOCPDispatcher_Destroy
 * Callees:
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     GreDeleteFastMutex
 */

HANDLE *__fastcall IOCPDispatcher::`scalar deleting destructor'(HANDLE *Buffer)
{
  *Buffer = &IOCPDispatcher::`vftable';
  IOCPDispatcher::Close(Buffer, 0);
  GreDeleteFastMutex((char *)Buffer);
  return Buffer;
}
