/*
 * XREFs of _std::vector_MagnifierSpeech::VoiceInfo_std::allocator_MagnifierSpeech::VoiceInfo___::_Emplace_reallocate_MagnifierSpeech::VoiceInfo__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 *     ?deallocate@?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@QEAAXQEAUVoiceInfo@MagnifierSpeech@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_MagnifierSpeech::VoiceInfo_std::allocator_MagnifierSpeech::VoiceInfo___::_Emplace_reallocate_MagnifierSpeech::VoiceInfo__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>(
    *(void ***)(a2 + 112),
    *(MagnifierSpeech::VoiceInfo **)(a2 + 120));
  std::allocator<MagnifierSpeech::VoiceInfo>::deallocate(v3, *(void **)(a2 + 32), *(_QWORD *)(a2 + 136));
  throw;
}
