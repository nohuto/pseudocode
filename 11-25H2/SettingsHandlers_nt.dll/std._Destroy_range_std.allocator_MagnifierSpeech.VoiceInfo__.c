/*
 * XREFs of ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXPEAUVoiceInfo@MagnifierSpeech@@_K@Z
 *     ??$_Uninitialized_copy_n@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@PEAU12@_K0AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 *     ??$_Uninitialized_move@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@QEAU12@0PEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXQEAUVoiceInfo@MagnifierSpeech@@_K1@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXXZ
 *     _std::vector_MagnifierSpeech::VoiceInfo_std::allocator_MagnifierSpeech::VoiceInfo___::_Emplace_reallocate_MagnifierSpeech::VoiceInfo__::_1_::catch$0
 * Callees:
 *     ??1VoiceInfo@MagnifierSpeech@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>(
        void **this,
        MagnifierSpeech::VoiceInfo *a2)
{
  void **v3; // rbx

  if ( this != (void **)a2 )
  {
    v3 = this;
    do
    {
      MagnifierSpeech::VoiceInfo::~VoiceInfo(v3);
      v3 += 13;
    }
    while ( v3 != (void **)a2 );
  }
}
