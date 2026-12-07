/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@PEAU21@0@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 *     ??0IMyPeopleSettingsListener@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     atexit
 *     memmove_0
 */

// Hidden C++ exception states: #wind=4
int dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax
  __int64 v2; // r8
  _BYTE *v3; // rbx
  __int64 v4; // r8
  _BYTE *v5; // rbx
  _QWORD *v6; // rbx
  char **v7; // rcx
  __int64 **v8; // r8
  __int64 *i; // rcx
  __int64 v10; // rax
  __int64 j; // rcx
  void *Block[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)Block = 0LL;
  v0 = operator new(96LL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  Block[0] = v0;
  Windows::Data::Input::RadialControllerActions::Schema::metadata = 0LL;
  *(_QWORD *)&xmmword_1804304B0 = 0LL;
  *((_QWORD *)&xmmword_1804304B0 + 1) = 15LL;
  Windows::Data::Input::RadialControllerActions::Schema::metadata = 0;
  *(_OWORD *)&xmmword_1804304C0 = 0LL;
  xmmword_1804304D0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_1804304C0) = 0;
  qword_1804304E0 = 0LL;
  qword_1804304E8 = 0LL;
  v1 = operator new(96LL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_1804304E0 = v1;
  dword_1804304F0 = 0;
  qword_1804304F8 = 0LL;
  qword_180430500 = 0LL;
  qword_180430508 = 0LL;
  xmmword_180430510 = 0LL;
  xmmword_180430520 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_180430510) = 0;
  xmmword_180430530 = 0LL;
  xmmword_180430540 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180430530) = 0;
  byte_180430550 = 0;
  if ( *((_QWORD *)&xmmword_1804304B0 + 1) < 0x17uLL )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
      (__int64)&Windows::Data::Input::RadialControllerActions::Schema::metadata,
      0x17uLL,
      v2,
      "RadialControllerActions");
  }
  else
  {
    v3 = &Windows::Data::Input::RadialControllerActions::Schema::metadata;
    if ( *((_QWORD *)&xmmword_1804304B0 + 1) > 0xFuLL )
    {
      v3 = (_BYTE *)Windows::Data::Input::RadialControllerActions::Schema::metadata;
    }
    *(_QWORD *)&xmmword_1804304B0 = 23LL;
    memmove_0(v3, "RadialControllerActions", 0x17uLL);
    v3[23] = 0;
  }
  if ( *((_QWORD *)&xmmword_1804304D0 + 1) < 0x2AuLL )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
      (__int64)&xmmword_1804304C0,
      0x2AuLL,
      v4,
      "Windows.Data.Input.RadialControllerActions");
  }
  else
  {
    v5 = xmmword_1804304C0;
    *(_QWORD *)&xmmword_1804304D0 = 42LL;
    memmove_0(xmmword_1804304C0, "Windows.Data.Input.RadialControllerActions", 0x2AuLL);
    v5[42] = 0;
  }
  v6 = (_QWORD *)qword_1804304E0;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_1804304E0,
    (__int64)&qword_1804304E0,
    *(__int64 **)(qword_1804304E0 + 8LL));
  v6[1] = v6;
  *v6 = v6;
  v6[2] = v6;
  qword_1804304E8 = 0LL;
  IMyPeopleSettingsListener::IMyPeopleSettingsListener((IMyPeopleSettingsListener *)Block);
  IMyPeopleSettingsListener::IMyPeopleSettingsListener((IMyPeopleSettingsListener *)&qword_1804304E0);
  *(_QWORD *)(qword_1804304E0 + 8LL) = std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_nodes<0>(
                                         v7,
                                         *((_QWORD *)Block[0] + 1),
                                         qword_1804304E0);
  qword_1804304E8 = (__int64)Block[1];
  v8 = *(__int64 ***)(qword_1804304E0 + 8LL);
  if ( *((_BYTE *)v8 + 25) )
  {
    *qword_1804304E0 = qword_1804304E0;
    *(_QWORD *)(qword_1804304E0 + 16LL) = qword_1804304E0;
  }
  else
  {
    for ( i = *v8; !*((_BYTE *)i + 25); i = (__int64 *)*i )
    {
      v8 = (__int64 **)i;
    }
    *qword_1804304E0 = v8;
    v10 = *(_QWORD *)(qword_1804304E0 + 8LL);
    for ( j = *(_QWORD *)(v10 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
    {
      v10 = j;
    }
    *(_QWORD *)(qword_1804304E0 + 16LL) = v10;
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)Block,
    (__int64)Block,
    *((__int64 **)Block[0] + 1));
  operator delete(Block[0]);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__);
}
