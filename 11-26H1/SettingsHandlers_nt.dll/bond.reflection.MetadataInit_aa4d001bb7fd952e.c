/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 * Callers:
 *     ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ??$MetadataInit@C@reflection@bond@@YA?AUMetadata@1@AEBCPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_source_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_state_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOffTime_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOnTime_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_sunriseTime_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_sunsetTime_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::s_languageType_metadata__
 * Callees:
 *     ??$_Copy@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??0Metadata@bond@@QEAA@XZ
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall bond::reflection::MetadataInit(__int64 *a1, _BYTE *a2, __int64 a3, __int64 *a4)
{
  size_t v7; // r8
  char *v8; // rsi
  _QWORD *v9; // rbx

  bond::Metadata::Metadata((bond::Metadata *)a1);
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a2[v7] );
  std::string::assign(a1, a2, v7);
  *((_DWORD *)a1 + 20) = 0;
  v8 = (char *)(a1 + 8);
  if ( a1 + 8 != a4 )
  {
    v9 = *(_QWORD **)v8;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
      (__int64)(a1 + 8),
      (__int64)(a1 + 8),
      *(_QWORD *)(*(_QWORD *)v8 + 8LL));
    v9[1] = v9;
    *v9 = v9;
    v9[2] = v9;
    a1[9] = 0LL;
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<0>(
      a1 + 8,
      a4);
  }
  return a1;
}
