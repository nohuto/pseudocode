/*
 * XREFs of _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__ @ 0x18000BEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x180055E20 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1800587F8 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180269F44 (--$MetadataInit@_N@reflection@bond@@YA-AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEB.c)
 */

int dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__()
{
  __int64 v0; // rax
  int v1; // r9d
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF
  char v4; // [rsp+50h] [rbp+8h] BYREF

  v0 = std::map<std::string,std::string>::map<std::string,std::string>(v3);
  v4 = 0;
  bond::reflection::MetadataInit<bool>(
    (unsigned int)&Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata,
    (unsigned int)&v4,
    (unsigned int)"previewColorTemperatureChanges",
    v1,
    v0);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    v3,
    v3);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__);
}
