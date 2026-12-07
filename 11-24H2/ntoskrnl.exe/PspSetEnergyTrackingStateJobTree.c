/*
 * XREFs of PspSetEnergyTrackingStateJobTree
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspIsContextAdmin
 */

__int64 __fastcall PspSetEnergyTrackingStateJobTree(char *Object, __int64 a2)
{
  if ( (*(_DWORD *)a2 & 0xFFFFFFF3) != 0 || (~*(_DWORD *)a2 & *(_DWORD *)(a2 + 4)) != 0 )
  {
    return 3221225485LL;
  }
  if ( !PspIsContextAdmin() )
  {
    return 3221225506LL;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(Object + 56), 1u);
  *((_QWORD *)Object + 226) = *(_QWORD *)a2;
  PspEnumJobsAndProcessesInJobHierarchy(
    Object,
    (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobEnergyTrackingStateCallback,
    0LL,
    (__int64 (__fastcall *)(__int64, __int64))PspSetProcessEnergyTrackingStateCallback,
    (unsigned __int64 *)a2,
    5);
  ExReleaseResourceLite((PERESOURCE)(Object + 56));
  return 0LL;
}
