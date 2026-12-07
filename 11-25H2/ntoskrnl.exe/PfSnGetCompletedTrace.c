/*
 * XREFs of PfSnGetCompletedTrace
 * Callers:
 *     PfSnQueryPrefetcherInformation
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memmove
 *     ProbeForWrite
 */

__int64 __fastcall PfSnGetCompletedTrace(volatile void *a1, unsigned int a2, unsigned int *a3)
{
  char v5; // r12
  char *v6; // rbx
  unsigned int *v7; // r14
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // rax

  v5 = 1;
  ExAcquireFastMutex(&stru_140E673E8);
  dword_140E67424 = 2;
  v6 = (char *)qword_140E673D8;
  if ( qword_140E673D8 == &qword_140E673D8 )
  {
    v9 = -2147483622;
  }
  else
  {
    v7 = (unsigned int *)((char *)qword_140E673D8 + 24);
    v8 = *((_DWORD *)qword_140E673D8 + 6);
    if ( v8 <= a2 )
    {
      v11 = *(_QWORD *)qword_140E673D8;
      if ( *((PVOID **)qword_140E673D8 + 1) != &qword_140E673D8 || *(PVOID *)(v11 + 8) != qword_140E673D8 )
      {
        __fastfail(3u);
      }
      qword_140E673D8 = *(PVOID *)qword_140E673D8;
      *(_QWORD *)(v11 + 8) = &qword_140E673D8;
      --dword_140E67420;
      KeReleaseGuardedMutex(&stru_140E673E8);
      v5 = 0;
      if ( KeGetCurrentThread()->PreviousMode )
      {
        ProbeForWrite(a1, a2, 8u);
      }
      memmove((void *)a1, v6 + 16, *v7);
      *a3 = *v7;
      ExFreePoolWithTag(v6, 0);
      v9 = 0;
    }
    else
    {
      *a3 = v8;
      v9 = -1073741789;
    }
  }
  if ( v5 )
  {
    KeReleaseGuardedMutex(&stru_140E673E8);
  }
  return v9;
}
