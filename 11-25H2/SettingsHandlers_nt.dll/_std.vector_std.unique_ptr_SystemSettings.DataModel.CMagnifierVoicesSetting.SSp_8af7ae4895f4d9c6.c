/*
 * XREFs of _std::vector_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice____std::allocator_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_______::_Emplace_reallocate_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice______::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@0@@Z
 *     ?deallocate@?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAXQEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice____std::allocator_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_______::_Emplace_reallocate_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>>(
    *(SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice ***)(a2 + 112),
    *(SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice ***)(a2 + 136));
  std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::deallocate(
    v3,
    *(void **)(a2 + 32),
    *(_QWORD *)(a2 + 120));
  throw;
}
