/*
 * XREFs of NtTerminateJobObject
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceJob
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PspTerminateAllProcessesInJobHierarchy
 */

NTSTATUS NtTerminateJobObject(HANDLE JobHandle, NTSTATUS ExitStatus)
{
  NTSTATUS v3; // eax
  NTSTATUS v4; // ebx
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF

  Object = 0LL;
  v3 = ObReferenceObjectByHandle(
         JobHandle,
         8u,
         (POBJECT_TYPE)PsJobType,
         KeGetCurrentThread()->PreviousMode,
         &Object,
         0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
    {
      EtwTraceJob(0LL, 0, v3, 0x721u);
    }
  }
  else
  {
    PspTerminateAllProcessesInJobHierarchy((volatile signed __int32 *)Object, ExitStatus, 0);
    ObfDereferenceObject(Object);
  }
  return v4;
}
