/*
 * XREFs of ?EmitInitialWidgetsOffMeasure@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAAX_N@Z @ 0x1801B4718
 * Callers:
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801BA0A0 (-GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008B948 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A0950 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??$LockScreenSettingsWithWidgetsShown@AEBU_GUID@@JHH_NAEA_NH@PersonalizeSettingsTelemetry@@SAXAEBU_GUID@@$$QEAJ$$QEAH2$$QEA_NAEA_N2@Z @ 0x1801A13CC (--$LockScreenSettingsWithWidgetsShown@AEBU_GUID@@JHH_NAEA_NH@PersonalizeSettingsTelemetry@@SAXAE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x1801C9E90 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801CA3E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@de.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801F7B2C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     ?TryMarkWidgetsShownMeasureReported@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NAEBU_GUID@@@Z @ 0x1801FDFC8 (-TryMarkWidgetsShownMeasureReported@LockScreenWidgetsSingleton@Personalization@SystemSettings@@Q.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::EmitInitialWidgetsOffMeasure(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this,
        char a2)
{
  __m128i v4; // xmm1
  unsigned __int64 v5; // xmm0_8
  unsigned int v6; // r9d
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  bool v8; // [rsp+40h] [rbp-30h] BYREF
  char v9[3]; // [rsp+41h] [rbp-2Fh] BYREF
  int v10; // [rsp+44h] [rbp-2Ch] BYREF
  int v11; // [rsp+48h] [rbp-28h] BYREF
  int v12; // [rsp+4Ch] [rbp-24h] BYREF
  int v13; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v14; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl);
  v4 = *(__m128i *)SystemSettings::Personalization::GetPageSessionId(
                     (SystemSettings::Personalization *)&v14,
                     (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                     (SystemSettings::Personalization::LockScreenWidgetsEnabled *)((char *)this + 16));
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v14 = (struct _GUID)v4;
  if ( __PAIR128__(v5, v4.m128i_u64[0]) == *(_OWORD *)&GUID_NULL )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1186LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8000FFFFLL);
  }
  else if ( v4.m128i_i64[0] != *(_QWORD *)((char *)this + 244) || v5 != *(_QWORD *)((char *)this + 252) )
  {
    *(__m128i *)((char *)this + 244) = v4;
    if ( !a2 )
    {
      v8 = 0;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
      {
        v8 = 1;
        v10 = 0;
        if ( (int)SHRegGetBOOLWithREGSAM(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                    L"LockScreenWidgetsSystemCurationEnabled",
                    v6,
                    &v10) >= 0 )
          v8 = v10 != 0;
      }
      Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
      if ( SystemSettings::Personalization::LockScreenWidgetsSingleton::TryMarkWidgetsShownMeasureReported(
             Instance,
             &v14) )
      {
        v10 = 0;
        v9[0] = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        PersonalizeSettingsTelemetry::LockScreenSettingsWithWidgetsShown<_GUID const &,long,int,int,bool,bool &,int>(
          (__int128 *)&v14,
          &v13,
          &v12,
          &v11,
          v9,
          (char *)&v8,
          &v10);
      }
    }
  }
}
