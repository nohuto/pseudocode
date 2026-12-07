/*
 * XREFs of ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??0Metadata@bond@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 */

void *Windows::Data::Input::RadialControllerActionTriggers::Schema::GetMetadata()
{
  _QWORD *v0; // rax
  __int64 v2[3]; // [rsp+28h] [rbp-30h] BYREF
  void *v3; // [rsp+40h] [rbp-18h]

  v3 = &Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata;
  *(_OWORD *)v2 = 0LL;
  v0 = operator new(96LL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  v2[0] = (__int64)v0;
  bond::Metadata::Metadata((bond::Metadata *)&Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata);
  std::string::assign(
    (void **)&Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata,
    "RadialControllerActionTriggers",
    0x1EuLL);
  std::string::assign((void **)&unk_1804CE450, "Windows.Data.Input.RadialControllerActionTriggers", 0x31uLL);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    qword_1804CE470,
    v2);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)v2,
    (__int64)v2,
    *(_QWORD *)(v2[0] + 8));
  std::_Deallocate<16,0>((void *)v2[0], (struct std::nothrow_t *)0x60);
  return &Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata;
}
