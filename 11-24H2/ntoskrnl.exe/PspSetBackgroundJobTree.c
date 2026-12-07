/*
 * XREFs of PspSetBackgroundJobTree
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

__int64 __fastcall PspSetBackgroundJobTree(char *Object, char a2)
{
  _ERESOURCE *v2; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_ERESOURCE *)(Object + 56);
  *(_DWORD *)((char *)&v6 + 1) = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(Object + 56), 1u);
  if ( a2 )
  {
    if ( (*((_DWORD *)Object + 388) & 0x400) != 0 )
    {
      goto LABEL_3;
    }
    _interlockedbittestandset((volatile signed __int32 *)Object + 388, 0xAu);
  }
  else
  {
    if ( (*((_DWORD *)Object + 388) & 0x400) == 0 )
    {
LABEL_3:
      ExReleaseResourceLite(v2);
      return 3221225485LL;
    }
    _interlockedbittestandreset((volatile signed __int32 *)Object + 388, 0xAu);
  }
  LOBYTE(v6) = a2;
  PspEnumJobsAndProcessesInJobHierarchy(
    Object,
    (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobBackgroundCountCallback,
    0LL,
    (__int64 (__fastcall *)(__int64, __int64))PspSetProcessBackgroundCountCallback,
    (unsigned __int64 *)&v6,
    5);
  ExReleaseResourceLite(v2);
  return 0LL;
}
