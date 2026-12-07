/*
 * XREFs of ?StNpLeafPageOut@?$ST_STORE@USM_TRAITS@@@@SA_KPEAUNP_CTX@NP_CONTEXT@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StNpLeafPageOut(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  __int64 v4; // r14
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD **)a1;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 128LL);
  if ( (*(_DWORD *)(v4 + 56) & 1) == 0 )
  {
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      *(struct NP_CONTEXT ***)(*(_QWORD *)a1 + 128LL),
      v4 + 24);
  }
  *(_DWORD *)(v4 + 56) |= 1u;
  do
  {
    v5 = v2[13];
    if ( v5 == v2[15] )
    {
      v6 = v2[14];
    }
    else
    {
      v6 = v5 + 1;
    }
    v2[13] = v6;
  }
  while ( (unsigned int)B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
                          (struct NP_CONTEXT **)v4,
                          4 * (int)v5,
                          v4 + 24) != -1073741275 );
  v7 = 0LL;
  v10 = *(_DWORD *)(v4 + 820);
  if ( (int)ST_STORE<SM_TRAITS>::StDmpSinglePageAdd(v4, (__int64)&v9, 0LL, &v10, 0LL, a2, (unsigned int)(4 * v5)) >= 0 )
  {
    return 4 * v5;
  }
  return v7;
}
