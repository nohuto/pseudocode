/*
 * XREFs of _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata__ @ 0x180006650
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@PEAU21@0@Z @ 0x180016850 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x180016B20 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??0IMyPeopleSettingsListener@@QEAA@XZ @ 0x18005C3A0 (--0IMyPeopleSettingsListener@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z @ 0x1800A9C1C (--$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
int dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata__()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax
  __int64 v2; // r8
  _BYTE *v3; // rbx
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 **v6; // r8
  __int64 *i; // rcx
  __int64 v8; // rax
  __int64 j; // rcx
  void *Block[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)Block = 0LL;
  v0 = operator new(0x60uLL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  Block[0] = v0;
  Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata = 0LL;
  *(_QWORD *)&xmmword_1804316E0 = 0LL;
  *((_QWORD *)&xmmword_1804316E0 + 1) = 15LL;
  Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata = 0;
  xmmword_1804316F0 = 0LL;
  xmmword_180431700 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_1804316F0) = 0;
  qword_180431710 = 0LL;
  qword_180431718 = 0LL;
  v1 = operator new(0x60uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_180431710 = v1;
  dword_180431720 = 0;
  qword_180431728 = 0LL;
  qword_180431730 = 0LL;
  qword_180431738 = 0LL;
  xmmword_180431740 = 0LL;
  xmmword_180431750 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_180431740) = 0;
  xmmword_180431760 = 0LL;
  xmmword_180431770 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180431760) = 0;
  byte_180431780 = 0;
  if ( *((_QWORD *)&xmmword_1804316E0 + 1) < 0x16uLL )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
      &Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata,
      22LL,
      v2,
      "targetColorTemperature");
  }
  else
  {
    v3 = &Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata;
    if ( *((_QWORD *)&xmmword_1804316E0 + 1) > 0xFuLL )
      v3 = (_BYTE *)Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata;
    *(_QWORD *)&xmmword_1804316E0 = 22LL;
    memmove_0(v3, "targetColorTemperature", 0x16uLL);
    v3[22] = 0;
  }
  dword_180431720 = 0;
  v4 = (_QWORD *)qword_180431710;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    &qword_180431710,
    &qword_180431710,
    *(_QWORD *)(qword_180431710 + 8LL));
  v4[1] = v4;
  *v4 = v4;
  v4[2] = v4;
  qword_180431718 = 0LL;
  IMyPeopleSettingsListener::IMyPeopleSettingsListener((IMyPeopleSettingsListener *)Block);
  IMyPeopleSettingsListener::IMyPeopleSettingsListener((IMyPeopleSettingsListener *)&qword_180431710);
  *(_QWORD *)(qword_180431710 + 8LL) = std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_nodes<0>(
                                         v5,
                                         *((_QWORD *)Block[0] + 1),
                                         qword_180431710);
  qword_180431718 = (__int64)Block[1];
  v6 = *(__int64 ***)(qword_180431710 + 8LL);
  if ( *((_BYTE *)v6 + 25) )
  {
    *qword_180431710 = qword_180431710;
    *(_QWORD *)(qword_180431710 + 16LL) = qword_180431710;
  }
  else
  {
    for ( i = *v6; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      v6 = (__int64 **)i;
    *qword_180431710 = v6;
    v8 = *(_QWORD *)(qword_180431710 + 8LL);
    for ( j = *(_QWORD *)(v8 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
      v8 = j;
    *(_QWORD *)(qword_180431710 + 16LL) = v8;
  }
  qword_180431730 = 4000LL;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    Block,
    Block,
    *((_QWORD *)Block[0] + 1));
  operator delete(Block[0]);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata__);
}
