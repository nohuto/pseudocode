/*
 * XREFs of ?_Calculate_growth@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEBA_K_K@Z @ 0x1800DB954
 * Callers:
 *     ??$_Emplace_reallocate@UVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAPEAUVoiceInfo@MagnifierSpeech@@QEAU23@$$QEAU23@@Z @ 0x1800CDDC4 (--$_Emplace_reallocate@UVoiceInfo@MagnifierSpeech@@@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allo.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAX_K@Z @ 0x1800DBB24 (-_Clear_and_reserve_geometric@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@Magni.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<MagnifierSpeech::VoiceInfo>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 result; // rax
  unsigned __int64 v4; // r9

  v2 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(a1[2] - *a1) >> 3);
  result = 0x276276276276276LL;
  v4 = v2 >> 1;
  if ( v2 <= 0x276276276276276LL - (v2 >> 1) )
  {
    result = v4 + v2;
    if ( v4 + v2 < a2 )
      return a2;
  }
  return result;
}
