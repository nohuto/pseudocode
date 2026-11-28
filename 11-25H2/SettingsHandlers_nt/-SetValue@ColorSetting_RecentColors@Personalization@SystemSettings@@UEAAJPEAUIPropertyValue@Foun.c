/*
 * XREFs of ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018CBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180035144 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x1801783AC (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017CF2C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180184750 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x1801849CC (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180185190 (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180185CAC (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18018C2D4 (--$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAE.c)
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x18018C714 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x18018CA48 (-IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801F7B2C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801FAC80 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801FB174 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x1801FC4DC (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::SetValue(
        struct _GUID *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v3; // di
  int v4; // ebx
  __int64 v5; // rdx
  SystemSettings::Personalization::ColorSingleton *v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // esi
  SystemSettings::Personalization::ColorSetting_RecentColors *v9; // rcx
  int Color; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  float *v16; // [rsp+20h] [rbp-E0h]
  unsigned int v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+54h] [rbp-ACh]
  int v19; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v20; // [rsp+5Ch] [rbp-A4h] BYREF
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  float v22; // [rsp+64h] [rbp-9Ch] BYREF
  float v23; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+6Ch] [rbp-94h] BYREF
  int v25[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v27; // [rsp+88h] [rbp-78h] BYREF
  __int64 v28[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v3 = 0;
  v24 = -1;
  v19 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v19);
  if ( v4 >= 0 )
  {
    if ( v19 == -1 )
    {
      v4 = -2147418113;
      v5 = 229LL;
      goto LABEL_3;
    }
    PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v28);
    SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v6);
    if ( ThemeSettingsTelemetry::IsEnabled(v7) )
      v3 = (int)SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(
                  (SystemSettings::Personalization::ColorSetting_RecentColors *)this,
                  &v24) >= 0;
    v20 = *(&this[15].Data1 + v19);
    v8 = v20;
    PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v28, (int *)&v20);
    PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v28, (int *)&v20);
    this[18].Data4[0] = SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v9, v8);
    SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 1;
    v18 = 0;
    Color = SystemSettings::Personalization::ColorSingleton::GetColor((__int64)&SystemSettings::Personalization::g_ColorSingleton);
    v4 = Color;
    if ( Color < 0 )
    {
      v11 = (unsigned int)Color;
      v12 = 257LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)v11);
LABEL_18:
      PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v28);
      return (unsigned int)v4;
    }
    v25[0] = BYTE1(v18) | ((BYTE2(v18) | ((HIBYTE(v18) | ((unsigned __int8)v18 << 8)) << 8)) << 8);
    v13 = v8 ^ v25[0];
    if ( (v13 & 0xFFFFFF) != 0 )
    {
      LOBYTE(v17) = -1;
      *(_WORD *)((char *)&v17 + 1) = v8;
      HIBYTE(v17) = BYTE2(v8);
      v4 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v13, v17);
      v21 = v4;
      if ( v3 )
      {
        *(float *)&v17 = 0.0;
        v23 = 0.0;
        v22 = 0.0;
        SystemSettings::Personalization::RGBtoHSL(
          (SystemSettings::Personalization *)v8,
          (unsigned int)&v17,
          &v23,
          &v22,
          v16);
        v17 = (int)(float)((float)(*(float *)&v17 * 360.0) + 0.5);
        v27 = *SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v26, this + 1, v14);
        ThemeSettingsTelemetry::RecentColorPaletteInvoked<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
          &v21,
          &v27,
          (unsigned int *)&v24,
          (unsigned int *)&v19,
          (unsigned int *)v25,
          &v20,
          (int *)&v17,
          &v23,
          &v22);
      }
      if ( v4 < 0 )
      {
        v11 = (unsigned int)v4;
        v12 = 284LL;
        goto LABEL_15;
      }
    }
    else
    {
      v21 = 0;
      *(_QWORD *)v25 = &v21;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_ColorSingleton,
        (unsigned int **)v25);
    }
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v28,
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
