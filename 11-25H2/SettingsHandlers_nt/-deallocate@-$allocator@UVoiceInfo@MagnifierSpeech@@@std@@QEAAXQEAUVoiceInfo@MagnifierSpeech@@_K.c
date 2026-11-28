/*
 * XREFs of ?deallocate@?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@QEAAXQEAUVoiceInfo@MagnifierSpeech@@_K@Z @ 0x1800DD900
 * Callers:
 *     _std::vector_MagnifierSpeech::VoiceInfo_std::allocator_MagnifierSpeech::VoiceInfo___::_Emplace_reallocate_MagnifierSpeech::VoiceInfo__::_1_::catch$0 @ 0x1802D3E4D (_std--vector_MagnifierSpeech--VoiceInfo_std--allocator_MagnifierSpeech--VoiceInfo___--_Emplace_r.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<MagnifierSpeech::VoiceInfo>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 104 * a3);
}
