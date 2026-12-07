/*
 * XREFs of SystemSettings::Personalization::_anonymous_namespace_::ReadCurrentEffectiveAccentColor
 * Callers:
 *     ?ReadEffectiveColor@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJPEAUColor@UI@Windows@@@Z
 * Callees:
 *     ?EnsureThemeColorsChangedSubscription@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::_anonymous_namespace_::ReadCurrentEffectiveAccentColor(
        SystemSettings::Personalization::ColorSingleton *this,
        _DWORD *a2)
{
  int InitResultWait; // esi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      288LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  *a2 = 0;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
  {
    v6 = 290LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)InitResultWait);
    return (unsigned int)InitResultWait;
  }
  InitResultWait = SystemSettings::Personalization::ColorSingleton::EnsureThemeColorsChangedSubscription(this);
  if ( InitResultWait < 0 )
  {
    v6 = 291LL;
    goto LABEL_5;
  }
  return SystemSettings::Personalization::ColorSingleton::GetColor((__int64)this, 3LL, (__int64)a2);
}
