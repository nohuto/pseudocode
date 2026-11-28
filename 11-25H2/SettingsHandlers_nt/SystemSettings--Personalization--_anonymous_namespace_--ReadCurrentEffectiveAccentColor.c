/*
 * XREFs of SystemSettings::Personalization::_anonymous_namespace_::ReadCurrentEffectiveAccentColor @ 0x180189CB4
 * Callers:
 *     ?ReadEffectiveColor@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJPEAUColor@UI@Windows@@@Z @ 0x180189D60 (-ReadEffectiveColor@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJPEAUColor.c)
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180035144 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x18009C174 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureThemeColorsChangedSubscription@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x1801FACE0 (-EnsureThemeColorsChangedSubscription@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::_anonymous_namespace_::ReadCurrentEffectiveAccentColor(
        SystemSettings::Personalization::ColorSingleton *this,
        _DWORD *a2)
{
  int InitResultWait; // esi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  *a2 = 0;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
  {
    v5 = 290LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)InitResultWait);
    return (unsigned int)InitResultWait;
  }
  InitResultWait = SystemSettings::Personalization::ColorSingleton::EnsureThemeColorsChangedSubscription(this);
  if ( InitResultWait < 0 )
  {
    v5 = 291LL;
    goto LABEL_5;
  }
  return SystemSettings::Personalization::ColorSingleton::GetColor((__int64)this);
}
