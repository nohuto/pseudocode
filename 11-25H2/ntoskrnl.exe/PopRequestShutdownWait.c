/*
 * XREFs of PopRequestShutdownWait
 * Callers:
 *     PoRequestShutdownEvent
 *     SepRmCommandServerThread
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PopRequestShutdownWait(PVOID Object)
{
  _QWORD *Pool2; // rax
  unsigned int v3; // edi
  _QWORD *v4; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'LSoP');
  v3 = 0;
  v4 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[1] = Object;
  ObfReferenceObjectWithTag(Object, 'dSoP');
  ExAcquireFastMutex(&PopShutdownListMutex);
  if ( PopShutdownListAvailable )
  {
    *v4 = PopShutdownThreadList;
    PopShutdownThreadList = v4;
  }
  else
  {
    ObfDereferenceObjectWithTag(Object, 'dSoP');
    ExFreePoolWithTag(v4, 0);
    v3 = -1073741823;
  }
  KeReleaseGuardedMutex(&PopShutdownListMutex);
  return v3;
}
