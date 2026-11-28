/*
 * XREFs of _lambda_0e543a40b77327370941c6a7d4d886a1_::operator() @ 0x18011AEB4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void_::_Do_call @ 0x180128E60 (std--_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$BackgroundFitTypeChanged@AEBU_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEBU_GUID@@AEAPEBG1@Z @ 0x180116584 (--$BackgroundFitTypeChanged@AEBU_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEBU_GUID@@AEAP.c)
 *     ??$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180116A98 (--$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSetting.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801190E4 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18011A614 (--1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180120F3C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18012560C (-StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180125C38 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180198404 (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180198B48 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18019C5C8 (-MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_0e543a40b77327370941c6a7d4d886a1_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // r14d
  const WCHAR **v5; // rsi
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  const unsigned __int16 *v8; // rdi
  HSTRING v9; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v11; // rdx
  unsigned __int8 v12; // cl
  int v13; // edi
  int v14; // ecx
  _DWORD *v15; // rax
  int *v16; // rsi
  int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int *v24; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v25[42]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"BackgroundChooseFitSetValue");
  v25[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v25,
    *(const unsigned __int16 **)a1);
  ppv = 0LL;
  v2 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = 0;
    v5 = (const WCHAR **)&off_1803934D0;
    while ( 1 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v5, &string, v6);
      v3 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x400,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(string);
        goto LABEL_22;
      }
      v8 = *(const unsigned __int16 **)a1;
      v9 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)v8, -1, 1) == 2 )
        break;
      WindowsDeleteString(v9);
      ++v4;
      if ( (__int64)++v5 >= (__int64)&`PersonalizeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner )
        goto LABEL_19;
    }
    if ( ThemeSettingsTelemetry::IsEnabled(v12, v11) )
    {
      v13 = 0;
      LODWORD(v21) = 3;
      if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                  (enum DESKTOP_WALLPAPER_POSITION *)&v21) >= 0 )
      {
        v14 = 0;
        v15 = &unk_18030DA88;
        while ( (_DWORD)v21 != *v15 )
        {
          ++v14;
          if ( (__int64)++v15 >= (__int64)&dword_18030DAA0 )
            goto LABEL_15;
        }
        v13 = v14;
LABEL_15:
        ThemeSettingsTelemetry::BackgroundFitTypeChanged<_GUID const &,unsigned short const * &,unsigned short const * &>(
          (__int128 *)(a1 + 24),
          (const WCHAR **)&off_1803934D0 + v4,
          (const WCHAR **)&off_1803934D0 + v13);
      }
    }
    v16 = (int *)((char *)&unk_18030DA88 + 4 * v4);
    v17 = -2147467259;
    if ( ppv )
    {
      v17 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, (unsigned int)*v16);
      if ( v17 >= 0 )
      {
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::FitTypeEvent<enum DESKTOP_WALLPAPER_POSITION const &>(
          (__int64)v25,
          v16);
        SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
        LODWORD(v21) = 3;
        v24 = (unsigned int *)&v21;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          v18,
          &v24,
          v19);
        WindowsDeleteString(v9);
LABEL_19:
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v25,
          0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v25);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x416,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v17);
    WindowsDeleteString(v9);
    v3 = v17;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v25);
  return v3;
}
