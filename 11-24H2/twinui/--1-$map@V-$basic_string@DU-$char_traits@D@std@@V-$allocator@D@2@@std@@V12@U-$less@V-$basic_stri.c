/*
 * XREFs of ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1800AB4A4
 * Callers:
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata___::_1_::dtor$0 @ 0x1803B7DB5 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_virtualKeyActio.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$3 @ 0x1803B7E5D (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$3.c)
 *     _Windows::Data::Input::RadialControllerTool::Schema::GetMetadata_::_1_::dtor$0 @ 0x1803B7EFF (_Windows--Data--Input--RadialControllerTool--Schema--GetMetadata_--_1_--dtor$0.c)
 *     _bond::Metadata::Metadata_::_1_::dtor$2 @ 0x1803BD53E (_bond--Metadata--Metadata_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x1800FDB1C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 */

__int64 __fastcall std::map<std::string,std::string>::~map<std::string,std::string>(_QWORD *a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    a1,
    a1,
    *(_QWORD *)(*a1 + 8LL));
  return std::_Deallocate<16,0>(*a1, 96LL);
}
