/*
 * XREFs of IoCreateSystemThread
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     ObfDereferenceObject
 *     PsCreateSystemThreadEx
 *     PsReferenceSiloContext
 */

NTSTATUS IoCreateSystemThread(
        PVOID IoObject,
        PHANDLE ThreadHandle,
        ULONG DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        PCLIENT_ID ClientId,
        PKSTART_ROUTINE StartRoutine,
        PVOID StartContext)
{
  _QWORD *Pool2; // rax
  void *v13; // rdi
  NTSTATUS SystemThread; // esi

  if ( (unsigned __int16)(*(_WORD *)IoObject - 3) > 1u )
  {
    KeBugCheckEx(0x148u, 0LL, (ULONG_PTR)StartRoutine, (ULONG_PTR)IoObject, 0LL);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, '  oI');
  v13 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *Pool2 = IoObject;
  Pool2[1] = StartRoutine;
  Pool2[2] = StartContext;
  PsReferenceSiloContext(IoObject);
  SystemThread = PsCreateSystemThreadEx(
                   (__int64)ThreadHandle,
                   DesiredAccess,
                   (__int128 *)ObjectAttributes,
                   (ULONG_PTR)ProcessHandle,
                   (__int64)ClientId,
                   (__int64)IopThreadStart,
                   (__int64)v13,
                   0LL,
                   0LL);
  if ( SystemThread < 0 )
  {
    ObfDereferenceObject(IoObject);
    ExFreePoolWithTag(v13, 0);
  }
  return SystemThread;
}
