/*
 * XREFs of PspIsSetJobIoAttribution
 * Callers:
 *     PspSetJobIoAttribution
 *     PspValidateJobAssignmentDiskIoAttribution
 * Callees:
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

char __fastcall PspIsSetJobIoAttribution(unsigned __int64 *a1, __int64 a2, char a3)
{
  unsigned __int64 v3; // rax
  char v4; // bl

  v3 = a1[163];
  v4 = 0;
  while ( v3 )
  {
    if ( *(_DWORD *)(v3 + 1580) )
    {
      return 1;
    }
    v3 = *(_QWORD *)(v3 + 1304);
  }
  if ( !a3
    && (int)PspEnumJobsAndProcessesInJobHierarchy(
              a1,
              (__int64 (__fastcall *)(__int64, _QWORD *))PspIsSetJobIoAttributionJobPreCallback,
              0LL,
              0LL,
              a1,
              5) < 0 )
  {
    return 1;
  }
  return v4;
}
