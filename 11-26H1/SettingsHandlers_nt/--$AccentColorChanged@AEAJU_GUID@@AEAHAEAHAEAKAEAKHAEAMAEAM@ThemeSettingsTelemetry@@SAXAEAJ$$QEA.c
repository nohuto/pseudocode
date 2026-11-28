/*
 * XREFs of ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18012D5F0
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180133B10 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180120F3C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAAPEAVThemeSettingsTelemetry@@P6AXXZ@Z @ 0x180129AEC (-get@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAAPEAVThemeSettingsTelemetry@@P6AXXZ.c)
 *     ?AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z @ 0x18012F78C (-AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z.c)
 */

void __fastcall ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
        int *a1,
        struct _GUID *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        int *a7,
        float *a8,
        float *a9)
{
  __int64 v13; // rcx
  unsigned int v14; // r9d
  int v15; // edx
  struct _GUID v16; // [rsp+50h] [rbp-18h] BYREF

  if ( ThemeSettingsTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<ThemeSettingsTelemetry>::get(
      v13,
      (void (__cdecl *)())_lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
    v14 = *a3;
    v15 = *a1;
    v16 = *a2;
    ThemeSettingsTelemetry::AccentColorChanged_(
      (ThemeSettingsTelemetry *)*a5,
      v15,
      &v16,
      v14,
      *a4,
      *a5,
      *a6,
      *a7,
      *a8,
      *a9);
  }
}
