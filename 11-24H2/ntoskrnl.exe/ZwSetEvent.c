/*
 * XREFs of ZwSetEvent
 * Callers:
 *     DifZwSetEventWrapper
 *     PiDrvDbLoadNodeWorkerCallback
 *     PspShutdownCsrProcess
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetEvent(HANDLE EventHandle, PLONG PreviousState)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
