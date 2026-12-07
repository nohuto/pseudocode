/*
 * XREFs of ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__
 * Callees:
 *     ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@XZ
 *     ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z
 *     ??$?R$$BY0BJ@D$$BY0P@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z
 *     ??$_Copy@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ??0Metadata@bond@@QEAA@XZ
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
void *Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax
  __int64 *v2; // rax
  _QWORD *v3; // rbx
  void *v5[2]; // [rsp+40h] [rbp-29h] BYREF
  void *v6[5]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v7; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v8; // [rsp+88h] [rbp+1Fh]
  __int128 v9; // [rsp+98h] [rbp+2Fh] BYREF
  __int128 v10; // [rsp+A8h] [rbp+3Fh]

  v9 = 0LL;
  v10 = 0LL;
  std::string::_Construct<1,char const *>(&v9, "Local", 5uLL);
  v7 = 0LL;
  v8 = 0LL;
  std::string::_Construct<1,char const *>(&v7, "CloudData.Scope", 0xFuLL);
  v0 = boost::assign::map_list_of<std::string,std::string>(v6, (__int64)&v7, (__int64)&v9);
  v1 = boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [23],char [14]>(v0);
  v2 = boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [25],char [15]>(v1);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator<std::map<std::string,std::string>> std::map<std::string,std::string>(
    v2,
    (__int64 *)v5);
  bond::Metadata::Metadata((bond::Metadata *)&Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata);
  std::string::assign(
    (void **)&Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata,
    "RadialControllerSettingsCache",
    0x1DuLL);
  std::string::assign((void **)&unk_1804D0110, "Windows.Data.Input.RadialControllerSettingsCache", 0x30uLL);
  v3 = (_QWORD *)qword_1804D0130;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_1804D0130,
    (__int64)&qword_1804D0130,
    *(_QWORD *)(qword_1804D0130 + 8));
  v3[1] = v3;
  *v3 = v3;
  v3[2] = v3;
  qword_1804D0138 = 0LL;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<0>(
    &qword_1804D0130,
    v5);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)v5,
    (__int64)v5,
    *((_QWORD *)v5[0] + 1));
  std::_Deallocate<16,0>(v5[0], (struct std::nothrow_t *)0x60);
  std::deque<std::pair<std::string,std::string>>::~deque<std::pair<std::string,std::string>>(v6);
  if ( *((_QWORD *)&v8 + 1) > 0xFuLL )
  {
    std::_Deallocate<16,0>((void *)v7, (struct std::nothrow_t *)(*((_QWORD *)&v8 + 1) + 1LL));
  }
  if ( *((_QWORD *)&v10 + 1) > 0xFuLL )
  {
    std::_Deallocate<16,0>((void *)v9, (struct std::nothrow_t *)(*((_QWORD *)&v10 + 1) + 1LL));
  }
  return &Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata;
}
