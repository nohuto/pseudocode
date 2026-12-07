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
  CreativeFramework::LockScreenCreativeConfigHelpers *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  int LockScreenEnabled; // eax
  const unsigned __int16 *v8; // rdx
  CreativeFramework::LockScreenCreativeConfigHelpers *v9; // rcx
  bool *v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v14; // rcx
  const unsigned __int16 *v15; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v16; // rcx
  int v17; // ebx
  __int64 v18; // rcx
  const unsigned __int16 *v19; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v20; // rcx
  const unsigned __int16 *v21; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v22; // rcx
  const struct _tlgProvider_t *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r9
  bool v27; // [rsp+30h] [rbp-178h] BYREF
  _DWORD v28[3]; // [rsp+34h] [rbp-174h] BYREF
  volatile signed __int32 *v29[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v2 = a2;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"LockScreenSettingsSetSpotlightActivity");
  v29[0] = (volatile signed __int32 *)&CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity *)v29,
    v2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    1u,
    v3);
  LOBYTE(v4) = v2;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenEnabled(v4, v5, v6);
  v11 = LockScreenEnabled;
  if ( LockScreenEnabled < 0 )
  {
    v12 = 345LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_18;
  }
  if ( (_BYTE)v2 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
            (CreativeFramework::TargetedContent::ConfigurationHelper *)L"LockScreen",
            v8) )
    {
      LOBYTE(v13) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v14, v13);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters(L"0", v13);
    CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(v16, v15);
    v17 = v2;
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
    v27 = 0;
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v9, 0LL, &v27, v10);
    v11 = LockScreenEnabled;
    if ( LockScreenEnabled < 0 )
    {
      v12 = 363LL;
      goto LABEL_9;
    }
    if ( v27 )
    {
      SystemSettings::Personalization::SetSpotlightSessionContextParameters(L"1", v19);
      CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(v22, v21);
    }
    else
    {
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v20, 0LL);
    }
    v17 = v2;
  }
  v23 = SettingsHandlersLogging::Provider(v18);
  if ( *(_DWORD *)v23 > 5u && tlgKeywordOn((__int64)v23, 0x200000000000LL) )
  {
    v28[0] = v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v24,
      byte_1803512A6,
      0LL,
      v25,
      (__int64)v28);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v29,
    0);
  v11 = 0;
LABEL_18:
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::~LockScreenSettingsSetSpotlightActivity(v29);
  return v11;
}
