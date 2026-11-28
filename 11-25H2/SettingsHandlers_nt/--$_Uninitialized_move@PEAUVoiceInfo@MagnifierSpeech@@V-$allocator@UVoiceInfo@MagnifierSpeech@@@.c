/*
 * XREFs of ??$_Uninitialized_move@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@QEAU12@0PEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CE410
 * Callers:
 *     ??$_Emplace_reallocate@UVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAPEAUVoiceInfo@MagnifierSpeech@@QEAU23@$$QEAU23@@Z @ 0x1800CDDC4 (--$_Emplace_reallocate@UVoiceInfo@MagnifierSpeech@@@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allo.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CD724 (--$_Destroy_range@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@Magnifie.c)
 *     ??0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z @ 0x1800CF498 (--0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z.c)
 */

MagnifierSpeech::VoiceInfo *__fastcall std::_Uninitialized_move<MagnifierSpeech::VoiceInfo *>(
        __int64 a1,
        __int64 a2,
        MagnifierSpeech::VoiceInfo *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r9

  v5 = a1;
  if ( a1 != a2 )
  {
    do
    {
      MagnifierSpeech::VoiceInfo::VoiceInfo(a3, v5);
      a3 = (MagnifierSpeech::VoiceInfo *)((char *)a3 + 104);
      v5 = v6 + 104;
    }
    while ( v5 != v7 );
  }
  std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>(a3, a3);
  return a3;
}
