/*
 * XREFs of _lambda_be78f9064c4d72fb5d5e93aa094153d7_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void_::_Do_call
 * Callees:
 *     ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_be78f9064c4d72fb5d5e93aa094153d7_::operator()(__int64 a1)
{
  const unsigned __int16 *v1; // r14
  __int64 v2; // rdi
  unsigned __int64 i; // rsi
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  int v6; // ebx
  const WCHAR *StringRawBuffer; // rax
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  enum BackgroundType *v11; // rdx
  int updated; // eax
  SystemSettings::Personalization::BackgroundChooseBackground *v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  HSTRING string[2]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v18[42]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v1 = *(const unsigned __int16 **)(a1 + 8);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v18,
    (__int64)"BackgroundChooseBackgroundSetValue");
  v18[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v18,
    v1);
  v2 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*(&off_18040F518 + i), string, v4);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        550LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string[0]);
      goto LABEL_16;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    v8 = CompareStringOrdinal(StringRawBuffer, -1, v1, -1, 1);
    v9 = i;
    if ( v8 != 2 )
    {
      v9 = v2;
    }
    v2 = v9;
    WindowsDeleteString(string[0]);
  }
  if ( ThemeSettingsTelemetry::IsEnabled(v10) )
  {
    LODWORD(string[0]) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)string, v11);
    if ( LODWORD(string[0]) <= 3 )
    {
      ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
        (const WCHAR **)&off_18040F518 + v2,
        (const WCHAR **)&off_18040F518 + SLODWORD(string[0]));
    }
  }
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::BackgroundTypeEvent<unsigned short const * &>(
    (__int64)v18,
    (const WCHAR **)&off_18040F518 + v2);
  updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v2);
  v6 = updated;
  if ( updated >= 0 )
  {
    v6 = SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(v13, v2);
    SystemSettings::Personalization::CBackgroundSingleton::BackgroundTypeChanged((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
    if ( v6 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v18,
        0);
      PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue(v18);
      return 0LL;
    }
    v14 = (unsigned int)v6;
    v15 = 577LL;
  }
  else
  {
    v14 = (unsigned int)updated;
    v15 = 571LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v14);
LABEL_16:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue(v18);
  return (unsigned int)v6;
}
