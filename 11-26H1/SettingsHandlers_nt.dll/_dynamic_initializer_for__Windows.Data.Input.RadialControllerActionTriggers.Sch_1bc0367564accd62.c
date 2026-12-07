/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0AEAY0BJ@$$CBDAEAY0P@$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@1@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=2
int dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__()
{
  __int64 v0; // r8
  void *v2[2]; // [rsp+20h] [rbp-78h] BYREF
  __m128i v3; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v4[8]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v5; // [rsp+80h] [rbp-18h] BYREF

  std::pair<std::string const,std::string>::pair<std::string const,std::string>(v4);
  v3.m128i_i64[0] = (__int64)v4;
  v3.m128i_i64[1] = (__int64)&v5;
  std::map<std::string,std::string>::map<std::string,std::string>((__int64 **)v2, &v3);
  bond::reflection::MetadataInit(
    Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata,
    "click",
    v0,
    (__int64 *)v2);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    v2,
    (__int64)v2);
  `eh vector destructor iterator'(
    (char *)v4,
    64LL,
    1LL,
    (void (__fastcall *)(char *))std::pair<std::string const,std::string>::~pair<std::string const,std::string>);
  return atexit(dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__);
}
