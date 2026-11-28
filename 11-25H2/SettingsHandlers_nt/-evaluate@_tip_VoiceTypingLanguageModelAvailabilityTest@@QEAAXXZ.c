/*
 * XREFs of ?evaluate@_tip_VoiceTypingLanguageModelAvailabilityTest@@QEAAXXZ @ 0x18012DFC4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@EEAAXXZ @ 0x18012DF90 (-evaluate@-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@EEAAXX.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800ECF60 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012CEF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4Repo.c)
 */

void __fastcall _tip_VoiceTypingLanguageModelAvailabilityTest::evaluate(
        _tip_VoiceTypingLanguageModelAvailabilityTest *this)
{
  const char *v2; // rdx
  __int64 v3; // r9
  const char *v4; // rax
  __int64 v5; // r9
  char v6; // r10
  char v7; // r10

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  v3 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v3 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v3 + 152) )
      return;
    *(_BYTE *)(v3 + 152) = 3;
    *(_WORD *)(v3 + 154) = 16385;
    goto LABEL_16;
  }
  if ( *((_BYTE *)this + 17) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::model_availability_exception", v2);
    if ( *(_BYTE *)(v5 + 152) != v6 )
      return;
    *(_WORD *)(v5 + 154) = 1;
    goto LABEL_7;
  }
  if ( *(_QWORD *)(v3 + 80) )
  {
    if ( *(_BYTE *)(v3 + 152) )
      return;
    *(_BYTE *)(v3 + 152) = 3;
    *(_WORD *)(v3 + 154) = 0x4000;
    goto LABEL_16;
  }
  if ( !*((_BYTE *)this + 16) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::model_creation_failed", v2);
    if ( *(_BYTE *)(v5 + 152) != v7 )
      return;
    *(_WORD *)(v5 + 154) = 2;
LABEL_7:
    *(_BYTE *)(v5 + 152) = 3;
    *(_QWORD *)(v5 + 160) = v4;
    return;
  }
  if ( *(_BYTE *)(v3 + 152) )
    return;
  *(_BYTE *)(v3 + 152) = 1;
  *(_WORD *)(v3 + 154) = 0x8000;
LABEL_16:
  *(_QWORD *)(v3 + 160) = 0LL;
}
