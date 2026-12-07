/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??$insert@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAXV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@0@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXXZ
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=5
int dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__()
{
  unsigned __int64 v0; // rbx
  __int64 *v1; // rax
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // r8
  void *v7; // rcx
  __int64 v9[3]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-51h] BYREF
  _QWORD v11[3]; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v12[5]; // [rsp+70h] [rbp-21h] BYREF
  __int128 v13; // [rsp+98h] [rbp+7h] BYREF
  int v14[4]; // [rsp+A8h] [rbp+17h]
  _BYTE v15[12]; // [rsp+B8h] [rbp+27h] BYREF
  int v16; // [rsp+C4h] [rbp+33h]
  int v17[4]; // [rsp+C8h] [rbp+37h]

  *(__m128i *)v17 = _mm_load_si128((const __m128i *)&_xmm);
  qmemcpy(v15, "LastWriterWi", sizeof(v15));
  v16 = *(unsigned __int16 *)"ns";
  v13 = 0LL;
  *(__m128i *)v14 = _mm_load_si128((const __m128i *)&_xmm);
  v0 = std::string::_Calculate_growth((__int64)&v13, 24LL);
  *(_QWORD *)&v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v0 + 1);
  *(_QWORD *)v14 = 24LL;
  *(_QWORD *)&v14[2] = v0;
  strcpy((char *)v13, "CloudData.ConflictPolicy");
  v1 = boost::assign::map_list_of<std::string,std::string>(v12, (__int64)&v13, (__int64)v15);
  v2 = v1[3];
  v3 = v2 + v1[4];
  v4 = *v1;
  *(_OWORD *)v9 = 0LL;
  v5 = operator new(96LL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  v9[0] = (__int64)v5;
  v10[1] = 0LL;
  v10[0] = v4;
  v10[2] = v3;
  v11[1] = 0LL;
  v11[0] = v4;
  v11[2] = v2;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::insert<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
    v9,
    (__int64)v11,
    (__int64)v10);
  bond::reflection::MetadataInit(
    Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata,
    "left",
    v6,
    v9);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)v9,
    (__int64)v9,
    *(_QWORD *)(v9[0] + 8));
  std::_Deallocate<16,0>((void *)v9[0], (struct std::nothrow_t *)0x60);
  std::deque<std::pair<std::string,std::string>>::_Tidy((__int64)v12);
  v7 = (void *)v12[0];
  v12[0] = 0LL;
  std::_Deallocate<16,0>(v7, (struct std::nothrow_t *)0x10);
  if ( *(_QWORD *)&v14[2] > 0xFuLL )
  {
    std::_Deallocate<16,0>((void *)v13, (struct std::nothrow_t *)(*(_QWORD *)&v14[2] + 1LL));
  }
  *(__m128i *)v14 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v13) = 0;
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&v13);
  if ( *(_QWORD *)&v17[2] > 0xFuLL )
  {
    std::_Deallocate<16,0>(*(void **)v15, (struct std::nothrow_t *)(*(_QWORD *)&v17[2] + 1LL));
  }
  *(__m128i *)v17 = _mm_load_si128((const __m128i *)&_xmm);
  v15[0] = 0;
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)v15);
  return atexit(dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__);
}
