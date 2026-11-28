/*
 * XREFs of ?EmitWidgetsShownMeasure@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXJ_K@Z @ 0x1801B48A0
 * Callers:
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ @ 0x1801B4140 (-DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180041430 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A0950 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??$LockScreenSettingsWithWidgetsShown@AEBU_GUID@@AEAJAEAIAEAIAEA_NAEB_N_K@PersonalizeSettingsTelemetry@@SAXAEBU_GUID@@AEAJAEAI2AEA_NAEB_N$$QEA_K@Z @ 0x1801A129C (--$LockScreenSettingsWithWidgetsShown@AEBU_GUID@@AEAJAEAIAEAIAEA_NAEB_N_K@PersonalizeSettingsTel.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C9E2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801CA3E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@de.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801F7B2C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     ?TryMarkWidgetsShownMeasureReported@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NAEBU_GUID@@@Z @ 0x1801FDFC8 (-TryMarkWidgetsShownMeasureReported@LockScreenWidgetsSingleton@Personalization@SystemSettings@@Q.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::EmitWidgetsShownMeasure(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        int a2,
        __int64 a3)
{
  struct SystemSettings::DataModel::ISettingItemTelemetry *v5; // r8
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  __int64 v7; // rcx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v8; // rax
  unsigned int v9; // r9d
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v10; // rbx
  unsigned __int64 v11; // rdx
  bool v12; // [rsp+40h] [rbp-40h] BYREF
  char v13[3]; // [rsp+41h] [rbp-3Fh] BYREF
  unsigned int v14; // [rsp+44h] [rbp-3Ch] BYREF
  int v15; // [rsp+48h] [rbp-38h] BYREF
  int v16[2]; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v18; // [rsp+60h] [rbp-20h] BYREF

  v17 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl);
  v18 = *SystemSettings::Personalization::GetPageSessionId(
           (SystemSettings::Personalization *)&v18,
           (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           v5);
  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  if ( SystemSettings::Personalization::LockScreenWidgetsSingleton::TryMarkWidgetsShownMeasureReported(Instance, &v18) )
  {
    v7 = *((_QWORD *)this + 26);
    v14 = 0;
    Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
      v7,
      &v14);
    v8 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    v15 = 0;
    v13[0] = *((_BYTE *)v8 + 237);
    if ( v13[0] )
    {
      v10 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
      v11 = *((_QWORD *)v10 + 37);
      if ( v14 > v11 )
        v15 = v14 - v11;
    }
    v16[0] = 0;
    v12 = 1;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                L"LockScreenWidgetsEnabled",
                v9,
                v16) >= 0 )
      v12 = v16[0] != 0;
    *(_QWORD *)v16 = a3;
    PersonalizeSettingsTelemetry::LockScreenSettingsWithWidgetsShown<_GUID const &,long &,unsigned int &,unsigned int &,bool &,bool const &,unsigned __int64>(
      (__int128 *)&v18,
      &v17,
      (int *)&v14,
      &v15,
      (char *)&v12,
      v13,
      (__int64 *)v16);
  }
}
