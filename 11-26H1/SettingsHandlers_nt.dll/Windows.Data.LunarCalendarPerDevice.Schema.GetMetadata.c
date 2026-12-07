/*
 * XREFs of ?GetMetadata@Schema@LunarCalendarPerDevice@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::LunarCalendarPerDevice::Schema::metadata__
 * Callees:
 *     ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@XZ
 *     ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z
 *     ??$?R$$BY0BJ@D$$BY0P@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 *Windows::Data::LunarCalendarPerDevice::Schema::GetMetadata()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax
  __int64 **v2; // rbx
  void *v4[2]; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v5[4]; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v6[4]; // [rsp+68h] [rbp-41h] BYREF
  void *v7[5]; // [rsp+88h] [rbp-21h] BYREF
  void *v8[2]; // [rsp+B0h] [rbp+7h] BYREF
  __m128i si128; // [rsp+C0h] [rbp+17h]
  void *v10[3]; // [rsp+D0h] [rbp+27h] BYREF
  unsigned __int64 v11; // [rsp+E8h] [rbp+3Fh]

  std::string::string(v10, "PerDevice");
  std::string::string(v8, "CloudData.Scope");
  v0 = (_QWORD *)boost::assign::map_list_of<std::string,std::string>((__int64)v7, (__int64)v8, (__int64)v10);
  v1 = boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [25],char [15]>(v0);
  v2 = (__int64 **)boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [23],char [14]>(v1);
  std::string::string(v5, "CloudData.SyncGroup");
  std::string::string(v6, "MicrosoftDevice.Default.LunarCalendarPerDevice");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(v2, (__int64)v5);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator<std::map<std::string,std::string>> std::map<std::string,std::string>(
    v2,
    (__int64 **)v4);
  bond::reflection::MetadataInit(
    Windows::Data::LunarCalendarPerDevice::Schema::metadata,
    "LunarCalendarPerDevice",
    "Windows.Data.LunarCalendarPerDevice",
    (__int64 *)v4);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    v4,
    (__int64)v4);
  std::deque<std::pair<std::string,std::string>>::~deque<std::pair<std::string,std::string>>(v7);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    std::_Deallocate<16>(v8[0], si128.m128i_i64[1] + 1);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v8[0]) = 0;
  if ( v11 > 0xF )
  {
    std::_Deallocate<16>(v10[0], v11 + 1);
  }
  return Windows::Data::LunarCalendarPerDevice::Schema::metadata;
}
