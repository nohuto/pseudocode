/*
 * XREFs of ??1VoiceInfo@MagnifierSpeech@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 *     ??R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ
 *     ??R_lambda_c7ba1c90de93f93b997352eee763ed54_@@QEBAJXZ
 *     ??R_lambda_cdbd9a85c6786c250a3db416310e7d63_@@QEBAJXZ
 *     ?AppendVoice@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@UVoiceInfo@1@@Z
 *     __lambda_c7ba1c90de93f93b997352eee763ed54_::operator()_::_1_::dtor$12
 *     __lambda_cdbd9a85c6786c250a3db416310e7d63_::operator()_::_1_::dtor$10
 *     _MagnifierSpeech::AppendVoice_::_1_::dtor$0
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall MagnifierSpeech::VoiceInfo::~VoiceInfo(void **this)
{
  std::wstring::_Tidy_deallocate(this + 9);
  std::wstring::_Tidy_deallocate(this + 5);
  std::wstring::_Tidy_deallocate(this + 1);
}
