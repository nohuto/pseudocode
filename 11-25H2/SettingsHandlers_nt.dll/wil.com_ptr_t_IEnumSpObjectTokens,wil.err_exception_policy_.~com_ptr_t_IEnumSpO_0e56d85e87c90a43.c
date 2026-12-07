/*
 * XREFs of ??1?$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$__func@V_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_@@$$A6AXXZ@__function@wistd@@UEAA@XZ
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ
 *     ??R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ
 *     ??R_lambda_c7ba1c90de93f93b997352eee763ed54_@@QEBAJXZ
 *     ??R_lambda_cdbd9a85c6786c250a3db416310e7d63_@@QEBAJXZ
 *     ?AppendLegacyVoices@VoiceList@MagnifierSpeech@@CAJAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z
 *     ?AppendOneCoreVoices@VoiceList@MagnifierSpeech@@CAJAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z
 *     ?destroy@?$__func@V_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_@@$$A6AXXZ@__function@wistd@@UEAAXXZ
 *     ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?IsEnterprisePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z
 *     ?IsEnterprisePolicyConfiguredAndEnabled@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z
 *     ?IsUpdatePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagUpdatePolicy@@@Z
 *     ?SetAppsList@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z
 *     __anonymous_namespace_::DecodeImageWithWIC_::_1_::dtor$4
 *     __anonymous_namespace_::DecodeImageWithWIC_::_1_::dtor$7
 *     __anonymous_namespace_::GetStreamRatio_::_1_::dtor$2
 *     __anonymous_namespace_::GetStreamRatio_::_1_::dtor$3
 *     __anonymous_namespace_::SaveHBITMAPToStream_::_1_::dtor$1
 *     __anonymous_namespace_::SaveHBITMAPToStream_::_1_::dtor$4
 *     __anonymous_namespace_::SaveHBITMAPToStream_::_1_::dtor$5
 *     __anonymous_namespace_::SaveHBITMAPToStream_::_1_::dtor$6
 *     _anonymous_namespace_::DecodeImageWithWIC
 *     _anonymous_namespace_::GetStreamRatio
 *     _anonymous_namespace_::LoadPreviewThumbnail
 *     _anonymous_namespace_::SaveHBITMAPToStream
 *     _MagnifierSpeech::VoiceList::AppendOneCoreVoices_::_1_::dtor$0
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SetAppsList_::_1_::dtor$1
 *     _SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsUpdatePolicyConfigured_::_1_::dtor$0
 *     _SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::ShouldPromoteIpu_::_1_::dtor$0
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$13
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$14
 *     _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor$2
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
