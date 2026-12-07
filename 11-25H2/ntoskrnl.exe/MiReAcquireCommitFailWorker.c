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
  PsTerminateProcess(Object, 0xC000012D);
  KeForceResumeProcess((__int64)Object);
  return ObfDereferenceObjectWithTag((PVOID)Object, 'rPmM');
}
