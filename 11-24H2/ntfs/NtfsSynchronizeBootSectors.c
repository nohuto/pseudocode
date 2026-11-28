/*
 * XREFs of NtfsSynchronizeBootSectors @ 0x1400D1C28
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline @ 0x140046C78 (Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     NtfsBootSectorExceptionFilter @ 0x1400CF30C (NtfsBootSectorExceptionFilter.c)
 *     NtfsWriteBootSector @ 0x1400D245C (NtfsWriteBootSector.c)
 *     NtfsReadBootSector @ 0x140268048 (NtfsReadBootSector.c)
 */

char __fastcall NtfsSynchronizeBootSectors(__int64 a1, __int64 a2, _QWORD *a3, const void *a4, int a5)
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
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(*v9 + *(_DWORD *)(a3[28] + 152LL)), 0x4446744Eu);
    v10 = *(int *)(a3[28] + 152LL);
    v11 = (PVOID)(~(_DWORD)v10 & ((unsigned __int64)PoolWithTag + v10));
  }
  else
  {
    v11 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)*v9, 0x4446744Eu);
  }
  for ( i = 0; i <= 2; ++i )
  {
    if ( i != a5 && (i != 2 || a3[53] != a3[54] - 1LL) )
    {
      NtfsReadBootSector(a1, a2, a3, v11, i);
      if ( memcmp(a4, v11, *v15) )
      {
        NtfsWriteBootSector(a1, a2, a3, a4, i);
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
