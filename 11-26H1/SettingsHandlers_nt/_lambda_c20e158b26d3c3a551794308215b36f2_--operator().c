/*
 * XREFs of _lambda_c20e158b26d3c3a551794308215b36f2_::operator() @ 0x18011B2A0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_::_Do_call @ 0x180128EE0 (std--_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z @ 0x1801166C0 (--$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x180116834 (--$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801190E4 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18011A4CC (--1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180120F3C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180125330 (-StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180125C38 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x180128404 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180198214 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x180199CFC (-UpdateRegistry@Personalization@SystemSettings@@YAJK@Z.c)
 *     ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18019AB4C (-BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_c20e158b26d3c3a551794308215b36f2_::operator()(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 i; // rsi
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  int v6; // ebx
  const WCHAR *v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v9; // eax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int8 v12; // cl
  enum BackgroundType *v13; // rdx
  unsigned int v14; // edx
  int updated; // eax
  SystemSettings::Personalization::BackgroundChooseBackground *v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  HSTRING string[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v21[42]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"BackgroundChooseBackgroundSetValue");
  v21[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v21,
    *(const unsigned __int16 **)(a1 + 8));
  v2 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)*(&off_1803934B0 + i),
                           string,
                           v4);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F7,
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
      v10 = v2;
    v2 = v10;
    WindowsDeleteString(string[0]);
  }
  if ( ThemeSettingsTelemetry::IsEnabled(v12, v11) )
  {
    LODWORD(string[0]) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)string, v13);
    if ( LODWORD(string[0]) <= 3 )
      ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
        (const WCHAR **)&off_1803934B0 + v2,
        (const WCHAR **)&off_1803934B0 + SLODWORD(string[0]));
  }
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::BackgroundTypeEvent<unsigned short const * &>(
    (__int64)v21,
    (const WCHAR **)&off_1803934B0 + v2);
  updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v2, v14);
  v6 = updated;
  if ( updated >= 0 )
  {
    v6 = SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(v16, v2);
    SystemSettings::Personalization::CBackgroundSingleton::BackgroundTypeChanged((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
    if ( v6 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v21,
        0LL);
      PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v21);
      return 0LL;
    }
    v17 = (unsigned int)v6;
    v18 = 530LL;
  }
  else
  {
    v17 = (unsigned int)updated;
    v18 = 524LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v17);
LABEL_16:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v21);
  return (unsigned int)v6;
}
