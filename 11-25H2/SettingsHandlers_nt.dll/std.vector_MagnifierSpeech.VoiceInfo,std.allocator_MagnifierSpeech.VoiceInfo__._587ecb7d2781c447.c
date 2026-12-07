/*
 * XREFs of ??$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXPEAUVoiceInfo@MagnifierSpeech@@_K@Z
 * Callers:
 *     ??4?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 *     ??$_Uninitialized_copy_n@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@PEAU12@_K0AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 *     ??4VoiceInfo@MagnifierSpeech@@QEAAAEAU01@AEBU01@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAX_K@Z
 */

void __fastcall std::vector<MagnifierSpeech::VoiceInfo>::_Assign_counted_range<MagnifierSpeech::VoiceInfo *>(
        __int64 a1,
        struct MagnifierSpeech::VoiceInfo *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  MagnifierSpeech::VoiceInfo *v7; // r8
  unsigned __int64 v8; // rbp
  void **i; // rbp

  v3 = *(_QWORD *)a1;
  v5 = a3;
  if ( a3 > 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3) )
  {
    std::vector<MagnifierSpeech::VoiceInfo>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *(MagnifierSpeech::VoiceInfo **)a1;
LABEL_11:
    i = (void **)std::_Uninitialized_copy_n<MagnifierSpeech::VoiceInfo *>(a2, v5, v7);
    goto LABEL_7;
  }
  v7 = *(MagnifierSpeech::VoiceInfo **)(a1 + 8);
  v8 = 0x4EC4EC4EC4EC4EC5LL * (((__int64)v7 - v3) >> 3);
  if ( v5 > v8 )
  {
    while ( (MagnifierSpeech::VoiceInfo *)v3 != v7 )
    {
      MagnifierSpeech::VoiceInfo::operator=(v3, (__int64)a2);
      v7 = *(MagnifierSpeech::VoiceInfo **)(a1 + 8);
      v3 += 104LL;
      a2 = (struct MagnifierSpeech::VoiceInfo *)((char *)a2 + 104);
    }
    v5 -= v8;
    goto LABEL_11;
  }
  for ( i = (void **)(v3 + 104 * v5); v5; --v5 )
  {
    MagnifierSpeech::VoiceInfo::operator=(v3, (__int64)a2);
    v3 += 104LL;
    a2 = (struct MagnifierSpeech::VoiceInfo *)((char *)a2 + 104);
  }
  std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>(i, *(MagnifierSpeech::VoiceInfo **)(a1 + 8));
LABEL_7:
  *(_QWORD *)(a1 + 8) = i;
}
