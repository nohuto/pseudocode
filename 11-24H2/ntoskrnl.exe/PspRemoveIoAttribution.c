/*
 * XREFs of PspRemoveIoAttribution
 * Callers:
 *     PspJobDelete
 *     PspSetJobIoAttribution
 * Callees:
 *     IoDiskIoAttributionDereference
 *     IoStopDiskIoAttributionForContext
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

__int64 __fastcall PspRemoveIoAttribution(PRTL_BALANCED_NODE *Object)
{
  PRTL_BALANCED_NODE *v1; // rdi
  __int64 v4[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  v1 = 0LL;
  if ( *((_DWORD *)Object + 395) )
  {
    IoStopDiskIoAttributionForContext(Object[198]);
    IoDiskIoAttributionDereference((__int64)Object[198]);
    Object[198] = 0LL;
    v1 = Object;
  }
  v5 = 0LL;
  v4[0] = 0LL;
  v4[1] = (__int64)v1;
  return PspEnumJobsAndProcessesInJobHierarchy(
           Object,
           (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobIoAttributionJobPreCallback,
           0LL,
           (__int64 (__fastcall *)(__int64, __int64))PspSetJobIoAttributionProcessCallback,
           (unsigned __int64 *)v4,
           5);
}
