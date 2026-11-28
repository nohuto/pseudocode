/*
 * XREFs of ??1?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ @ 0x1801D50C8
 * Callers:
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$0 @ 0x1802DF023 (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetAppsL_ea_1802DF023.c)
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SetAppsList_::_1_::dtor$0 @ 0x1802E007A (_SystemSettings--DataModel--CopilotHWKeyAppItemSingleton--SetAppsList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>()
{
  return std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Tidy();
}
