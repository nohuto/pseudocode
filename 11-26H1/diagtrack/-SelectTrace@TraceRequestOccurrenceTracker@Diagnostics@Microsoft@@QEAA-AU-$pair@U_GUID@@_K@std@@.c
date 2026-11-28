/*
 * XREFs of ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x180167258
 * Callers:
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180195138 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180198540 (-OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x180023494 (--1-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800234C4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diag.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800B1C58 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x1800DB3E4 (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Emplace@AEB_KAEA_K@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@std@@_N@1@AEB_KAEA_K@Z @ 0x1802E4ED4 (--$_Emplace@AEB_KAEA_K@-$_Tree@V-$_Tmap_traits@_K_KU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_K.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rax
  __int64 v6; // r12
  unsigned __int64 v7; // r13
  GUID v8; // xmm6
  __int64 **v9; // rdi
  __int64 *i; // rbx
  __int64 v11; // r15
  unsigned int *v12; // r9
  __int64 v13; // r9
  __int64 v14; // r14
  __int64 *v15; // r15
  __int64 *v16; // r8
  __int128 v18; // [rsp+20h] [rbp-40h] BYREF
  _Mtx_t v19; // [rsp+30h] [rbp-30h] BYREF
  char v20; // [rsp+38h] [rbp-28h]
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  char v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+A0h] [rbp+40h] BYREF
  __int64 *v24; // [rsp+B0h] [rbp+50h]
  char v25; // [rsp+B8h] [rbp+58h] BYREF

  v24 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v19, a1);
  v18 = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
  *(_QWORD *)v5 = v5;
  *(_QWORD *)(v5 + 8) = v5;
  *(_QWORD *)(v5 + 16) = v5;
  *(_WORD *)(v5 + 24) = 257;
  *(_QWORD *)&v18 = v5;
  v6 = 0LL;
  v7 = 0LL;
  v8 = GUID_NULL;
  v9 = *(__int64 ***)(a1 + 88);
  for ( i = *v9; i != (__int64 *)v9; i = (__int64 *)*i )
  {
    v11 = 0LL;
    v23 = 0LL;
    v12 = (unsigned int *)i[5];
    if ( v12 != (unsigned int *)i[6] )
    {
      do
      {
        Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)&v23, *v12);
        v12 = (unsigned int *)(v13 + 4);
      }
      while ( v12 != (unsigned int *)i[6] );
      v11 = v23;
    }
    ((void (__fastcall *)(__int128 *, __int64 *, __int64 *, __int64 *))std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Emplace<unsigned __int64 const &,unsigned __int64 &>)(
      &v18,
      &v21,
      i + 4,
      &v23);
    v14 = v21;
    if ( !v22 )
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(v21 + 40), v11);
    if ( v7 < *(_QWORD *)(v14 + 40) && *(_QWORD *)(v14 + 40) > 6uLL )
    {
      v15 = v24;
      if ( *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
              v24,
              (__int64)&v25,
              v14 + 32) == *v15 )
      {
        v6 = *v16;
        v7 = *(_QWORD *)(v14 + 40);
        v8 = (GUID)*((_OWORD *)i + 1);
      }
    }
  }
  if ( v6 )
  {
    *(GUID *)a2 = v8;
    *(_QWORD *)(a2 + 16) = v6;
    std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>(&v18);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v19);
  }
  else
  {
    *(GUID *)a2 = GUID_NULL;
    *(_QWORD *)(a2 + 16) = 0LL;
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>,void *>>>(
      (__int64)&v18,
      (__int64)&v18,
      *(__int64 **)(v18 + 8));
    std::_Deallocate<16>(v18, 48LL);
    if ( v20 )
      _Mtx_unlock(v19);
  }
  return a2;
}
