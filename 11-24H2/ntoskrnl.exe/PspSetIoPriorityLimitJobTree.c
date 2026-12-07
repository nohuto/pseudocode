/*
 * XREFs of PspSetIoPriorityLimitJobTree
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

void __fastcall PspSetIoPriorityLimitJobTree(char *Object, int a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v4) = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(Object + 56), 1u);
  if ( a2 != *((_DWORD *)Object + 272) )
  {
    *((_DWORD *)Object + 272) = a2;
    PspEnumJobsAndProcessesInJobHierarchy(
      Object,
      (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobIoPriorityLimitPreCallback,
      0LL,
      (__int64 (__fastcall *)(__int64, __int64))PspSetProcessIoPriorityLimitCallback,
      (unsigned __int64 *)&v4,
      5);
  }
  ExReleaseResourceLite((PERESOURCE)(Object + 56));
}
