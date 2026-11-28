/*
 * XREFs of ?SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801829B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180170D68 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D00C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180182038 (--1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180182B88 (-StartActivity@BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValueFailure@@@details@wil@@QEAA_NXZ @ 0x1801831F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValu.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x1801F41F8 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801F66BC (-MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18022E16C (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::SetValue(
        SystemSettings::Personalization::BackgroundHistory *this,
        HSTRING string)
{
  SystemSettings::Personalization *StringRawBuffer; // rbx
  const unsigned __int16 *v4; // rdx
  int updated; // eax
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = (SystemSettings::Personalization *)WindowsGetStringRawBuffer(string, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"BackgroundHistorySetValue");
  *(_QWORD *)v10 = &PersonalizeSettingsTelemetry::BackgroundHistorySetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundHistorySetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundHistorySetValue *)v10);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValueFailure>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValueFailure>::GetImpl'::`2'::impl) )
  {
    updated = SystemSettings::Personalization::UpdateImage(StringRawBuffer, v4);
    v6 = updated;
    if ( updated >= 0 )
    {
      SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        113LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
        (const char *)(unsigned int)updated);
      CImageWithHistorySetting::UpdateHistory(this);
    }
    goto LABEL_8;
  }
  v7 = SystemSettings::Personalization::UpdateImage(StringRawBuffer, v4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
    v6 = 0;
LABEL_8:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v10,
      v6);
    v8 = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x81,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
    (const char *)(unsigned int)v7);
LABEL_9:
  PersonalizeSettingsTelemetry::BackgroundHistorySetValue::~BackgroundHistorySetValue((PersonalizeSettingsTelemetry::BackgroundHistorySetValue *)v10);
  return v8;
}
