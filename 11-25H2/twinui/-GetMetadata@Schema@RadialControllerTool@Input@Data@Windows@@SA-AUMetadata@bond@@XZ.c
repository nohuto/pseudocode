/*
 * XREFs of ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007AF14
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__ @ 0x18007AE70 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--metadata__.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x18007B160 (--0Metadata@bond@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x1800FDA6C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z @ 0x1801F7054 (--$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     ??$_Copy@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@@Z @ 0x18022BC48 (--$_Copy@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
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
  int v7; // [rsp+20h] [rbp-38h]
  __int128 v8; // [rsp+28h] [rbp-30h] BYREF
  void *v9; // [rsp+40h] [rbp-18h]

  v9 = &Windows::Data::Input::RadialControllerTool::Schema::metadata;
  v8 = 0LL;
  v0 = operator new(0x60uLL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  *(_QWORD *)&v8 = v0;
  bond::Metadata::Metadata((bond::Metadata *)&Windows::Data::Input::RadialControllerTool::Schema::metadata);
  v7 = 2;
  if ( (unsigned __int64)qword_1804CF748 < 0x14 )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
      &Windows::Data::Input::RadialControllerTool::Schema::metadata,
      20LL,
      v1,
      "RadialControllerTool",
      2,
      v8,
      *((_QWORD *)&v8 + 1));
  }
  else
  {
    v2 = Windows::Data::Input::RadialControllerTool::Schema::metadata;
    qword_1804CF740 = 20LL;
    memmove_0(Windows::Data::Input::RadialControllerTool::Schema::metadata, "RadialControllerTool", 0x14uLL);
    *(_BYTE *)(v2 + 20) = 0;
  }
  if ( (unsigned __int64)qword_1804CF768 < 0x27 )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
      &qword_1804CF750,
      39LL,
      v3,
      "Windows.Data.Input.RadialControllerTool",
      v7,
      v8,
      *((_QWORD *)&v8 + 1));
  }
  else
  {
    v4 = qword_1804CF750;
    qword_1804CF760 = 39LL;
    memmove_0(qword_1804CF750, "Windows.Data.Input.RadialControllerTool", 0x27uLL);
    v4[39] = 0;
  }
  v5 = (_QWORD *)qword_1804CF770;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    &qword_1804CF770,
    &qword_1804CF770,
    *(_QWORD *)(qword_1804CF770 + 8));
  v5[1] = v5;
  *v5 = v5;
  v5[2] = v5;
  qword_1804CF778 = 0LL;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<0>(
    &qword_1804CF770,
    &v8);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    &v8,
    &v8,
    *(_QWORD *)(v8 + 8));
  std::_Deallocate<16,0>(v8, 96LL);
  return &Windows::Data::Input::RadialControllerTool::Schema::metadata;
}
