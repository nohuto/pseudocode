/*
 * XREFs of PspReferenceCpuPartitionByHandle
 * Callers:
 *     NtCreateCpuPartition
 *     NtQueryInformationCpuPartition
 *     NtSetInformationCpuPartition
 *     PspAssignCpuPartitionsToProcess
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCheckObjectAccess
 *     ObfReferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     SeCreateAccessState
 *     SeDeleteAccessState
 */

__int64 __fastcall PspReferenceCpuPartitionByHandle(
        ULONG_PTR BugCheckParameter1,
        int a2,
        char a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 result; // rax
  NTSTATUS v9[4]; // [rsp+40h] [rbp-1B8h] BYREF
  struct _ACCESS_STATE AccessState; // [rsp+50h] [rbp-1A8h] BYREF
  _QWORD v11[28]; // [rsp+F0h] [rbp-108h] BYREF

  memset_0(&AccessState, 0, sizeof(AccessState));
  memset_0(v11, 0, sizeof(v11));
  if ( BugCheckParameter1 != -1LL )
  {
    return ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             a2,
             (__int64)PsCpuPartitionType,
             a3,
             'PpsP',
             a5,
             0LL,
             0LL);
  }
  result = SeCreateAccessState(&AccessState, v11, a2, &PsCpuPartitionType->TypeInfo.GenericMapping.GenericRead);
  v9[0] = result;
  if ( (int)result >= 0 )
  {
    if ( ObCheckObjectAccess((ULONG_PTR *)PspSystemCpuPartition, &AccessState, 0LL, a3, v9) )
    {
      v9[0] = 0;
      ObfReferenceObjectWithTag(PspSystemCpuPartition, 'PpsP');
      *a5 = PspSystemCpuPartition;
    }
    SeDeleteAccessState((__int64)&AccessState);
    return (unsigned int)v9[0];
  }
  return result;
}
