/*
 * XREFs of ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ
 *     ?CUserInfo_RevokeAllAppsWritePermission@@YAJXZ
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z
 *     ?NotifySubscriptionForUpdates@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG@Z
 *     ?Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z
 *     ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     ?StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        unsigned __int8 a2)
{
  int v2; // edi
  __int64 v3; // r8
  __int64 v4; // r9
  CreativeFramework::LockScreenCreativeConfigHelpers *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int LockScreenEnabled; // eax
  const unsigned __int16 *v10; // rdx
  CreativeFramework::LockScreenCreativeConfigHelpers *v11; // rcx
  bool *v12; // r9
  unsigned int v13; // ebx
  __int64 v14; // rdx
  const unsigned __int16 *v15; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v16; // rcx
  const unsigned __int16 *v17; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v18; // rcx
  __int64 v19; // rcx
  const unsigned __int16 *v20; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v21; // rcx
  const unsigned __int16 *v22; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v23; // rcx
  const struct _tlgProvider_t *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r9
  bool v29; // [rsp+30h] [rbp-178h] BYREF
  _DWORD v30[3]; // [rsp+34h] [rbp-174h] BYREF
  volatile signed __int32 *v31[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v2 = a2;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"LockScreenSettingsSetSpotlightActivity");
  v31[0] = (volatile signed __int32 *)&CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity *)v31,
    v2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  LOBYTE(v5) = v2;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenEnabled(v5, v6, v7, v8);
  v13 = LockScreenEnabled;
  if ( LockScreenEnabled < 0 )
  {
    v14 = 345LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_17;
  }
  if ( (_BYTE)v2 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
            (CreativeFramework::TargetedContent::ConfigurationHelper *)L"LockScreen",
            v10) )
    {
      LOBYTE(v15) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v16, v15);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters(
      CreativeFramework::LockScreenCreativeConfigHelpers::c_sessionContextLockScreen,
      v15);
    CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(v18, v17);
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
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v11, 0LL, &v29, v12);
    v13 = LockScreenEnabled;
    if ( LockScreenEnabled < 0 )
    {
      v14 = 363LL;
      goto LABEL_9;
    }
    if ( v29 )
    {
      SystemSettings::Personalization::SetSpotlightSessionContextParameters(
        CreativeFramework::LockScreenCreativeConfigHelpers::c_sessionContextLockScreenOverlay,
        v20);
      CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(v23, v22);
    }
    else
    {
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v21, 0LL);
    }
  }
  v24 = SettingsHandlersLogging::Provider(v19);
  if ( *(_DWORD *)v24 > 5u && tlgKeywordOn((__int64)v24, 0x200000000000LL, v25, v24) )
  {
    v30[0] = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v26,
      byte_1803C5A74,
      0LL,
      v27,
      (__int64)v30);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v31,
    0);
  v13 = 0;
LABEL_17:
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::~LockScreenSettingsSetSpotlightActivity(v31);
  return v13;
}
