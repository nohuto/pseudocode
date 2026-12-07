/*
 * XREFs of ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenBackgroundTypeEvent@AEAPEBG@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::GetValue(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        struct IInspectable **a2)
{
  enum LockScreenBackgroundType *v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  SystemSettings::DataModel **v6; // rsi
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v12; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v14[42]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  *a2 = 0LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v14,
    (__int64)"LockScreenChooseBackgroundTypeGetValue");
  v14[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue *)v14);
  LODWORD(v12) = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType(
    (SystemSettings::Personalization *)&v12,
    v3,
    v4,
    v5);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = (SystemSettings::DataModel **)&off_18040F620[(int)v12];
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v6, &string, v7);
  v9 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v9 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::LockScreenBackgroundTypeEvent<unsigned short const * &>(
        (__int64)v14,
        (const WCHAR **)v6);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v14,
        0);
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 159LL;
  }
  else
  {
    v10 = 158LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_7:
  WindowsDeleteString(string);
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::~LockScreenChooseBackgroundTypeGetValue(v14);
  return v9;
}
