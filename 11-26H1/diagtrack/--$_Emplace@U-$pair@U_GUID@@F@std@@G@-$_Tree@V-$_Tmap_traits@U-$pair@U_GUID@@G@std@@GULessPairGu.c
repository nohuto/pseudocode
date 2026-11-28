/*
 * XREFs of ??$_Emplace@U?$pair@U_GUID@@F@std@@G@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x1801AB0C4
 * Callers:
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004D664 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800DC6B8 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CB_JV-$shared_ptr@VITriggerInst@D.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180151C3C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@@std@@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Find_lower_bound@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x1801F877C (--$_Find_lower_bound@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULe.c)
 *     ??$_Lower_bound_duplicate@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x1801F884C (--$_Lower_bound_duplicate@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Emplace<std::pair<_GUID,short>,unsigned short>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4)
{
  __int64 v8; // rdi
  __int64 v9; // r15
  __int64 v10; // rax
  __int128 v11; // xmm6
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[16]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-38h]

  v8 = *a1;
  *(_QWORD *)&v15 = a1;
  v9 = std::_Allocate<16,std::_Default_allocate_traits>(56LL);
  *((_QWORD *)&v15 + 1) = v9;
  *(_OWORD *)(v9 + 28) = *(_OWORD *)a3;
  *(_WORD *)(v9 + 44) = *(_WORD *)(a3 + 16);
  *(_WORD *)(v9 + 48) = *a4;
  *(_QWORD *)v9 = v8;
  *(_QWORD *)(v9 + 8) = v8;
  *(_QWORD *)(v9 + 16) = v8;
  *(_WORD *)(v9 + 24) = 0;
  v10 = std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Find_lower_bound<std::pair<_GUID,unsigned short>>(
          a1,
          v16,
          v9 + 28);
  v11 = *(_OWORD *)v10;
  v17 = *(_QWORD *)(v10 + 16);
  v12 = v17;
  if ( (unsigned __int8)std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Lower_bound_duplicate<std::pair<_GUID,unsigned short>>(
                          v13,
                          v17,
                          v9 + 28) )
  {
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 0;
    if ( v9 )
      std::_Deallocate<16>(v9, 56LL);
  }
  else
  {
    if ( a1[1] == 0x492492492492492LL )
      std::_Throw_tree_length_error();
    *((_QWORD *)&v15 + 1) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>((__int64)&v15);
    v15 = v11;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>>::_Insert_node(
                      a1,
                      (__int64)&v15,
                      v9);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
