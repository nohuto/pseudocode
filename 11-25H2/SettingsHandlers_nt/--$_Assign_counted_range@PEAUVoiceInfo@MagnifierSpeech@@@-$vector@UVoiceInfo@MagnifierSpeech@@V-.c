/*
 * XREFs of ??$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXPEAUVoiceInfo@MagnifierSpeech@@_K@Z @ 0x1800CD488
 * Callers:
 *     ??4?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D048C (--4-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@s_ea_1800D048C.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@MagnifierSpeech@@QEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CD724 (--$_Destroy_range@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAXPEAUVoiceInfo@Magnifie.c)
 *     ??$_Uninitialized_copy_n@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@PEAU12@_K0AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CE2E8 (--$_Uninitialized_copy_n@PEAUVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@.c)
 *     ??4VoiceInfo@MagnifierSpeech@@QEAAAEAU01@AEBU01@@Z @ 0x1800D04CC (--4VoiceInfo@MagnifierSpeech@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAX_K@Z @ 0x1800DBB24 (-_Clear_and_reserve_geometric@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@Magni.c)
 */

__int64 __fastcall std::vector<MagnifierSpeech::VoiceInfo>::_Assign_counted_range<MagnifierSpeech::VoiceInfo *>(
        __int64 *a1,
        struct MagnifierSpeech::VoiceInfo *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  __int64 v7; // r8
  MagnifierSpeech::VoiceInfo *i; // rbp
  __int64 result; // rax

  v3 = *a1;
  v5 = a3;
  if ( a3 > 0x4EC4EC4EC4EC4EC5LL * ((a1[2] - *a1) >> 3) )
  {
    std::vector<MagnifierSpeech::VoiceInfo>::_Clear_and_reserve_geometric(a1, a3);
LABEL_10:
    result = std::_Uninitialized_copy_n<MagnifierSpeech::VoiceInfo *>(a2);
    i = (MagnifierSpeech::VoiceInfo *)result;
    goto LABEL_7;
  }
  v7 = a1[1];
  if ( v5 > 0x4EC4EC4EC4EC4EC5LL * ((v7 - v3) >> 3) )
  {
    while ( v3 != v7 )
    {
      MagnifierSpeech::VoiceInfo::operator=(v3, a2);
      v7 = a1[1];
      v3 += 104LL;
      a2 = (struct MagnifierSpeech::VoiceInfo *)((char *)a2 + 104);
    }
    goto LABEL_10;
  }
  for ( i = (MagnifierSpeech::VoiceInfo *)(v3 + 104 * v5); v5; --v5 )
  {
    MagnifierSpeech::VoiceInfo::operator=(v3, a2);
    v3 += 104LL;
    a2 = (struct MagnifierSpeech::VoiceInfo *)((char *)a2 + 104);
  }
  result = std::_Destroy_range<std::allocator<MagnifierSpeech::VoiceInfo>>(i);
LABEL_7:
  a1[1] = (__int64)i;
  return result;
}
