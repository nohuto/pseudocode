/*
 * XREFs of PiDmaGuardQueueInsertEntry
 * Callers:
 *     PiDmaGuardProcessPostRemove
 *     PipDmgEnforceEnumerationPolicy
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PiDmaGuardQueueInsertEntry(PVOID Object, int a2)
{
  unsigned int v4; // edi
  _QWORD *Pool2; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v7; // rax

  v4 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'dpnP');
  if ( Pool2 )
  {
    ObfReferenceObjectWithTag(Object, 'dpnP');
    Pool2[2] = Object;
    *((_DWORD *)Pool2 + 6) = a2;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PipDgqListLock, 1u);
    v7 = (_QWORD *)qword_140F8AC28;
    if ( *(PVOID **)qword_140F8AC28 != &PipDgqListHead )
    {
      __fastfail(3u);
    }
    *Pool2 = &PipDgqListHead;
    Pool2[1] = v7;
    *v7 = Pool2;
    qword_140F8AC28 = (__int64)Pool2;
    ExReleaseResourceLite(&PipDgqListLock);
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
