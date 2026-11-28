/*
 * XREFs of ??1VoiceInfo@MagnifierSpeech@@QEAA@XZ @ 0x1800D032C
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CD724 (--$_Destroy_range@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@Magnifie.c)
 *     ??R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ @ 0x1800D0540 (--R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ.c)
 *     ??R_lambda_c7ba1c90de93f93b997352eee763ed54_@@QEBAJXZ @ 0x1800D07E4 (--R_lambda_c7ba1c90de93f93b997352eee763ed54_@@QEBAJXZ.c)
 *     ??R_lambda_cdbd9a85c6786c250a3db416310e7d63_@@QEBAJXZ @ 0x1800D0C3C (--R_lambda_cdbd9a85c6786c250a3db416310e7d63_@@QEBAJXZ.c)
 *     ?AppendVoice@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@UVoiceInfo@1@@Z @ 0x1800D1D1C (-AppendVoice@MagnifierSpeech@@YAXAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInf.c)
 *     __lambda_cdbd9a85c6786c250a3db416310e7d63_::operator()_::_1_::dtor$10 @ 0x1802D40C4 (__lambda_cdbd9a85c6786c250a3db416310e7d63_--operator()_--_1_--dtor$10.c)
 *     __lambda_c7ba1c90de93f93b997352eee763ed54_::operator()_::_1_::dtor$12 @ 0x1802D410C (__lambda_c7ba1c90de93f93b997352eee763ed54_--operator()_--_1_--dtor$12.c)
 *     _MagnifierSpeech::AppendVoice_::_1_::dtor$0 @ 0x1802D4244 (_MagnifierSpeech--AppendVoice_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall MagnifierSpeech::VoiceInfo::~VoiceInfo(void **this)
{
  std::wstring::_Tidy_deallocate(this + 9);
  std::wstring::_Tidy_deallocate(this + 5);
  std::wstring::_Tidy_deallocate(this + 1);
}
