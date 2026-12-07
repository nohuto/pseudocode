/*
 * XREFs of PspSetPagePriorityLimitJobTree
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

void __fastcall PspSetPagePriorityLimitJobTree(char *Object, int a2)
{
  ExAcquireResourceExclusiveLite((PERESOURCE)(Object + 56), 1u);
  if ( a2 != *((_DWORD *)Object + 274) )
  {
    *((_DWORD *)Object + 274) = a2;
    PspEnumJobsAndProcessesInJobHierarchy(
      Object,
      (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobPagePriorityLimitPreCallback,
      0LL,
      0LL,
      0LL,
      5);
  }
  ExReleaseResourceLite((PERESOURCE)(Object + 56));
}
