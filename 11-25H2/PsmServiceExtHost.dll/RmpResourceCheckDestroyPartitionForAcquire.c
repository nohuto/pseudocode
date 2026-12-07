/*
 * XREFs of ?RmpResourceCheckDestroyPartitionForAcquire@@YAKPEAU_RM_RESOURCE_SET@@@Z
 * Callers:
 *     ?AcquireInternalResources@ResourceSet@ExecutionModel@@QEAAJXZ
 *     ?ProcessPendingRequestList@ResourceSet@ExecutionModel@@SAJPEAU_RM_PARTITION@@PEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableEnumerationBegin@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationEnd@@YAXPEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationGetNext@@YAPEAU_RM_OBJECT_HEADER@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpPartitionRelease@@YAXPEAU_RM_PARTITION@@@Z
 *     ?RmpPartitionRevokeAllSets@@YAXPEAU_RM_PARTITION@@@Z
 *     ?RmpPartitionTableFindActivePartition@@YAPEAU_RM_PARTITION@@PEAU_RM_PARTITION_TABLE@@PEAX@Z
 *     ?RmpPartitionTablePartitionExists@@YAKPEAU_RM_PARTITION_TABLE@@PEAXK@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall RmpResourceCheckDestroyPartitionForAcquire(struct _RM_RESOURCE_SET *a1)
{
  void *v1; // rbp
  unsigned int v2; // ebx
  _RTL_SRWLOCK *v5; // r14
  struct _RM_PARTITION *ActivePartition; // rax
  HANDLE *v7; // rdi
  void *v8; // rcx
  struct _RM_OBJECT_HEADER *Next; // rax
  struct _RM_OBJECT_HEADER *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _RTL_SRWLOCK *v14[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)a1 + 7);
  v2 = 0;
  memset(v14, 0, sizeof(v14));
  if ( v1 )
  {
    v5 = *(_RTL_SRWLOCK **)(*(_QWORD *)(*((_QWORD *)a1 + 6) + 1320LL) + 48LL);
    if ( RmpPartitionTablePartitionExists(v5 + 39, v1) )
    {
      ActivePartition = RmpPartitionTableFindActivePartition(v5 + 39, v1);
      v7 = (HANDLE *)ActivePartition;
      if ( ActivePartition )
      {
        RmpPartitionRevokeAllSets(ActivePartition);
        RmpPartitionRelease(v7);
      }
      return 1;
    }
    else
    {
      RmpObjectTableEnumerationBegin(v5 + 67, (struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v14);
      while ( 1 )
      {
        Next = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v14);
        v10 = Next;
        if ( !Next )
        {
          break;
        }
        v8 = (void *)*((_QWORD *)Next + 7);
        if ( v8 && Next != a1 && NtCompareObjects(v8, v1) >= 0 )
        {
          NtClose(*((HANDLE *)v10 + 7));
          *((_QWORD *)v10 + 7) = 0LL;
        }
        RmpObjectRelease((char *)v10);
      }
      RmpObjectTableEnumerationEnd(v14);
      NtClose(v1);
      *((_QWORD *)a1 + 7) = 0LL;
      if ( (unsigned int)dword_1800E8278 > 4 && tlgKeywordOn((__int64)&dword_1800E8278, 9LL) )
      {
        v15 = *((_QWORD *)a1 + 4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          v11,
          byte_1800D941B,
          v12,
          v13,
          (__int64)&v15);
      }
    }
  }
  return v2;
}
