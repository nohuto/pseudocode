/*
 * XREFs of VmpFreeMemoryRanges
 * Callers:
 *     VmCreateMemoryRange
 *     VmFreePreallocationForRangeCreate
 *     VmpAllocateMemoryRanges
 *     VmpInsertMemoryRange
 *     VmpMergeMemoryRanges
 *     VmpRemoveMemoryRange
 *     VmpSplitMemoryRange
 * Callees:
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 */

void __fastcall VmpFreeMemoryRanges(struct _PRIVILEGE_SET **P)
{
  struct _PRIVILEGE_SET **v2; // rbx
  struct _PRIVILEGE_SET *v3; // rcx
  __int64 v4; // rax

  v2 = P + 5;
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (struct _PRIVILEGE_SET *)v2 )
    {
      break;
    }
    if ( (struct _PRIVILEGE_SET **)v3->Privilege[0].Luid != v2
      || (v4 = *(_QWORD *)&v3->PrivilegeCount, *(struct _PRIVILEGE_SET **)(*(_QWORD *)&v3->PrivilegeCount + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = (struct _PRIVILEGE_SET *)v4;
    *(_QWORD *)(v4 + 8) = v2;
    CmSiFreeMemory(v3);
  }
  ExFreePoolWithTag(P, 0);
}
