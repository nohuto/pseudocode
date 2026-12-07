/*
 * XREFs of _lambda_c20e158b26d3c3a551794308215b36f2_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_::_Do_call
 * Callees:
 *     ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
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
__int64 __fastcall lambda_c20e158b26d3c3a551794308215b36f2_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  unsigned __int64 i; // rsi
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  int v6; // ebx
  const WCHAR *v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  enum BackgroundType *v12; // rdx
  int updated; // eax
  SystemSettings::Personalization::BackgroundChooseBackground *v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  HSTRING string[2]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"BackgroundChooseBackgroundSetValue");
  v19[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v19,
    *(const unsigned __int16 **)(a1 + 8));
  v2 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((WCHAR *)*(&off_1803934B0 + i), string, v4);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        503LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string[0]);
      goto LABEL_16;
    }
    v7 = *(const WCHAR **)(a1 + 8);
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    v9 = CompareStringOrdinal(StringRawBuffer, -1, v7, -1, 1);
    v10 = i;
    if ( v9 != 2 )
    {
      v10 = v2;
    }
    v2 = v10;
    WindowsDeleteString(string[0]);
  }
  if ( ThemeSettingsTelemetry::IsEnabled(v11) )
  {
    LODWORD(string[0]) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)string, v12);
    if ( LODWORD(string[0]) <= 3 )
    {
      ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
        (const WCHAR **)&off_1803934B0 + v2,
        (const WCHAR **)&off_1803934B0 + SLODWORD(string[0]));
    }
  }
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::BackgroundTypeEvent<unsigned short const * &>(
    (__int64)v19,
    (const WCHAR **)&off_1803934B0 + v2);
  updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v2);
  v6 = updated;
  if ( updated >= 0 )
  {
    v6 = SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(v14, v2);
    SystemSettings::Personalization::CBackgroundSingleton::BackgroundTypeChanged((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
    if ( v6 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v19,
        0);
      PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue(v19);
      return 0LL;
    }
    v15 = (unsigned int)v6;
    v16 = 530LL;
  }
  else
  {
    v15 = (unsigned int)updated;
    v16 = 524LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v15);
LABEL_16:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue(v19);
  return (unsigned int)v6;
}
