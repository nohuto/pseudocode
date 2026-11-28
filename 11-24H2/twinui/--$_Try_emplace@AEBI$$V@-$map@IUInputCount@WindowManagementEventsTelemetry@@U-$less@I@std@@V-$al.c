/*
 * XREFs of ??$_Try_emplace@AEBI$$V@?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@std@@_N@1@AEBI@Z @ 0x1800DA26C
 * Callers:
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x1800A63B0 (-UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAI@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAI@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800DA7C8 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAI@1@V-$tuple@$$V@1@@-$_Tree_temp_node@V-$alloc.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAAXXZ @ 0x1800DA878 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U-$less@.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800DA8A0 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std.c)
 */

__int64 __fastcall std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::_Try_emplace<unsigned int const &,>(
        __int64 *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 *v4; // rdx
  __int64 *v7; // rax
  unsigned int v8; // ecx
  __int64 *v9; // r8
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // rdi
  char v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v17; // [rsp+70h] [rbp+10h] BYREF

  v4 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  v16 = (unsigned __int64)v7;
  if ( !*((_BYTE *)v7 + 25) )
  {
    v8 = *a3;
    do
    {
      *(_QWORD *)&v16 = v7;
      if ( *((_DWORD *)v7 + 7) >= v8 )
      {
        v4 = v7;
        DWORD2(v16) = 1;
        v7 = (__int64 *)*v7;
      }
      else
      {
        DWORD2(v16) = 0;
        v7 = (__int64 *)v7[2];
      }
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( *((_BYTE *)v4 + 25) || *a3 < *((_DWORD *)v4 + 7) )
  {
    std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Check_grow_by_1(a1);
    v9 = (__int64 *)*a1;
    v17 = a3;
    v11 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *>>>(
            (unsigned int)&v14,
            (_DWORD)a1,
            (_DWORD)v9,
            v10,
            (__int64)&v17);
    v12 = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 8) = 0LL;
    if ( v15 )
      std::_Deallocate<16,0>(v15, 56LL);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>::_Insert_node(
                      a1,
                      &v16,
                      v12);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v4;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
