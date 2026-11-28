/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAA@XZ @ 0x1800CF918
 * Callers:
 *     _std::_Uninitialized_copy_n_MagnifierSpeech::VoiceInfo___std::allocator_MagnifierSpeech::VoiceInfo____::_1_::dtor$0 @ 0x1802D3F31 (_std--_Uninitialized_copy_n_MagnifierSpeech--VoiceInfo___std--allocator_MagnifierSpeech--VoiceIn.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<MagnifierSpeech::VoiceInfo>>::~_Uninitialized_backout_al<std::allocator<MagnifierSpeech::VoiceInfo>>(
        MagnifierSpeech::VoiceInfo **a1)
{
  std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>(*a1, a1[1]);
}
