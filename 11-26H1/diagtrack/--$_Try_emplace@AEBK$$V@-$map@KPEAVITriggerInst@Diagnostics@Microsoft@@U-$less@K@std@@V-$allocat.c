/*
 * XREFs of ??$_Try_emplace@AEBK$$V@?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z @ 0x180166CC4
 * Callers:
 *     ?GetScenarioUploadTriggers@AsimovEventSerializer@Diagnostics@Microsoft@@CA?AV?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@AEBVScenarioInst@23@@Z @ 0x180166C14 (-GetScenarioUploadTriggers@AsimovEventSerializer@Diagnostics@Microsoft@@CA-AV-$map@KPEAVITrigger.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180166E1C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKPEAVITriggerInst@Diagnostics@Micros.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180166F44 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBK@1@V-$tuple@$$V@1@@-$_Tree_temp_node@V-$allocat.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::map<unsigned long,Microsoft::Diagnostics::ITriggerInst *>::_Try_emplace<unsigned long const &,>(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 *v3; // r9
  __int64 *v6; // rdx
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned int v11; // ecx
  char v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v15; // [rsp+70h] [rbp+10h] BYREF

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8LL);
  v14 = (unsigned __int64)v7;
  if ( !*((_BYTE *)v7 + 25) )
  {
    v11 = *a3;
    do
    {
      *(_QWORD *)&v14 = v7;
      if ( *((_DWORD *)v7 + 8) >= v11 )
      {
        DWORD2(v14) = 1;
        v6 = v7;
      }
      else
      {
        DWORD2(v14) = 0;
        v7 += 2;
      }
      v7 = (__int64 *)*v7;
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( *((_BYTE *)v6 + 25) || *a3 < *((_DWORD *)v6 + 8) )
  {
    if ( a1[1] == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v15 = a3;
    v8 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>,void *>>>(
           (unsigned int)&v12,
           (_DWORD)a1,
           (_DWORD)v3,
           (_DWORD)v3,
           (__int64)&v15);
    v9 = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v8 + 8) = 0LL;
    if ( v13 )
      std::_Deallocate<16>(v13, 48LL);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>>::_Insert_node(
                      a1,
                      &v14,
                      v9);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v6;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
