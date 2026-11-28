/*
 * XREFs of ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x1801352DC
 * Callers:
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180135BD0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180120F3C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAAPEAVThemeSettingsTelemetry@@P6AXXZ@Z @ 0x180129AEC (-get@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAAPEAVThemeSettingsTelemetry@@P6AXXZ.c)
 *     ?RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z @ 0x180135AC8 (-RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z.c)
 */

void __fastcall ThemeSettingsTelemetry::RecentColorPaletteInvoked<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
        int *a1,
        const struct _GUID *a2,
        unsigned int *a3,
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
