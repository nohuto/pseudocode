/*
 * XREFs of ?FindThemeInCollection@ThemeAction_CapAtSix@Personalization@SystemSettings@@EEAAJHPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindThemeInCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ThemeAction_CapAtSix::FindThemeInCollection(
        SystemSettings::Personalization::ThemeAction_CapAtSix *this,
        int a2,
        unsigned int *a3)
{
  int ThemeInCollection; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ThemeInCollection = SystemSettings::Personalization::ThemeHelper::FindThemeInCollection(
                        (RTL_SRWLOCK *)SystemSettings::Personalization::g_themeHelperSingleton,
                        a2,
                        *((_QWORD *)SystemSettings::Personalization::g_themeHelperSingleton + 32),
                        a3);
  v4 = ThemeInCollection;
  if ( ThemeInCollection >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    310LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
    (const char *)(unsigned int)ThemeInCollection);
  return v4;
}
