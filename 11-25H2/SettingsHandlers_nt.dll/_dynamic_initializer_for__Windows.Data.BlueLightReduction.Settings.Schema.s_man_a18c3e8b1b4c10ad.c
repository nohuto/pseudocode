/*
 * XREFs of _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOffTime_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     atexit
 */

int dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOffTime_metadata__()
{
  _QWORD *v0; // rax
  __int64 v1; // r8
  void *Block[2]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)Block = 0LL;
  v0 = operator new(96LL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  Block[0] = v0;
  bond::reflection::MetadataInit(
    &Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOffTime_metadata,
    "manualScheduleBlueLightReductionOffTime",
    v1,
    (char **)Block);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)Block,
    (__int64)Block,
    *((__int64 **)Block[0] + 1));
  operator delete(Block[0]);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOffTime_metadata__);
}
