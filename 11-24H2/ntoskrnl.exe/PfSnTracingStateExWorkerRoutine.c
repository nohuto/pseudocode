/*
 * XREFs of PfSnTracingStateExWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 */

void __fastcall PfSnTracingStateExWorkerRoutine(PVOID P)
{
  PVOID v2; // rcx
  PVOID *v3; // rax

  ExAcquireFastMutex(&stru_140E67338);
  if ( dword_140E67374 == 2 )
  {
    KeReleaseGuardedMutex(&stru_140E67338);
  }
  else
  {
    dword_140E67374 = 1;
    while ( qword_140E67328 != &qword_140E67328 )
    {
      v2 = qword_140E67330;
      if ( *(PVOID **)qword_140E67330 != &qword_140E67328
        || (v3 = (PVOID *)*((_QWORD *)qword_140E67330 + 1), *v3 != qword_140E67330) )
      {
        __fastfail(3u);
      }
      qword_140E67330 = (PVOID)*((_QWORD *)qword_140E67330 + 1);
      *v3 = &qword_140E67328;
      ExFreePoolWithTag(v2, 0);
      --dword_140E67370;
    }
    KeReleaseGuardedMutex(&stru_140E67338);
    if ( qword_140E67378 )
    {
      KeSetEvent(qword_140E67378, 0, 0);
    }
  }
  ExFreePoolWithTag(P, 0);
}
