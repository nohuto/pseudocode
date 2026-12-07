/*
 * XREFs of MiReAcquireCommitFailWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeForceResumeProcess
 *     ObfDereferenceObjectWithTag
 *     PsTerminateProcess
 */

LONG_PTR __fastcall MiReAcquireCommitFailWorker(volatile signed __int32 *Object)
{
  PsTerminateProcess(Object, -1073741523);
  KeForceResumeProcess((__int64)Object);
  return ObfDereferenceObjectWithTag((PVOID)Object, 'rPmM');
}
