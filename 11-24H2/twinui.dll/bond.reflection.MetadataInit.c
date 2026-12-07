/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__
 * Callees:
 *     ??$_Copy@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 *     ??0Metadata@bond@@QEAA@XZ
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall bond::reflection::MetadataInit(__int64 *a1, _BYTE *Src, __int64 a3, __int64 *a4)
{
  __int64 v7; // r8
  size_t v8; // rbx
  void *v9; // rsi
  char *v10; // rsi
  _QWORD *v12; // rbx

  bond::Metadata::Metadata((bond::Metadata *)a1);
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( Src[v8] );
  if ( v8 > a1[3] )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>((__int64)a1, v8, v7, Src);
  }
  else
  {
    v9 = a1;
    if ( (unsigned __int64)a1[3] > 0xF )
    {
      v9 = (void *)*a1;
    }
    a1[2] = v8;
    memmove_0(v9, Src, v8);
    *((_BYTE *)v9 + v8) = 0;
  }
  *((_DWORD *)a1 + 20) = 0;
  v10 = (char *)(a1 + 8);
  if ( a1 + 8 != a4 )
  {
    v12 = *(_QWORD **)v10;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
      (__int64)(a1 + 8),
      (__int64)(a1 + 8),
      *(_QWORD *)(*(_QWORD *)v10 + 8LL));
    v12[1] = v12;
    *v12 = v12;
    v12[2] = v12;
    a1[9] = 0LL;
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<0>(
      a1 + 8,
      a4);
  }
  return a1;
}
