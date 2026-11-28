/*
 * XREFs of ??$_Emplace@U?$pair@U_GUID@@F@std@@G@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x180085BF8
 * Callers:
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180087424 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180104930 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@@std@@.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801428C0 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CB_JV-$shared_ptr@VITriggerInst@D.c)
 *     ??$construct@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@U?$pair@U_GUID@@F@2@G@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@QEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x1801855B4 (--$construct@U-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@U-$pair@U_GUID@@F@2@G@-$_Default_allocato.c)
 *     ??$_Find_lower_bound@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x180191DFC (--$_Find_lower_bound@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULe.c)
 *     ??$_Lower_bound_duplicate@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x180191ED8 (--$_Lower_bound_duplicate@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Emplace<std::pair<_GUID,short>,unsigned short>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rsi
  _QWORD *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int128 v12; // xmm6
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int128 v16; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v17[16]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h]

  v8 = *a1;
  *(_QWORD *)&v16 = a1;
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *>>>::construct<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,std::pair<_GUID,short>,unsigned short>(
    v10,
    (char *)v9 + 28,
    a3,
    a4,
    v16,
    v9);
  *v9 = v8;
  v9[1] = v8;
  v9[2] = v8;
  *((_WORD *)v9 + 12) = 0;
  v11 = std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Find_lower_bound<std::pair<_GUID,unsigned short>>(
          a1,
          v17,
          (char *)v9 + 28);
  v12 = *(_OWORD *)v11;
  v18 = *(_QWORD *)(v11 + 16);
  v13 = v18;
  if ( (unsigned __int8)std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Lower_bound_duplicate<std::pair<_GUID,unsigned short>>(
                          v14,
                          v18,
                          (char *)v9 + 28) )
  {
    *(_QWORD *)a2 = v13;
    *(_BYTE *)(a2 + 8) = 0;
    if ( v9 )
      std::_Deallocate<16,0>((char *)v9, (const struct std::nothrow_t *)0x38);
  }
  else
  {
    if ( a1[1] == 0x492492492492492LL )
      std::_Throw_tree_length_error();
    *((_QWORD *)&v16 + 1) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>(&v16);
    v16 = v12;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>>::_Insert_node(
                      a1,
                      &v16,
                      v9);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
