/*
 * XREFs of ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007A874
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__ @ 0x180009200 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--metadata.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x18007B150 (--0Metadata@bond@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x1800FDB1C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800FED40 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801057B4 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 */

void *Windows::Data::Input::RadialControllerActionTriggers::Schema::GetMetadata()
{
  _QWORD *v0; // rax
  __int128 v2; // [rsp+28h] [rbp-30h] BYREF
  void *v3; // [rsp+40h] [rbp-18h]

  v3 = &Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata;
  v2 = 0LL;
  v0 = operator new(0x60uLL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  *(_QWORD *)&v2 = v0;
  bond::Metadata::Metadata((bond::Metadata *)&Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata);
  std::string::assign(&Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata);
  std::string::assign(&unk_1804CE450);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    &unk_1804CE470,
    &v2);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    &v2,
    &v2,
    *(_QWORD *)(v2 + 8));
  std::_Deallocate<16,0>(v2, 96LL);
  return &Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata;
}
