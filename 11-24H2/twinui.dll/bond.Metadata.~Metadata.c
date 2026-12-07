/*
 * XREFs of ??1Metadata@bond@@QEAA@XZ
 * Callers:
 *     ??1FieldDef@bond@@QEAA@XZ
 *     ??1StructDef@bond@@QEAA@XZ
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata___::_1_::dtor$3
 *     _bond::reflection::MetadataInit_::_1_::dtor$0
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettings::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__
 *     _std::_Uninitialized_copy_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef____::_1_::dtor$1
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::_Construct_n_bond::FieldDef___const_&_bond::FieldDef___const_&__::_1_::dtor$2
 *     _Windows::Data::Input::RadialControllerActions::Schema::GetMetadata_::_1_::dtor$3
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$9
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$9
 *     _Windows::Data::Input::RadialControllerTool::Schema::GetMetadata_::_1_::dtor$3
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z
 *     ??1Variant@bond@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 */

void __fastcall bond::Metadata::~Metadata(void **this)
{
  bond::Variant::~Variant((bond::Variant *)(this + 11));
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    this + 8,
    (__int64)(this + 8));
  std::string::_Tidy_deallocate((__int64)(this + 4));
  std::string::_Tidy_deallocate((__int64)this);
}
