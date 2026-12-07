/*
 * XREFs of ?NpNodeAllocate@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@KK@Z
 * Callers:
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ?NpiLeafPageIn@NP_CONTEXT@@SAXPEAU1@PEAUNP_CTX@1@PEAT_NP_LEAF_PTR@@@Z
 * Callees:
 *     ?NpiGetReservedBuffer@NP_CONTEXT@@SAPEAXPEAU1@PEAUNP_CTX@1@@Z
 *     ?NpiPerformPageOut@NP_CONTEXT@@SAJPEAU1@PEAUNP_CTX@1@@Z
 *     ExAllocatePool2
 */

char *__fastcall NP_CONTEXT::NpNodeAllocate(struct NP_CONTEXT::NP_CTX *a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  char *Pool2; // rax
  char *ReservedBuffer; // rdi

  v3 = *(_QWORD *)a1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'pNms');
  ReservedBuffer = Pool2;
  if ( (Pool2 || (a3 & 2) != 0)
    && (a3 & 1) != 0
    && (Pool2 || (ReservedBuffer = NP_CONTEXT::NpiGetReservedBuffer((struct NP_CONTEXT *)v3, a1)) != 0LL)
    && ++*(_DWORD *)(v3 + 40) > *(_DWORD *)v3 )
  {
    NP_CONTEXT::NpiPerformPageOut((struct NP_CONTEXT *)v3, a1);
  }
  return ReservedBuffer;
}
