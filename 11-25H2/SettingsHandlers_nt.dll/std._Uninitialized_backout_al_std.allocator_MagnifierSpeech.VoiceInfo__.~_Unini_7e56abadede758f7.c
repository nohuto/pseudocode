/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_copy_n_MagnifierSpeech::VoiceInfo___std::allocator_MagnifierSpeech::VoiceInfo____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<MagnifierSpeech::VoiceInfo>>::~_Uninitialized_backout_al<std::allocator<MagnifierSpeech::VoiceInfo>>(
        __int64 a1)
{
  std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>(
    *(void ***)a1,
    *(MagnifierSpeech::VoiceInfo **)(a1 + 8));
}
