/*
 * XREFs of ?RmpCpuSetManagerSweepInvalidAllocations@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 * Callers:
 *     ?RmpCpuSetManagerResetValidMask@@YAJPEAU_RM_CPU_SET_MANAGER@@@Z
 * Callees:
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerInvalidateAllocation@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableEnumerationBegin@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationEnd@@YAXPEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationGetNext@@YAPEAU_RM_OBJECT_HEADER@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 */

void __fastcall RmpCpuSetManagerSweepInvalidAllocations(_RTL_SRWLOCK *a1)
{
  __int64 v2; // rbp
  char v3; // r15
  __int64 v4; // r14
  ULONG_PTR v5; // rcx
  struct _RM_OBJECT_HEADER *Next; // rbx
  _RTL_SRWLOCK *v7[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v7, 0, 32);
  RmpObjectTableEnumerationBegin(a1 + 3, (struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v7);
  while ( 1 )
  {
    Next = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v7);
    if ( !Next )
    {
      break;
    }
    v2 = 0LL;
    v3 = 0;
    v4 = 32LL;
    do
    {
      v5 = *(_QWORD *)((_BYTE *)Next + v2 * 8 + 104) & ~(__int64)a1[v2 + 11].Ptr;
      if ( v5 )
      {
        v3 = 1;
        *(_QWORD *)((char *)Next + v2 * 8 + 104) &= ~v5;
        *((_DWORD *)Next + 90) -= RtlNumberOfSetBitsUlongPtr(v5);
      }
      ++v2;
      --v4;
    }
    while ( v4 );
    if ( v3 )
    {
      RmpCpuSetManagerInvalidateAllocation((struct _RM_CPU_SET_MANAGER *)a1, Next);
    }
    RmpObjectRelease((char *)Next);
  }
  RmpObjectTableEnumerationEnd(v7);
  RmpCpuSetManagerApplyAllPolicyChanges((struct _RM_CPU_SET_MANAGER *)a1);
}
