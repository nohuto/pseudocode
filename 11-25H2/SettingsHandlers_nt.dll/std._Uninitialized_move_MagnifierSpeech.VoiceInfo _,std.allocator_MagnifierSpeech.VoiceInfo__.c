/*
 * XREFs of ??$_Uninitialized_move@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@QEAU12@0PEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAPEAUVoiceInfo@MagnifierSpeech@@QEAU23@$$QEAU23@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 *     ??0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z
 */

void **__fastcall std::_Uninitialized_move<MagnifierSpeech::VoiceInfo *>(__int64 a1, __int64 a2, void **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r9

  v5 = a1;
  if ( a1 != a2 )
  {
    do
    {
      MagnifierSpeech::VoiceInfo::VoiceInfo((__int64)a3, v5);
      a3 += 13;
      v5 = v6 + 104;
    }
    while ( v5 != v7 );
  }
  std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>(a3, (MagnifierSpeech::VoiceInfo *)a3);
  return a3;
}
