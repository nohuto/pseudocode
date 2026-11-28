/*
 * XREFs of ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x1802B6F98
 * Callers:
 *     ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014B680 (-OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802B296C (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800371D0 (--1-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180048798 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x1800D74C0 (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180122874 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Emplace@AEB_KAEA_K@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@std@@_N@1@AEB_KAEA_K@Z @ 0x1802B6A50 (--$_Emplace@AEB_KAEA_K@-$_Tree@V-$_Tmap_traits@_K_KU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_K.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(
        std::_Mutex_base *a1,
        __int64 a2,
        __int64 *a3)
{
  size_t size_of; // rax
  _QWORD *v6; // rax
  __int64 v7; // r12
  unsigned __int64 v8; // r13
  GUID v9; // xmm6
  unsigned __int64 *v10; // rdi
  unsigned __int64 *i; // rbx
  __int64 v12; // r15
  unsigned int *v13; // r9
  __int64 v14; // r9
  __int64 v15; // r14
  __int64 *v16; // r15
  __int64 *v17; // r8
  __int128 v19; // [rsp+20h] [rbp-40h] BYREF
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  char v21; // [rsp+38h] [rbp-28h]
  _BYTE v22[16]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+40h] BYREF
  __int64 *v24; // [rsp+B0h] [rbp+50h]
  char v25; // [rsp+B8h] [rbp+58h] BYREF

  v24 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v22, a1);
  v19 = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *(_QWORD *)&v19 = v6;
  v7 = 0LL;
  v8 = 0LL;
  v9 = GUID_NULL;
  v10 = (unsigned __int64 *)*((_QWORD *)a1 + 5);
  for ( i = (unsigned __int64 *)*v10; i != v10; i = (unsigned __int64 *)*i )
  {
    v12 = 0LL;
    v23 = 0LL;
    v13 = (unsigned int *)i[5];
    if ( v13 != (unsigned int *)i[6] )
    {
      do
      {
        Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)&v23, *v13);
        v13 = (unsigned int *)(v14 + 4);
      }
      while ( v13 != (unsigned int *)i[6] );
      v12 = v23;
    }
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Emplace<unsigned __int64 const &,unsigned __int64 &>(
      &v19,
      (__int64)&v20,
      i + 4,
      (__int64)&v23);
    v15 = v20;
    if ( !v21 )
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(v20 + 40), v12);
    if ( v8 < *(_QWORD *)(v15 + 40) && *(_QWORD *)(v15 + 40) > 6uLL )
    {
      v16 = v24;
      if ( *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
              v24,
              (__int64)&v25,
              (_QWORD *)(v15 + 32)) == *v16 )
      {
        v7 = *v17;
        v8 = *(_QWORD *)(v15 + 40);
        v9 = (GUID)*((_OWORD *)i + 1);
      }
    }
  }
  if ( v7 )
  {
    *(GUID *)a2 = v9;
    *(_QWORD *)(a2 + 16) = v7;
  }
  else
  {
    *(GUID *)a2 = GUID_NULL;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>(&v19);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
  return a2;
}
