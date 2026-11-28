/*
 * XREFs of ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180255460
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__ @ 0x180009870 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettingsCache--Schema--metadata_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000CA40 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x180055E20 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@1@@Z @ 0x180254D2C (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@_ea_180254D2C.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1802550AC (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ??$?0AEAY0BA@$$CBDAEAY05$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BA@$$CBDAEAY05$$CBD@Z @ 0x180255170 (--$-0AEAY0BA@$$CBDAEAY05$$CBD$0A@@-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ??$?0AEAY0BH@$$CBDAEAY0O@$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BH@$$CBDAEAY0O@$$CBD@Z @ 0x1802551AC (--$-0AEAY0BH@$$CBDAEAY0O@$$CBD$0A@@-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 *     ??$?0AEAY0BJ@$$CBDAEAY0P@$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z @ 0x1802551E8 (--$-0AEAY0BJ@$$CBDAEAY0P@$$CBD$0A@@-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 */

void *Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata()
{
  void *v1[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v2; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v3[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v4[8]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v5[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v6; // [rsp+120h] [rbp+20h] BYREF

  std::pair<std::string const,std::string>::pair<std::string const,std::string>(v3);
  std::pair<std::string const,std::string>::pair<std::string const,std::string>(v4);
  std::pair<std::string const,std::string>::pair<std::string const,std::string>(v5);
  v2.m128i_i64[0] = (__int64)v3;
  v2.m128i_i64[1] = (__int64)&v6;
  std::map<std::string,std::string>::map<std::string,std::string>((__int64 *)v1, &v2);
  bond::reflection::MetadataInit(
    (bond::Metadata *)&Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata,
    "RadialControllerSettingsCache",
    "Windows.Data.Input.RadialControllerSettingsCache",
    v1);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    v1,
    (__int64)v1);
  `eh vector destructor iterator'(
    (char *)v3,
    64LL,
    3LL,
    std::pair<std::string const,std::string>::~pair<std::string const,std::string>);
  return &Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata;
}
