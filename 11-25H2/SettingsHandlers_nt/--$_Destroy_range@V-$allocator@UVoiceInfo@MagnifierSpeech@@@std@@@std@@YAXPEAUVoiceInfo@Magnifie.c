/*
 * XREFs of ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CD724
 * Callers:
 *     ??$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXPEAUVoiceInfo@MagnifierSpeech@@_K@Z @ 0x1800CD488 (--$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@-$vector@UVoiceInfo@MagnifierSpeech@@V-.c)
 *     ??$_Uninitialized_copy_n@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@PEAU12@_K0AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CE2E8 (--$_Uninitialized_copy_n@PEAUVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@.c)
 *     ??$_Uninitialized_move@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@QEAU12@0PEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CE410 (--$_Uninitialized_move@PEAUVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAA@XZ @ 0x1800CF918 (--1-$_Uninitialized_backout_al@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXQEAUVoiceInfo@MagnifierSpeech@@_K1@Z @ 0x1800DBA24 (-_Change_array@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@st.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAX_K@Z @ 0x1800DBB24 (-_Clear_and_reserve_geometric@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@Magni.c)
 *     ?_Tidy@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXXZ @ 0x1800DD144 (-_Tidy@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@.c)
 *     _std::vector_MagnifierSpeech::VoiceInfo_std::allocator_MagnifierSpeech::VoiceInfo___::_Emplace_reallocate_MagnifierSpeech::VoiceInfo__::_1_::catch$0 @ 0x1802D3E4D (_std--vector_MagnifierSpeech--VoiceInfo_std--allocator_MagnifierSpeech--VoiceInfo___--_Emplace_r.c)
 * Callees:
 *     ??1VoiceInfo@MagnifierSpeech@@QEAA@XZ @ 0x1800D032C (--1VoiceInfo@MagnifierSpeech@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>(
        MagnifierSpeech::VoiceInfo *this,
        MagnifierSpeech::VoiceInfo *a2)
{
  MagnifierSpeech::VoiceInfo *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      MagnifierSpeech::VoiceInfo::~VoiceInfo(v3);
      v3 = (MagnifierSpeech::VoiceInfo *)((char *)v3 + 104);
    }
    while ( v3 != a2 );
  }
}
