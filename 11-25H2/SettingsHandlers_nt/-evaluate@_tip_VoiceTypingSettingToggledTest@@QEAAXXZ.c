/*
 * XREFs of ?evaluate@_tip_VoiceTypingSettingToggledTest@@QEAAXXZ @ 0x18012E0C4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@EEAAXXZ @ 0x18012DFB0 (-evaluate@-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800ECF60 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012CEF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4Repo.c)
 */

void __fastcall _tip_VoiceTypingSettingToggledTest::evaluate(_tip_VoiceTypingSettingToggledTest *this)
{
  const char *v2; // rdx
  __int64 v3; // r9
  const char *v4; // rax
  __int64 v5; // r9
  char v6; // r10

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  v3 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v3 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v3 + 152) )
      return;
    *(_BYTE *)(v3 + 152) = 3;
    *(_WORD *)(v3 + 154) = 16385;
LABEL_12:
    *(_QWORD *)(v3 + 160) = 0LL;
    return;
  }
  if ( *((int *)this + 13) >= 0 )
  {
    if ( *(_QWORD *)(v3 + 80) )
    {
      if ( *(_BYTE *)(v3 + 152) )
        return;
      *(_BYTE *)(v3 + 152) = 3;
      *(_WORD *)(v3 + 154) = 0x4000;
    }
    else
    {
      if ( *(_BYTE *)(v3 + 152) )
        return;
      *(_BYTE *)(v3 + 152) = 1;
      *(_WORD *)(v3 + 154) = 0x8000;
    }
    goto LABEL_12;
  }
  v4 = tip2::details::reason_string((tip2::details *)"reason::write_failed", v2);
  if ( *(_BYTE *)(v5 + 152) == v6 )
  {
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 1;
    *(_QWORD *)(v5 + 160) = v4;
  }
}
