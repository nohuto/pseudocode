/*
 * XREFs of ?BTreeNodeFree@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 * Callers:
 *     ?BTreeNodeFree@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?BTreeDeleteNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeNodeFree@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeNodeFree(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 *v8; // r15
  unsigned __int64 *v9; // r8
  _QWORD *v10; // r12
  _DWORD *v11; // r13
  unsigned __int64 *v12; // rbp
  unsigned __int64 v13; // rbp
  __int64 *v14; // r15
  __int64 v15; // rdx
  unsigned __int64 *v16; // [rsp+58h] [rbp+10h]

  if ( !*(_BYTE *)(a2 + 3) )
  {
    v4 = *(_DWORD *)a2;
    v5 = a2 + 16;
    v6 = v5;
    v7 = v5 + 16LL * (unsigned __int16)v4;
    if ( v5 <= v7 )
    {
      v8 = (unsigned __int64 *)(v5 - 8);
      v16 = (unsigned __int64 *)(v5 - 8);
      v9 = (unsigned __int64 *)(a2 + 8);
      v10 = (_QWORD *)((a1 + 16) & -(__int64)(a1 != 0));
      do
      {
        v11 = (_DWORD *)*v10;
        v12 = v8;
        if ( v6 <= v5 )
        {
          v12 = v9;
        }
        if ( *v11 == -1 || *(_BYTE *)(a2 + 2) != 2 )
        {
          v13 = *v12;
        }
        else if ( (*(_DWORD *)v12 & 1) != 0 )
        {
          v13 = *v12 & 0xFFFFFFFFFFFFF000uLL;
          v14 = (__int64 *)((v13 + 11) & 0xFFFFFFFFFFFFFFF8uLL);
          v15 = *v14;
          if ( *v14 && (v15 & 2) == 0 )
          {
            guard_dispatch_icall_no_overrides((__int64)v10, v15, v9);
            *(_DWORD *)v14 |= 2u;
            --v11[12];
          }
          v8 = v16;
        }
        else
        {
          --v11[11];
          guard_dispatch_icall_no_overrides((__int64)v10, *v12, v9);
          v13 = 0LL;
        }
        if ( v13 )
        {
          B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeNodeFree(
            a1,
            v13,
            v9);
        }
        v8 += 2;
        v5 = a2 + 16;
        v6 += 16LL;
        v16 = v8;
        v9 = (unsigned __int64 *)(a2 + 8);
      }
      while ( v6 <= v7 );
    }
  }
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteNode(
    a1,
    a2);
}
