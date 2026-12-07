/*
 * XREFs of ?deallocate@?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@QEAAXQEAUVoiceInfo@MagnifierSpeech@@_K@Z
 * Callers:
 *     _std::vector_MagnifierSpeech::VoiceInfo_std::allocator_MagnifierSpeech::VoiceInfo___::_Emplace_reallocate_MagnifierSpeech::VoiceInfo__::_1_::catch$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::allocator<MagnifierSpeech::VoiceInfo>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 104 * a3);
}
