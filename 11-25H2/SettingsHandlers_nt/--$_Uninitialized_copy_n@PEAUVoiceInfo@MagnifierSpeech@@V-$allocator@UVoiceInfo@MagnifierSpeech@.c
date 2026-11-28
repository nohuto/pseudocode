/*
 * XREFs of ??$_Uninitialized_copy_n@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@PEAU12@_K0AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CE2E8
 * Callers:
 *     ??$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXPEAUVoiceInfo@MagnifierSpeech@@_K@Z @ 0x1800CD488 (--$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@-$vector@UVoiceInfo@MagnifierSpeech@@V-.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CD724 (--$_Destroy_range@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@Magnifie.c)
 *     ??0VoiceInfo@MagnifierSpeech@@QEAA@AEBU01@@Z @ 0x1800CF534 (--0VoiceInfo@MagnifierSpeech@@QEAA@AEBU01@@Z.c)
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
  std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>(a3, a3);
  return a3;
}
