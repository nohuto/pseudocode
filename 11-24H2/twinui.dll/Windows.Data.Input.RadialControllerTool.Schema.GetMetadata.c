/*
 * XREFs of ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__
 * Callees:
 *     ??$_Copy@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 *     ??0Metadata@bond@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memmove_0
 */

// Hidden C++ exception states: #wind=2
void *Windows::Data::Input::RadialControllerTool::Schema::GetMetadata()
{
  _QWORD *v0; // rax
  __int64 v1; // r8
  __int64 v2; // rbx
  __int64 v3; // r8
  _BYTE *v4; // rbx
  _QWORD *v5; // rbx
  __int128 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 *v8; // [rsp+40h] [rbp-18h]

  v8 = &Windows::Data::Input::RadialControllerTool::Schema::metadata;
  v7 = 0LL;
  v0 = operator new(96LL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  *(_QWORD *)&v7 = v0;
  bond::Metadata::Metadata((bond::Metadata *)&Windows::Data::Input::RadialControllerTool::Schema::metadata);
  if ( (unsigned __int64)qword_1804CE748 < 0x14 )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
      (__int64)&Windows::Data::Input::RadialControllerTool::Schema::metadata,
      0x14uLL,
      v1,
      "RadialControllerTool");
  }
  else
  {
    v2 = Windows::Data::Input::RadialControllerTool::Schema::metadata;
    qword_1804CE740 = 20LL;
    memmove_0((void *)Windows::Data::Input::RadialControllerTool::Schema::metadata, "RadialControllerTool", 0x14uLL);
    *(_BYTE *)(v2 + 20) = 0;
  }
  if ( (unsigned __int64)qword_1804CE768 < 0x27 )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
      (__int64)&qword_1804CE750,
      0x27uLL,
      v3,
      "Windows.Data.Input.RadialControllerTool");
  }
  else
  {
    v4 = qword_1804CE750;
    qword_1804CE760 = 39LL;
    memmove_0(qword_1804CE750, "Windows.Data.Input.RadialControllerTool", 0x27uLL);
    v4[39] = 0;
  }
  v5 = (_QWORD *)qword_1804CE770;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_1804CE770,
    (__int64)&qword_1804CE770,
    *(_QWORD *)(qword_1804CE770 + 8));
  v5[1] = v5;
  *v5 = v5;
  v5[2] = v5;
  qword_1804CE778 = 0LL;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<0>(
    &qword_1804CE770,
    &v7);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&v7,
    (__int64)&v7,
    *(_QWORD *)(v7 + 8));
  std::_Deallocate<16,0>((void *)v7, (struct std::nothrow_t *)0x60);
  return &Windows::Data::Input::RadialControllerTool::Schema::metadata;
}
