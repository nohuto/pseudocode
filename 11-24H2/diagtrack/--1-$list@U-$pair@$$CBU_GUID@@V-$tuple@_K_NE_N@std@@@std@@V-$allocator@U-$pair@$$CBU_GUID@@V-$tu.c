/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801960B0
 * Callers:
 *     _Microsoft::Diagnostics::SelfDiagProfileDef::SelfDiagProfileDef_::_1_::dtor$6 @ 0x18035A050 (_Microsoft--Diagnostics--SelfDiagProfileDef--SelfDiagProfileDef_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801960DC (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@PEA.c)
 */

void __fastcall std::list<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::~list<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>(
        char **a1)
{
  std::_List_node<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>,void *>>>(
    a1,
    *a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x30);
}
