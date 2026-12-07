/*
 * XREFs of ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::metadata__
 * Callees:
 *     ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@XZ
 *     ??$?R$$BY0BJ@D$$BY0P@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 *Windows::Data::LunarCalendar::Schema::GetMetadata()
{
  _QWORD *v0; // rax
  __int64 **v1; // rbx
  void *v3[2]; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v4[4]; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v5[4]; // [rsp+68h] [rbp-41h] BYREF
  void *v6[5]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v7[4]; // [rsp+B0h] [rbp+7h] BYREF
  _QWORD v8[4]; // [rsp+D0h] [rbp+27h] BYREF

  std::string::string(v8, "PerUser");
  std::string::string(v7, "CloudData.Scope");
  v0 = (_QWORD *)boost::assign::map_list_of<std::string,std::string>((__int64)v6, (__int64)v7, (__int64)v8);
  v1 = (__int64 **)boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [25],char [15]>(v0);
  std::string::string(v4, "CloudData.WindowsClient.DisableSyncOnActivityFeed");
  std::string::string(v5, "True");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(v1, (__int64)v4);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator<std::map<std::string,std::string>> std::map<std::string,std::string>(
    v1,
    (__int64 **)v3);
  bond::reflection::MetadataInit(
    Windows::Data::LunarCalendar::Schema::metadata,
    "LunarCalendar",
    "Windows.Data.LunarCalendar",
    (__int64 *)v3);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    v3,
    (__int64)v3);
  std::deque<std::pair<std::string,std::string>>::~deque<std::pair<std::string,std::string>>(v6);
  std::string::_Tidy_deallocate((__int64)v7);
  std::string::_Tidy_deallocate((__int64)v8);
  return Windows::Data::LunarCalendar::Schema::metadata;
}
