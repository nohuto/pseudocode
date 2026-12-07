/*
 * XREFs of _CAPOProcessingHost::CAPOProcessingHost_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_map@PEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@5@V?$allocator@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@std@@QEAA@XZ
 */

void __fastcall CAPOProcessingHost::CAPOProcessingHost_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  std::unordered_map<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>::~unordered_map<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>(*(_QWORD *)(a2 + 48) + 184LL);
}
