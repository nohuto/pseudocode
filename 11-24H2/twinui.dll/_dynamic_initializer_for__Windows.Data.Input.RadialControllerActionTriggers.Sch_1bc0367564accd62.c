/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@XZ
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=4
int dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__()
{
  __int64 *v0; // rax
  __int64 v1; // r8
  void *v3[3]; // [rsp+20h] [rbp-39h] BYREF
  void *v4[5]; // [rsp+38h] [rbp-21h] BYREF
  __int128 v5; // [rsp+60h] [rbp+7h] BYREF
  __m128i si128; // [rsp+70h] [rbp+17h]
  __int128 v7; // [rsp+80h] [rbp+27h] BYREF
  __m128i v8; // [rsp+90h] [rbp+37h]

  v7 = 0LL;
  v8 = 0LL;
  std::string::_Construct<1,char const *>(&v7, "LastWriterWins", 0xEuLL);
  v5 = 0LL;
  si128 = 0LL;
  std::string::_Construct<1,char const *>(&v5, "CloudData.ConflictPolicy", 0x18uLL);
  v0 = boost::assign::map_list_of<std::string,std::string>(v4, (__int64)&v5, (__int64)&v7);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator<std::map<std::string,std::string>> std::map<std::string,std::string>(
    v0,
    (__int64 *)v3);
  bond::reflection::MetadataInit(
    Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata,
    "click",
    v1,
    (__int64 *)v3);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)v3,
    (__int64)v3,
    *((_QWORD *)v3[0] + 1));
  std::_Deallocate<16,0>(v3[0], (struct std::nothrow_t *)0x60);
  std::deque<std::pair<std::string,std::string>>::~deque<std::pair<std::string,std::string>>(v4);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    std::_Deallocate<16,0>((void *)v5, (struct std::nothrow_t *)(si128.m128i_i64[1] + 1));
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v5) = 0;
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&v5);
  if ( v8.m128i_i64[1] > 0xFuLL )
  {
    std::_Deallocate<16,0>((void *)v7, (struct std::nothrow_t *)(v8.m128i_i64[1] + 1));
  }
  v8 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v7) = 0;
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&v7);
  return atexit(dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__);
}
