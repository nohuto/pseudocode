/*
 * XREFs of ?AppendVoice@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@UVoiceInfo@1@@Z @ 0x1800D1D1C
 * Callers:
 *     ??R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ @ 0x1800D0540 (--R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ.c)
 *     ??R_lambda_c7ba1c90de93f93b997352eee763ed54_@@QEBAJXZ @ 0x1800D07E4 (--R_lambda_c7ba1c90de93f93b997352eee763ed54_@@QEBAJXZ.c)
 *     ??R_lambda_cdbd9a85c6786c250a3db416310e7d63_@@QEBAJXZ @ 0x1800D0C3C (--R_lambda_cdbd9a85c6786c250a3db416310e7d63_@@QEBAJXZ.c)
 *     ?MergeProviderVoices@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEBV23@V23@W4VoiceKind@1@_N@Z @ 0x1800D82A4 (-MergeProviderVoices@MagnifierSpeech@@YAXAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@UVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAPEAUVoiceInfo@MagnifierSpeech@@QEAU23@$$QEAU23@@Z @ 0x1800CDDC4 (--$_Emplace_reallocate@UVoiceInfo@MagnifierSpeech@@@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allo.c)
 *     ??0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z @ 0x1800CF498 (--0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z.c)
 *     ??1VoiceInfo@MagnifierSpeech@@QEAA@XZ @ 0x1800D032C (--1VoiceInfo@MagnifierSpeech@@QEAA@XZ.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1800D051C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?VoiceNamesEqual@MagnifierSpeech@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x1800DB714 (-VoiceNamesEqual@MagnifierSpeech@@YA_NV-$basic_string_view@GU-$char_traits@G@std@@@std@@0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD668 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4Repor.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall MagnifierSpeech::AppendVoice(__int64 *a1, __int64 a2)
{
  __int64 v5; // rbp
  __int64 i; // rdi
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-68h] BYREF
  __int128 v9; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v11[2] = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
  if ( !*(_QWORD *)(a2 + 24) || !*(_QWORD *)(a2 + 56) || !*(_QWORD *)(a2 + 88) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      75LL,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceInfo.h",
      (const char *)0x80070057LL,
      v8);
  v5 = a1[1];
  for ( i = *a1; i != v5; i += 104LL )
  {
    if ( *(_DWORD *)i == *(_DWORD *)a2 )
    {
      v8 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(a2 + 8), &v10);
      v9 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(i + 8), v11);
      if ( (unsigned __int8)MagnifierSpeech::VoiceNamesEqual(&v9, &v8) )
        break;
    }
  }
  v7 = a1[1];
  if ( i == v7 )
  {
    if ( v7 == a1[2] )
    {
      std::vector<MagnifierSpeech::VoiceInfo>::_Emplace_reallocate<MagnifierSpeech::VoiceInfo>(a1, a1[1], a2);
    }
    else
    {
      MagnifierSpeech::VoiceInfo::VoiceInfo(v7, a2);
      a1[1] += 104LL;
    }
  }
  MagnifierSpeech::VoiceInfo::~VoiceInfo((void **)a2);
}
