/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x180009980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000CA40 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     atexit @ 0x18000CEFC (atexit.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x180055E20 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@1@@Z @ 0x180254D2C (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@_ea_180254D2C.c)
 *     ??$?0AEAY0BJ@$$CBDAEAY0P@$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z @ 0x1802551E8 (--$-0AEAY0BJ@$$CBDAEAY0P@$$CBD$0A@@-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1802555AC (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

// Hidden C++ exception states: #wind=2
int dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__()
{
  _BYTE v1[16]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v2[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v3[64]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v4; // [rsp+80h] [rbp-18h] BYREF

  std::pair<std::string const,std::string>::pair<std::string const,std::string>(v3);
  v2[0] = v3;
  v2[1] = &v4;
  std::map<std::string,std::string>::map<std::string,std::string>(v1, v2);
  bond::reflection::MetadataInit(&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    v1,
    v1);
  `eh vector destructor iterator'(
    v3,
    0x40uLL,
    1uLL,
    std::pair<std::string const,std::string>::~pair<std::string const,std::string>);
  return atexit(dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__);
}
