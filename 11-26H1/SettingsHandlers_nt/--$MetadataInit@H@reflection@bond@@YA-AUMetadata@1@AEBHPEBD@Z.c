/*
 * XREFs of ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBD@Z @ 0x180255224
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__ @ 0x180009A40 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_defaultAction.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__ @ 0x180009A80 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s__ea_180009A80.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__ @ 0x180009D60 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_toolId_metadata_.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180059478 (--0Metadata@bond@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006166C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

bond::Metadata *__fastcall bond::reflection::MetadataInit<int>(bond::Metadata *a1, int *a2, _BYTE *a3)
{
  size_t v6; // r8

  bond::Metadata::Metadata(a1);
  v6 = -1LL;
  do
    ++v6;
  while ( a3[v6] );
  std::string::assign(a1, a3, v6);
  *((_QWORD *)a1 + 12) = *a2;
  return a1;
}
