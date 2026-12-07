/*
 * XREFs of ?RmpPartitionRevokeAllSets@@YAXPEAU_RM_PARTITION@@@Z
 * Callers:
 *     ?RmpResourceCheckDestroyPartitionForAcquire@@YAKPEAU_RM_RESOURCE_SET@@@Z
 * Callees:
 *     ?RmpActivityHostRevokeResourceSets@@YAXPEAU_RM_ACTIVITY_HOST@@W4_RM_REVOKE_POLICY@@W4_RM_REVOKE_REASON_INTERNAL@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableEnumerationBegin@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationEnd@@YAXPEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationGetNext@@YAPEAU_RM_OBJECT_HEADER@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 */

void __fastcall RmpPartitionRevokeAllSets(struct _RM_PARTITION *a1)
{
  _RTL_SRWLOCK *v2; // rcx
  struct _RM_OBJECT_HEADER *Next; // rax
  char *v4; // rbx
  _RTL_SRWLOCK *v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_RTL_SRWLOCK *)(*((_QWORD *)a1 + 3) + 16LL);
  memset(v5, 0, 32);
  RmpObjectTableEnumerationBegin(v2, (struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v5);
  while ( 1 )
  {
    Next = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v5);
    v4 = (char *)Next;
    if ( !Next )
    {
      break;
    }
    if ( *((struct _RM_PARTITION **)Next + 7) == a1 )
    {
      RmpActivityHostRevokeResourceSets((__int64)Next, 2, 14);
    }
    RmpObjectRelease(v4);
  }
  RmpObjectTableEnumerationEnd(v5);
}
