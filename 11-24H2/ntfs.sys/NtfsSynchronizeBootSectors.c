/*
 * XREFs of NtfsSynchronizeBootSectors
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     NtfsBootSectorExceptionFilter
 *     NtfsReadBootSector
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteBootSector
 */

char __fastcall NtfsSynchronizeBootSectors(_LIST_ENTRY *a1, _IRP *a2, _QWORD *a3, void *a4, int a5)
{
  PVOID PoolWithTag; // r15
  char v8; // r13
  _DWORD *v9; // rbx
  __int64 v10; // rcx
  PVOID v11; // r14
  int i; // ebx
  void *v13; // rcx
  unsigned int *v15; // [rsp+48h] [rbp-40h]

  PoolWithTag = 0LL;
  v8 = 0;
  v9 = (_DWORD *)a3 + 91;
  v15 = (unsigned int *)a3 + 91;
  if ( (unsigned int)Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline() )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(*v9 + *(_DWORD *)(a3[28] + 152LL)), 'DFtN');
    v10 = *(int *)(a3[28] + 152LL);
    v11 = (PVOID)(~(_DWORD)v10 & ((unsigned __int64)PoolWithTag + v10));
  }
  else
  {
    v11 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)*v9, 'DFtN');
  }
  for ( i = 0; i <= 2; ++i )
  {
    if ( i != a5 && (i != 2 || a3[53] != a3[54] - 1LL) )
    {
      NtfsReadBootSector((__int64)a1, a2, (__int64)a3, v11, i);
      if ( memcmp(a4, v11, *v15) )
      {
        NtfsWriteBootSector(a1, a2, (__int64)a3, a4, i);
        v8 = 1;
      }
    }
  }
  if ( (unsigned int)Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( PoolWithTag )
    {
      v13 = PoolWithTag;
LABEL_18:
      ExFreePoolWithTag(v13, 0);
    }
  }
  else if ( v11 )
  {
    v13 = v11;
    goto LABEL_18;
  }
  return v8;
}
