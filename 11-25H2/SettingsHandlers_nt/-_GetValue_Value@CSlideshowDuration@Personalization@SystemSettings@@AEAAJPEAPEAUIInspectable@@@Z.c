/*
 * XREFs of ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019F0FC
 * Callers:
 *     ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019C080 (-GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180059920 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009E4E8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017CF2C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$SlideshowDurationChoiceEvent@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18019AAA0 (--$SlideshowDurationChoiceEvent@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Inter.c)
 *     ??1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019B5D4 (--1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18019D260 (-StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value(
        SystemSettings::Personalization::CSlideshowDuration *this,
        struct IInspectable **a2)
{
  unsigned int v3; // eax
  __int64 v4; // r8
  unsigned int i; // ecx
  int v6; // eax
  SystemSettings::DataModel **v7; // rdi
  int ResourceStringValue; // eax
  unsigned int v9; // ebx
  unsigned int v11[4]; // [rsp+20h] [rbp-178h] BYREF
  __int64 v12[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v12,
    (__int64)"SlideshowDuration_GetValue_Value");
  v12[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::StartActivity((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v12);
  v11[0] = 0;
  v3 = (unsigned int)SHRegGetDWORD(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                       (const WCHAR *)L"SlideshowDuration",
                       v11) >> 31;
  v4 = 0xFFFFFFFFLL;
  for ( i = 0; i < 4; ++i )
  {
    if ( (_BYTE)v3 )
    {
      if ( *((_BYTE *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 16 * i + 12) )
      {
LABEL_5:
        v4 = i;
        break;
      }
    }
    else if ( *((_DWORD *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 4 * i + 2) == v11[0] )
    {
      goto LABEL_5;
    }
  }
  v6 = 0;
  if ( (_DWORD)v4 != -1 )
    v6 = v4;
  v7 = (SystemSettings::DataModel **)(&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 2 * v6);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(*v7, a2, (struct IInspectable **)v4);
  v9 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::SlideshowDurationChoiceEvent<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v12,
      (const WCHAR **)v7);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v12,
      0);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x618,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)ResourceStringValue);
  }
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::~SlideshowDuration_GetValue_Value((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v12);
  return v9;
}
