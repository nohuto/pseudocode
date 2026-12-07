/*
 * XREFs of MiFlushDeferredRetpolineImageLoadEvents
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExFreePoolWithTag
 *     MiLogNonRetpolineImageLoadEvent
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 */

__int64 MiFlushDeferredRetpolineImageLoadEvents()
{
  struct _KTHREAD *Lock; // rdi
  unsigned __int16 *v1; // rbx
  __int64 v2; // rax

  Lock = MmAcquireLoadLock();
  while ( 1 )
  {
    v1 = (unsigned __int16 *)qword_140E2D9E8;
    if ( qword_140E2D9E8 == &qword_140E2D9E8 )
    {
      break;
    }
    if ( *((PVOID **)qword_140E2D9E8 + 1) != &qword_140E2D9E8
      || (v2 = *(_QWORD *)qword_140E2D9E8, *(PVOID *)(*(_QWORD *)qword_140E2D9E8 + 8LL) != qword_140E2D9E8) )
    {
      __fastfail(3u);
    }
    qword_140E2D9E8 = *(PVOID *)qword_140E2D9E8;
    *(_QWORD *)(v2 + 8) = &qword_140E2D9E8;
    MiLogNonRetpolineImageLoadEvent(v1 + 8, *((_DWORD *)v1 + 8), *((unsigned int *)v1 + 9));
    ExFreePoolWithTag(v1, 0);
  }
  return MmReleaseLoadLock(Lock);
}
