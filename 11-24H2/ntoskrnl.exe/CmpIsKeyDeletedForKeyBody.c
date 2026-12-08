/*
 * XREFs of CmpIsKeyDeletedForKeyBody
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateValueFromLayeredKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmKeyBodyNeedsVirtualImage
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCloseKeyObject
 *     CmpDoParseKey
 *     CmpIsHiveAlreadyLoaded
 *     CmpLoadKeyCommon
 *     CmpNotifyChangeKey
 *     CmpResolveHiveLoadConflict
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRestoreKey
 *     CmSaveMergedKeys
 *     CmSetValueKey
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     CmEqualTrans
 */

bool __fastcall CmpIsKeyDeletedForKeyBody(struct _FILE_OBJECT *a1, __int64 a2)
{
  SINGLE_LIST_ENTRY *p_DpcListEntry; // r8
  SINGLE_LIST_ENTRY *Next; // r11
  SINGLE_LIST_ENTRY *v4; // rax
  SINGLE_LIST_ENTRY *v5; // r9
  SINGLE_LIST_ENTRY *v6; // rcx
  bool i; // zf
  SINGLE_LIST_ENTRY *v8; // rcx
  SINGLE_LIST_ENTRY *v10; // r10

  if ( ((__int64)a1->PrivateCacheMap & 9) != 0 )
  {
    return 1;
  }
  if ( a2 )
  {
    p_DpcListEntry = &a1->DeviceObject->Dpc.DpcListEntry;
    Next = p_DpcListEntry->Next;
    v4 = p_DpcListEntry->Next;
    if ( p_DpcListEntry != p_DpcListEntry->Next )
    {
      v4 = Next->Next;
    }
    v5 = 0LL;
    v6 = Next - 4;
    for ( i = p_DpcListEntry == Next; ; i = p_DpcListEntry == v10 )
    {
      if ( !i )
      {
        v5 = v6;
      }
      v8 = v4;
      if ( !v5 )
      {
        break;
      }
      if ( HIDWORD(v5[8].Next) == 2 )
      {
        return CmEqualTrans((__int64)v5[7].Next, a2) != 0;
      }
      v4 = p_DpcListEntry->Next;
      if ( v8 )
      {
        v4 = v8;
      }
      v10 = v4;
      if ( p_DpcListEntry != v4 )
      {
        v4 = v4->Next;
      }
      v5 = 0LL;
      v6 = v10 - 4;
    }
  }
  return 0;
}
