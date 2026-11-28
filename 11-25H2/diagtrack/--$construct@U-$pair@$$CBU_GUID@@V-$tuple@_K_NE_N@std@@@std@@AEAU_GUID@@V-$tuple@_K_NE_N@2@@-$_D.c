/*
 * XREFs of ??$construct@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@AEAU_GUID@@V?$tuple@_K_NE_N@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@1@AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x18026C3E4
 * Callers:
 *     ??$emplace@AEAU_GUID@@V?$tuple@_K_NE_N@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@std@@_N@1@AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x18026C67C (--$emplace@AEAU_GUID@@V-$tuple@_K_NE_N@std@@@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>,void *>>>::construct<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>,_GUID &,std::tuple<unsigned __int64,bool,unsigned char,bool>>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 result; // rax

  *(_OWORD *)a2 = *a3;
  *(_BYTE *)(a2 + 16) = *(_BYTE *)a4;
  *(_BYTE *)(a2 + 17) = *(_BYTE *)(a4 + 1);
  *(_BYTE *)(a2 + 18) = *(_BYTE *)(a4 + 2);
  result = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a2 + 24) = result;
  return result;
}
