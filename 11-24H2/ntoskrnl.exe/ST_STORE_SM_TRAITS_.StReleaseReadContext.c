/*
 * XREFs of ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 * Callers:
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     ?SmStDirectReadCallout@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDeleteReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall ST_STORE<SM_TRAITS>::StReleaseReadContext(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _SLIST_HEADER *v5; // rcx

  v2 = *(_DWORD *)(a2 + 456);
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
    (struct NP_CONTEXT **)(a1 + 80),
    *(_QWORD *)(a2 + 416));
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
    (struct B_TREE_NODE_HDR **)(a1 + 144),
    *(_QWORD *)(a2 + 424));
  v5 = (_SLIST_HEADER *)(*(_QWORD *)(a1 + 4840) + 16LL * v2);
  if ( LOWORD(v5->Alignment) >= 0x10u )
  {
    ST_STORE<SM_TRAITS>::StDeleteReadContext((__int64)v5, (_QWORD *)a2);
  }
  else
  {
    RtlpInterlockedPushEntrySList(v5, (PSLIST_ENTRY)a2);
  }
}
