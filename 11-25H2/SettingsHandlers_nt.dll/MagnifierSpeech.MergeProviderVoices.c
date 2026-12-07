/*
 * XREFs of ?MergeProviderVoices@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEBV23@V23@W4VoiceKind@1@_N@Z
 * Callers:
 *     ?Enumerate@VoiceList@MagnifierSpeech@@SAJAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z
 * Callees:
 *     ??0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z
 *     ??0VoiceInfo@MagnifierSpeech@@QEAA@AEBU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXXZ
 *     ?AppendVoice@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@UVoiceInfo@1@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall MagnifierSpeech::MergeProviderVoices(
        __int64 *a1,
        const struct MagnifierSpeech::VoiceInfo **a2,
        __int64 *a3,
        int a4,
        char a5)
{
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // rax
  const struct MagnifierSpeech::VoiceInfo *v12; // rbx
  const struct MagnifierSpeech::VoiceInfo *v13; // rsi
  MagnifierSpeech::VoiceInfo *v14; // rax
  _BYTE v15[104]; // [rsp+28h] [rbp-80h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
  v9 = *a3;
  v10 = a3[1];
  while ( v9 != v10 )
  {
    v11 = MagnifierSpeech::VoiceInfo::VoiceInfo((__int64)v15, v9);
    MagnifierSpeech::AppendVoice(a1, v11);
    v9 += 104LL;
  }
  if ( !a5 )
  {
    v12 = *a2;
    v13 = a2[1];
    while ( v12 != v13 )
    {
      if ( *(_DWORD *)v12 == a4 )
      {
        v14 = MagnifierSpeech::VoiceInfo::VoiceInfo((MagnifierSpeech::VoiceInfo *)v15, v12);
        MagnifierSpeech::AppendVoice(a1, (__int64)v14);
      }
      v12 = (const struct MagnifierSpeech::VoiceInfo *)((char *)v12 + 104);
    }
  }
  std::vector<MagnifierSpeech::VoiceInfo>::_Tidy((__int64)a3);
}
