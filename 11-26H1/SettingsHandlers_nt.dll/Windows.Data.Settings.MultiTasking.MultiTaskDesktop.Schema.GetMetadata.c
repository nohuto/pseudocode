/*
 * XREFs of ?GetMetadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::metadata__
 * Callees:
 *     ??$?0AEAY0BA@$$CBDAEAY09$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BA@$$CBDAEAY09$$CBD@Z
 *     ??$?0AEAY0BE@$$CBDAEAY0CF@$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BE@$$CBDAEAY0CF@$$CBD@Z
 *     ??$?0AEAY0BO@$$CBDAEAY0BA@$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BO@$$CBDAEAY0BA@$$CBD@Z
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@1@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 *Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::GetMetadata()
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
  std::map<std::string,std::string>::map<std::string,std::string>((__int64 **)v1, &v2);
  bond::reflection::MetadataInit(
    Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::metadata,
    "MultiTaskDesktop",
    "Windows.Data.Settings.MultiTasking.MultiTaskDesktop",
    (__int64 *)v1);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    v1,
    (__int64)v1);
  `eh vector destructor iterator'(
    (char *)v3,
    64LL,
    3LL,
    (void (__fastcall *)(char *))std::pair<std::string const,std::string>::~pair<std::string const,std::string>);
  return Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::metadata;
}
