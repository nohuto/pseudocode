/*
 * XREFs of ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z
 * Callers:
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?get@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAAPEAVThemeSettingsTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z
 *     ?RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z
 */

void __fastcall ThemeSettingsTelemetry::RecentColorPaletteInvoked<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
        int *a1,
        const struct _GUID *a2,
        int *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        int *a7,
        float *a8,
        float *a9)
{
  __int64 v13; // rcx

  if ( ThemeSettingsTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<ThemeSettingsTelemetry>::get(
      v13,
      (void (__cdecl *)())_lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
    ThemeSettingsTelemetry::RecentColorPaletteInvoked_(
      (ThemeSettingsTelemetry *)*a5,
      *a1,
      a2,
      *a3,
      *a4,
      *a5,
      *a6,
      *a7,
      *a8,
      *a9);
  }
}
