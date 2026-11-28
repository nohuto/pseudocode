/*
 * XREFs of ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180135BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180120F3C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180125C38 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18012D7F4 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18012DAE0 (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18012E250 (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18012EC80 (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x1801352DC (--$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAE.c)
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x180135708 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x180135A48 (-IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019DB38 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A0C8C (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x1801A0CEC (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801A13A4 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x1801A2648 (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::SetValue(
        struct _GUID *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v3; // si
  int v4; // ebx
  __int64 v5; // rdx
  SystemSettings::Personalization::ColorSingleton *v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // edi
  SystemSettings::Personalization::ColorSetting_RecentColors *v9; // rcx
  __int64 v10; // rcx
  int Color; // eax
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v16; // r8
  float *v18; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v22; // [rsp+5Ch] [rbp-A4h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  float v24; // [rsp+64h] [rbp-9Ch] BYREF
  float v25; // [rsp+68h] [rbp-98h] BYREF
  int v26; // [rsp+6Ch] [rbp-94h] BYREF
  int v27[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[16]; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v29; // [rsp+88h] [rbp-78h] BYREF
  __int64 v30[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v3 = 0;
  v26 = -1;
  v21 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v21);
  if ( v4 >= 0 )
  {
    if ( v21 == -1 )
    {
      v4 = -2147418113;
      v5 = 229LL;
      goto LABEL_3;
    }
    PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v30);
    SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v6);
    if ( ThemeSettingsTelemetry::IsEnabled(v7) )
      v3 = (int)SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(
                  (SystemSettings::Personalization::ColorSetting_RecentColors *)this,
                  &v26) >= 0;
    v22 = *(&this[15].Data1 + v21);
    v8 = v22;
    PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v30, (int *)&v22);
    PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v30, (int *)&v22);
    this[18].Data4[0] = SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v9, v8);
    SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 1;
    v20 = 0;
    Color = SystemSettings::Personalization::ColorSingleton::GetColor(v10, 3LL, &v20);
    v4 = Color;
    if ( Color < 0 )
    {
      v13 = (unsigned int)Color;
      v14 = 257LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)v13);
LABEL_18:
      PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v30);
      return (unsigned int)v4;
    }
    v27[0] = BYTE1(v20) | ((BYTE2(v20) | ((HIBYTE(v20) | ((unsigned __int8)v20 << 8)) << 8)) << 8);
    v15 = v8 ^ v27[0];
    if ( (v15 & 0xFFFFFF) != 0 )
    {
      LOBYTE(v19) = -1;
      *(_WORD *)((char *)&v19 + 1) = v8;
      HIBYTE(v19) = BYTE2(v8);
      v4 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v15, v19);
      v23 = v4;
      if ( v3 )
      {
        *(float *)&v19 = 0.0;
        v25 = 0.0;
        v24 = 0.0;
        SystemSettings::Personalization::RGBtoHSL(
          (SystemSettings::Personalization *)v8,
          (unsigned int)&v19,
          &v25,
          &v24,
          v18);
        v19 = (int)(float)((float)(*(float *)&v19 * 360.0) + 0.5);
        v29 = *SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v28, this + 1, v16);
        ThemeSettingsTelemetry::RecentColorPaletteInvoked<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
          &v23,
          &v29,
          (unsigned int *)&v26,
          (unsigned int *)&v21,
          (unsigned int *)v27,
          &v22,
          (int *)&v19,
          &v25,
          &v24);
      }
      if ( v4 < 0 )
      {
        v13 = (unsigned int)v4;
        v14 = 284LL;
        goto LABEL_15;
      }
    }
    else
    {
      v23 = 0;
      *(_QWORD *)v27 = &v23;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (__int64)&SystemSettings::Personalization::g_ColorSingleton,
        (unsigned int **)v27,
        v12);
    }
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v30,
      0);
    v4 = 0;
    goto LABEL_18;
  }
  v5 = 226LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
