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

  ExAcquireFastMutex(&stru_140E673E8);
  if ( dword_140E67424 == 2 )
  {
    KeReleaseGuardedMutex(&stru_140E673E8);
  }
  else
  {
    dword_140E67424 = 1;
    while ( qword_140E673D8 != &qword_140E673D8 )
    {
      v2 = qword_140E673E0;
      if ( *(PVOID **)qword_140E673E0 != &qword_140E673D8
        || (v3 = (PVOID *)*((_QWORD *)qword_140E673E0 + 1), *v3 != qword_140E673E0) )
      {
        __fastfail(3u);
      }
      qword_140E673E0 = (PVOID)*((_QWORD *)qword_140E673E0 + 1);
      *v3 = &qword_140E673D8;
      ExFreePoolWithTag(v2, 0);
      --dword_140E67420;
    }
    KeReleaseGuardedMutex(&stru_140E673E8);
    if ( qword_140E67428 )
    {
      KeSetEvent(qword_140E67428, 0, 0);
    }
  }
  ExFreePoolWithTag(P, 0);
}
