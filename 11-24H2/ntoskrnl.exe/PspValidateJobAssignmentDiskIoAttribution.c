/*
 * XREFs of PspValidateJobAssignmentDiskIoAttribution
 * Callers:
 *     PspAssignProcessToJob
 * Callees:
 *     PspIsSetJobIoAttribution
 */

bool __fastcall PspValidateJobAssignmentDiskIoAttribution(_EJOB *a1, __int64 a2, int a3)
{
  __int64 i; // rax

  if ( ((a3 - 4) & 0xFFFFFFFC) != 0 || a3 == 6 )
  {
    return 1;
  }
  if ( !*(_DWORD *)(a2 + 1580) )
  {
    for ( i = *(_QWORD *)(a2 + 1304); i; i = *(_QWORD *)(i + 1304) )
    {
      if ( *(_DWORD *)(i + 1580) )
      {
        return !a1->DiskIoAttributionRefCount && PspIsSetJobIoAttribution((unsigned __int64 *)a1, a2, 0) == 0;
      }
    }
    return 1;
  }
  return !a1->DiskIoAttributionRefCount && PspIsSetJobIoAttribution((unsigned __int64 *)a1, a2, 0) == 0;
}
