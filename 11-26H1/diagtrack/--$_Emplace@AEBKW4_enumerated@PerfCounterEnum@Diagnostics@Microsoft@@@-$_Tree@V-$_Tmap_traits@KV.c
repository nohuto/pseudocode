/*
 * XREFs of ??$_Emplace@AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KVPerfCounterEnum@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBK$$QEAW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@Z @ 0x1801272C8
 * Callers:
 *     ??$emplace@AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KVPerfCounterEnum@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK$$QEAW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@Z @ 0x18012683C (--$emplace@AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@KVP.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180126870 (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$map@V-$basic_stri.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180025788 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$?0AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@1@AEBK$$QEAW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@Z @ 0x1801273DC (--$-0AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@-$_Tree_temp_node@V-$allocator@U-.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::PerfCounterEnum,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>>,0>>::_Emplace<unsigned long const &,enum Microsoft::Diagnostics::PerfCounterEnum::_enumerated>(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4)
{
  __int64 *v4; // r10
  __int64 *v7; // rdx
  __int64 *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rsi
  char v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int128 v15; // [rsp+40h] [rbp-28h] BYREF

  v4 = (__int64 *)*a1;
  v7 = (__int64 *)*a1;
  v8 = *(__int64 **)(*a1 + 8LL);
  v15 = (unsigned __int64)v8;
  if ( !*((_BYTE *)v8 + 25) )
  {
    v9 = *a3;
    do
    {
      *(_QWORD *)&v15 = v8;
      if ( *((_DWORD *)v8 + 7) >= v9 )
      {
        DWORD2(v15) = 1;
        v7 = v8;
      }
      else
      {
        DWORD2(v15) = 0;
        v8 += 2;
      }
      v8 = (__int64 *)*v8;
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  if ( *((_BYTE *)v7 + 25) || *a3 < *((_DWORD *)v7 + 7) )
  {
    if ( a1[1] == 0x666666666666666LL )
      std::_Throw_tree_length_error();
    v10 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>,void *>>>(
            (unsigned int)&v13,
            (_DWORD)a1,
            (_DWORD)v4,
            (_DWORD)a3,
            a4);
    v11 = *(_QWORD *)(v10 + 8);
    *(_QWORD *)(v10 + 8) = 0LL;
    if ( v14 )
      std::_Deallocate<16>(v14, 40LL);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v15,
                      v11);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
