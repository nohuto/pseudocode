/*
 * XREFs of KiSchedulerApcTerminate
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     KiIsProcessTerminationRequested
 *     PspExitThread
 *     PsTerminateProcess
 */

void __noreturn KiSchedulerApcTerminate()
{
  unsigned int v0[6]; // [rsp+20h] [rbp-18h] BYREF

  v0[0] = 0;
  if ( KiIsProcessTerminationRequested((__int64)KeGetCurrentThread(), v0) )
  {
    PsTerminateProcess(&KeGetCurrentThread()->ApcState.Process->Header.Lock, v0[0]);
  }
  PspExitThread(KeGetCurrentThread()[1].Timer.DueTime.LowPart);
  __debugbreak();
}
