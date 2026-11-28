/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD@Z @ 0x180255554
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__ @ 0x1800098F0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_actions_metad.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__ @ 0x180009920 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettingsCache--Schema--s_appConf.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata__ @ 0x180009950 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--s_appTools_met.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__ @ 0x180009AC0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--s_defaultActio.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata__ @ 0x180009AF0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_displayN.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__ @ 0x180009B20 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_displayName_meta.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata__ @ 0x180009B50 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_iconPath.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__ @ 0x180009B80 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_iconText_metadat.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata__ @ 0x180009BB0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_imagePat.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata__ @ 0x180009DA0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_triggers_meta.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__ @ 0x180009DD0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_virtualKeyAction.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180059478 (--0Metadata@bond@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006166C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall bond::reflection::MetadataInit(bond::Metadata *a1, _BYTE *a2)
{
  size_t v4; // r8

  bond::Metadata::Metadata(a1);
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  std::string::assign(a1, a2, v4);
  return a1;
}
