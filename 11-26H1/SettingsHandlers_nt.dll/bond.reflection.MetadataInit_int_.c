/*
 * XREFs of ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBD@Z
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 */

bond::Metadata *__fastcall bond::reflection::MetadataInit<int>(bond::Metadata *a1, int *a2, _BYTE *a3)
{
  size_t v6; // r8

  bond::Metadata::Metadata(a1);
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a3[v6] );
  std::string::assign(a1, a3, v6);
  *((_QWORD *)a1 + 12) = *a2;
  return a1;
}
