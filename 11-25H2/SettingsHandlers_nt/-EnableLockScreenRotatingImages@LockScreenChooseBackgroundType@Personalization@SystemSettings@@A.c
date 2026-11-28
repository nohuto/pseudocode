/*
 * XREFs of ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180193DBC
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x180193CD0 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002CD8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800A0A60 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18010007C (-Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x18016A44C (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180192ED8 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgRe.c)
 *     ??1LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x180193534 (--1LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEA.c)
 *     ?CUserInfo_RevokeAllAppsWritePermission@@YAJXZ @ 0x180193764 (-CUserInfo_RevokeAllAppsWritePermission@@YAJXZ.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180194544 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?NotifySubscriptionForUpdates@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG@Z @ 0x180195300 (-NotifySubscriptionForUpdates@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180195794 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 *     ?SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x18019582C (-SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x180195AC8 (-SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z.c)
 *     ?StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x180196340 (-StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFr.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801964AC (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_Tl.c)
 *     ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x1801FCA04 (-SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        unsigned __int8 a2)
{
  int v2; // edi
  __int64 v3; // rdx
  CreativeFramework::LockScreenCreativeConfigHelpers *v4; // rcx
  bool v5; // dl
  int LockScreenEnabled; // eax
  const unsigned __int16 *v7; // rdx
  CreativeFramework::LockScreenCreativeConfigHelpers *v8; // rcx
  unsigned int v9; // r8d
  bool *v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v14; // rcx
  bool v15; // r8
  const unsigned __int16 *v16; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v17; // rcx
  __int64 v18; // rcx
  const unsigned __int16 *v19; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v20; // rcx
  bool v21; // r8
  const unsigned __int16 *v22; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v23; // rcx
  const struct _tlgProvider_t *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  bool v29; // [rsp+30h] [rbp-178h] BYREF
  _DWORD v30[3]; // [rsp+34h] [rbp-174h] BYREF
  _QWORD v31[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v2 = a2;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"LockScreenSettingsSetSpotlightActivity");
  v31[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity *)v31,
    v2);
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    v3);
  LOBYTE(v4) = v2;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenEnabled(v4, v5);
  v11 = LockScreenEnabled;
  if ( LockScreenEnabled < 0 )
  {
    v12 = 345LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_17;
  }
  if ( (_BYTE)v2 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(L"LockScreen", v7, v9) )
    {
      LOBYTE(v13) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v14, v13, v15);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters(
      (SystemSettings::Personalization *)&CreativeFramework::LockScreenCreativeConfigHelpers::c_sessionContextLockScreen,
      v13);
    CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(v17, v16);
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"SlideshowEnabled",
      0);
    SystemParametersInfoW(0xA9u, 0, 0LL, 1u);
    CUserInfo_RevokeAllAppsWritePermission();
  }
  else
  {
    v29 = 0;
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v8, 0LL, &v29, v10);
    v11 = LockScreenEnabled;
    if ( LockScreenEnabled < 0 )
    {
      v12 = 363LL;
      goto LABEL_9;
    }
    if ( v29 )
    {
      SystemSettings::Personalization::SetSpotlightSessionContextParameters(
        (SystemSettings::Personalization *)&CreativeFramework::LockScreenCreativeConfigHelpers::c_sessionContextLockScreenOverlay,
        v19);
      CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(v23, v22);
    }
    else
    {
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v20, 0LL, v21);
    }
  }
  v24 = SettingsHandlersLogging::Provider(v18);
  v26 = (__int64)v24;
  if ( *(_DWORD *)v24 > 5u && tlgKeywordOn((__int64)v24, 0x200000000000LL) )
  {
    v30[0] = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v27,
      byte_1803C5A74,
      0LL,
      v26,
      (__int64)v30);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v31,
    0LL,
    v25,
    v26);
  v11 = 0;
LABEL_17:
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::~LockScreenSettingsSetSpotlightActivity((CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity *)v31);
  return v11;
}
