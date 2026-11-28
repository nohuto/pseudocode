/*
 * XREFs of ?FindThemeInCollection@ThemeAction_CapAtSix@Personalization@SystemSettings@@EEAAJHPEAH@Z @ 0x1801F05F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindThemeInCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x180168EA4 (-FindThemeInCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJHPEAV-$AgileObservableVe.c)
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
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x136,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
    (const char *)(unsigned int)ThemeInCollection);
  return v4;
}
