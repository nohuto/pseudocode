/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  float v19; // [rsp+5Ch] [rbp-A4h] BYREF
  float v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v21; // [rsp+64h] [rbp-9Ch] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  int v23; // [rsp+6Ch] [rbp-94h] BYREF
  struct _GUID v24; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[16]; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v26[42]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v27[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v26);
  v4 = 0;
  v22 = -1;
  v21 = 0;
  v18 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v18);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17 = 48;
    ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI((unsigned int *)&v17, v27);
    v6 = ColorChoicesSortedForUI;
    if ( ColorChoicesSortedForUI >= 0 )
    {
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v10);
      SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
      if ( ThemeSettingsTelemetry::IsEnabled(v11) )
      {
        v4 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
                    v12,
                    &v22,
                    &v21) >= 0;
      }
      if ( v18 >= v17 )
      {
        v6 = -2147418113;
        v8 = 1342LL;
      }
      else
      {
        v17 = v27[v18];
        v13 = v17;
        PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v26, &v17);
        PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v26, &v17);
        LOBYTE(v16) = -1;
        *(_WORD *)((char *)&v16 + 1) = v13;
        HIBYTE(v16) = BYTE2(v13);
        v6 = SystemSettings::Personalization::ColorSingleton::SetAccentColor();
        v23 = v6;
        if ( v4 )
        {
          *(float *)&v16 = 0.0;
          v20 = 0.0;
          v19 = 0.0;
          SystemSettings::Personalization::RGBtoHSL((SystemSettings::Personalization *)v13, (__int64)&v16, &v20, &v19);
          v16 = (int)(float)((float)(*(float *)&v16 * 360.0) + 0.5);
          v24 = *SystemSettings::Personalization::GetPageSessionId(
                   (SystemSettings::Personalization *)v25,
                   (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                   v14);
          ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
            &v23,
            &v24,
            &v22,
            (unsigned int *)&v18,
            &v21,
            (unsigned int *)&v17,
            (int *)&v16,
            &v20,
            &v19);
        }
        if ( v6 >= 0 )
        {
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)v26,
            0);
          PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue(v26);
          return 0LL;
        }
        v8 = 1359LL;
      }
      v7 = (unsigned int)v6;
    }
    else
    {
      v7 = (unsigned int)ColorChoicesSortedForUI;
      v8 = 1316LL;
    }
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 1308LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)v7);
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue(v26);
  return (unsigned int)v6;
}
