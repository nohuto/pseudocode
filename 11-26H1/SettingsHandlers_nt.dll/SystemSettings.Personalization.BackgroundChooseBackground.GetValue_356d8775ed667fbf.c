/*
 * XREFs of ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::GetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        struct IInspectable **a2)
{
  enum BackgroundType *v3; // rdx
  int v4; // ebx
  enum BackgroundType *v5; // rdx
  int updated; // eax
  WCHAR **v7; // rsi
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  SystemSettings::Personalization *v13; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v15[42]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"BackgroundChooseBackgroundGetValue");
  v15[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue *)v15);
  *a2 = 0LL;
  LODWORD(v13) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v13, v3);
    v4 = (int)v13;
  }
  else
  {
    LODWORD(string) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&string, v3);
    SystemSettings::Personalization::GetCurrentBackgroundTypeValidated((SystemSettings::Personalization *)&v13, v5);
    v4 = (int)v13;
    if ( (_DWORD)string != (_DWORD)v13 )
    {
      updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v13);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          347LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)updated);
      }
    }
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = (WCHAR **)(&off_1803934B0 + v4);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v7, &string, v8);
  v10 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v10 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::BackgroundTypeEvent<unsigned short const * &>(
        (__int64)v15,
        (const WCHAR **)v7);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger>::GetImpl'::`2'::impl,
        1u,
        1u);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v15,
        0);
      v10 = 0;
      goto LABEL_12;
    }
    v11 = 368LL;
  }
  else
  {
    v11 = 365LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_12:
  WindowsDeleteString(string);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::~BackgroundChooseBackgroundGetValue(v15);
  return v10;
}
