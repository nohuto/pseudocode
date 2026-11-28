/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018AC50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x1801783AC (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017CF2C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18018454C (--$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEA.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180184750 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x1801849CC (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180185190 (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180185CAC (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x1801877FC (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801F7B2C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801FAC80 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801FB174 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x1801FC4DC (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x1802BC8C8 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v4; // di
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int ColorChoicesSortedForUI; // eax
  SystemSettings::Personalization::ColorSingleton *v10; // rcx
  __int64 v11; // rcx
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v12; // rcx
  unsigned int v13; // esi
  __int64 v14; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v15; // r8
  float *v17; // [rsp+20h] [rbp-E0h]
  unsigned int v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  float v21; // [rsp+5Ch] [rbp-A4h] BYREF
  float v22; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+64h] [rbp-9Ch] BYREF
  int v24; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+6Ch] [rbp-94h] BYREF
  struct _GUID v26; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28[42]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v29[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v28);
  v4 = 0;
  v24 = -1;
  v23 = 0;
  v20 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v20);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v19 = 48;
    ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(&v19, v29);
    v6 = ColorChoicesSortedForUI;
    if ( ColorChoicesSortedForUI >= 0 )
    {
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v10);
      SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
      if ( ThemeSettingsTelemetry::IsEnabled(v11) )
        v4 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
                    v12,
                    &v24,
                    &v23) >= 0;
      if ( v20 >= v19 )
      {
        v6 = -2147418113;
        v8 = 1454LL;
      }
      else
      {
        v19 = v29[v20];
        v13 = v19;
        PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v28, &v19);
        PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v28, &v19);
        LOBYTE(v18) = -1;
        *(_WORD *)((char *)&v18 + 1) = v13;
        HIBYTE(v18) = BYTE2(v13);
        v6 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v14, v18);
        v25 = v6;
        if ( v4 )
        {
          *(float *)&v18 = 0.0;
          v22 = 0.0;
          v21 = 0.0;
          SystemSettings::Personalization::RGBtoHSL(
            (SystemSettings::Personalization *)v13,
            (unsigned int)&v18,
            &v22,
            &v21,
            v17);
          v18 = (int)(float)((float)(*(float *)&v18 * 360.0) + 0.5);
          v26 = *SystemSettings::Personalization::GetPageSessionId(
                   (SystemSettings::Personalization *)v27,
                   (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                   v15);
          ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
            &v25,
            &v26,
            (unsigned int *)&v24,
            (unsigned int *)&v20,
            &v23,
            (unsigned int *)&v19,
            (int *)&v18,
            &v22,
            &v21);
        }
        if ( v6 >= 0 )
        {
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v28,
            0);
          PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v28);
          return 0LL;
        }
        v8 = 1471LL;
      }
      v7 = (unsigned int)v6;
    }
    else
    {
      v7 = (unsigned int)ColorChoicesSortedForUI;
      v8 = 1428LL;
    }
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 1420LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)v7);
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v28);
  return (unsigned int)v6;
}
