/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801FA9E8
 * Callers:
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800FEF8C (--1-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUI.c)
 *     ??1?$list@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801FA9BC (--1-$list@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$allocator@U-$pair@$$CBU_GUID@@V-$tu.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1802AD8F0 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_List_node<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>,void *>>>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx

  *a2[1] = 0LL;
  v2 = *a2;
  if ( *a2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_Deallocate<16>(v2, (struct std::nothrow_t *)0x30);
      v2 = v3;
    }
    while ( v3 );
  }
}
