/*
 * XREFs of ??$_Find_lower_bound@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x18012071C
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18007F528 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ??$_Try_emplace@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@$$V@?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@_N@1@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x180189A80 (--$_Try_emplace@AEBU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@$$V@-$map@U-$pair@VData.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@2@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@2@@Z @ 0x18029BE28 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-$.c)
 * Callees:
 *     ??$?MVDataModelType@Diagnostics@Microsoft@@_KV012@_K@std@@YA_NAEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@0@0@Z @ 0x180275D70 (--$-MVDataModelType@Diagnostics@Microsoft@@_KV012@_K@std@@YA_NAEBU-$pair@VDataModelType@Diagnost.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::_Find_lower_bound<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // r11
  _QWORD *v4; // r10
  int v5; // r9d
  __int64 v6; // r8
  __int64 *v8; // r8

  v3 = a3;
  v4 = a2;
  *a2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  LOBYTE(v5) = 0;
  v6 = *a2;
  a2[1] = 0LL;
  a2[2] = *(_QWORD *)a1;
  while ( *(_BYTE *)(v6 + 25) == (_BYTE)v5 )
  {
    *v4 = v6;
    if ( (unsigned __int8)std::operator<<Microsoft::Diagnostics::DataModelType,unsigned __int64,Microsoft::Diagnostics::DataModelType,unsigned __int64>(
                            v6 + 32,
                            v3) )
    {
      *((_DWORD *)v4 + 2) = v5;
      v6 = v8[2];
    }
    else
    {
      *((_DWORD *)v4 + 2) = 1;
      v4[2] = v8;
      v6 = *v8;
    }
  }
  return v4;
}
