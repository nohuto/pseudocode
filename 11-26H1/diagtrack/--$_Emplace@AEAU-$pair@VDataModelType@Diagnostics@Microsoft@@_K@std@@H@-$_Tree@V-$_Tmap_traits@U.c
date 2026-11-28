/*
 * XREFs of ??$_Emplace@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@H@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@_N@1@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@$$QEAH@Z @ 0x1800A96F4
 * Callers:
 *     ??$emplace@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@H@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@$$QEAH@Z @ 0x1800A96C0 (--$emplace@AEAU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@H@-$_Tree@V-$_Tmap_traits@U-.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800A9838 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@M.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1800A9960 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::_Emplace<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> &,int>(
        __int64 *a1,
        __int64 a2,
        unsigned __int8 *a3,
        _DWORD *a4)
{
  __int64 *v8; // r11
  __int64 *v9; // r10
  unsigned __int8 v10; // cl
  __int64 *v11; // rbx
  __int64 v12; // rax
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-28h]

  v8 = (__int64 *)*a1;
  v9 = *(__int64 **)(*a1 + 8);
  v15 = (unsigned __int64)v9;
  if ( !*((_BYTE *)v9 + 25) )
  {
    v10 = *a3;
    do
    {
      *(_QWORD *)&v15 = v9;
      if ( *((_BYTE *)v9 + 32) > v10 || *((_BYTE *)v9 + 32) >= v10 && (unsigned __int64)v9[5] >= *((_QWORD *)a3 + 1) )
      {
        DWORD2(v15) = 1;
        v8 = v9;
      }
      else
      {
        DWORD2(v15) = 0;
        v9 += 2;
      }
      v9 = (__int64 *)*v9;
    }
    while ( !*((_BYTE *)v9 + 25) );
  }
  if ( *((_BYTE *)v8 + 25)
    || *a3 <= *((_BYTE *)v8 + 32) && (*a3 < *((_BYTE *)v8 + 32) || *((_QWORD *)a3 + 1) < (unsigned __int64)v8[5]) )
  {
    std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::_Check_grow_by_1(a1);
    v11 = (__int64 *)*a1;
    v14 = (unsigned __int64)a1;
    v12 = std::_Allocate<16,std::_Default_allocate_traits>(56LL);
    *(_OWORD *)(v12 + 32) = *(_OWORD *)a3;
    *(_DWORD *)(v12 + 48) = *a4;
    *(_QWORD *)v12 = v11;
    *(_QWORD *)(v12 + 8) = v11;
    *(_QWORD *)(v12 + 16) = v11;
    *(_WORD *)(v12 + 24) = 0;
    v14 = v15;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Insert_node(
                      a1,
                      &v14,
                      v12);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
