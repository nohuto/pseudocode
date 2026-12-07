/*
 * XREFs of RtlpTerminateCurrentProcess
 * Callers:
 *     RtlAssert
 * Callees:
 *     PsTerminateProcess
 */

__int64 RtlpTerminateCurrentProcess()
{
  return PsTerminateProcess(&KeGetCurrentThread()->ApcState.Process->Header.Lock, -1073741823);
}
