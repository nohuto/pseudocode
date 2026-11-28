/*
 * XREFs of ??$emplace@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@H@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@$$QEAH@Z @ 0x1800A96C0
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004885C (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??$_Emplace@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@H@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@_N@1@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@$$QEAH@Z @ 0x1800A96F4 (--$_Emplace@AEAU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@H@-$_Tree@V-$_Tmap_traits@U.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::emplace<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> &,int>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::_Emplace<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> &,int>(
    a1,
    &v4);
  *(_QWORD *)a2 = v4;
  *(_BYTE *)(a2 + 8) = v5;
  return a2;
}
