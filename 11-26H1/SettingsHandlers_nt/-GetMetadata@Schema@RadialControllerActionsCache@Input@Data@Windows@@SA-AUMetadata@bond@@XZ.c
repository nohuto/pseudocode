/*
 * XREFs of ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180255290
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__ @ 0x180009830 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--metadata__.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000CA40 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x180055E20 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@1@@Z @ 0x180254D2C (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@_ea_180254D2C.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1802550AC (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ??$?0AEAY0BA@$$CBDAEAY05$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BA@$$CBDAEAY05$$CBD@Z @ 0x180255170 (--$-0AEAY0BA@$$CBDAEAY05$$CBD$0A@@-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ??$?0AEAY0BJ@$$CBDAEAY0P@$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z @ 0x1802551E8 (--$-0AEAY0BJ@$$CBDAEAY0P@$$CBD$0A@@-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=4
void *Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata()
{
  void *v1[2]; // [rsp+40h] [rbp-59h] BYREF
  __m128i v2; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v3[8]; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v4[8]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v5; // [rsp+E0h] [rbp+47h] BYREF

  std::pair<std::string const,std::string>::pair<std::string const,std::string>(v3);
  std::pair<std::string const,std::string>::pair<std::string const,std::string>(v4);
  v2.m128i_i64[0] = (__int64)v3;
  v2.m128i_i64[1] = (__int64)&v5;
  std::map<std::string,std::string>::map<std::string,std::string>((__int64 *)v1, &v2);
  bond::reflection::MetadataInit(
    (bond::Metadata *)&Windows::Data::Input::RadialControllerActionsCache::Schema::metadata,
    "RadialControllerActionsCache",
    "Windows.Data.Input.RadialControllerActionsCache",
    v1);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    v1,
    (__int64)v1);
  `eh vector destructor iterator'(
    (char *)v3,
    64LL,
    2LL,
    std::pair<std::string const,std::string>::~pair<std::string const,std::string>);
  return &Windows::Data::Input::RadialControllerActionsCache::Schema::metadata;
}
