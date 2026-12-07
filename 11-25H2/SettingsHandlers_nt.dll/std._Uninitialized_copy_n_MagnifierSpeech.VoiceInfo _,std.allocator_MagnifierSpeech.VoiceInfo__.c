/*
 * XREFs of ??$_Uninitialized_copy_n@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@PEAU12@_K0AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXPEAUVoiceInfo@MagnifierSpeech@@_K@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 *     ??0VoiceInfo@MagnifierSpeech@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=1
MagnifierSpeech::VoiceInfo *__fastcall std::_Uninitialized_copy_n<MagnifierSpeech::VoiceInfo *>(
        struct MagnifierSpeech::VoiceInfo *a1,
        __int64 a2,
        MagnifierSpeech::VoiceInfo *a3)
{
  __int64 i; // rsi

  for ( i = a2; i; --i )
  {
    MagnifierSpeech::VoiceInfo::VoiceInfo(a3, a1);
    a3 = (MagnifierSpeech::VoiceInfo *)((char *)a3 + 104);
    a1 = (struct MagnifierSpeech::VoiceInfo *)((char *)a1 + 104);
  }
  std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>((void **)a3, a3);
  return a3;
}
