/*
 * XREFs of ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ
 * Callers:
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 * Callees:
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z
 *     ?SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z
 */

__int64 __fastcall SystemSettings::Personalization::SetLightAndDarkRegKeyFromCustomTheme(
        SystemSettings::Personalization *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  bool v4; // zf
  const unsigned __int16 *v5; // r9
  char *v6; // rax
  char *v7; // rcx
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // r9
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // r9
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // r9
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // r9
  const unsigned __int16 *v16; // r9
  const unsigned __int16 *v17; // r9
  const unsigned __int16 *v18; // rdx
  unsigned int *v19; // r9
  unsigned int *v20; // r9
  const unsigned __int16 *v21; // r9
  unsigned int *v22; // r9
  const unsigned __int16 *v23; // r9
  const unsigned __int16 *v24; // r9
  const unsigned __int16 *v25; // r9
  __int128 v27; // [rsp+30h] [rbp-88h]
  __int128 v28; // [rsp+40h] [rbp-78h]
  __int128 v29; // [rsp+50h] [rbp-68h]

  v4 = !SystemSettings::Personalization::IsAppLightTheme(this, a2, a3, a4);
  v6 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( v4 )
  {
    v6 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  }
  v7 = &v6[144 * (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex];
  v27 = *((_OWORD *)v7 + 1);
  v28 = *((_OWORD *)v7 + 2);
  v29 = *((_OWORD *)v7 + 3);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    L"KeyLabelColor",
    (const unsigned __int16 *)1,
    (const BYTE *)v27,
    v5);
  LOBYTE(v8) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    L"SuggestionTextColor",
    v8,
    *((const BYTE **)&v27 + 1),
    v9);
  LOBYTE(v10) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(L"KeyColor", v10, (const BYTE *)v28, v11);
  LOBYTE(v12) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    L"KeyboardBackgroundSolidColor",
    v12,
    *((const BYTE **)&v29 + 1),
    v13);
  LOBYTE(v14) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    L"KeyboardBackgroundType",
    v14,
    (const BYTE *)L"solid",
    v15);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(L"KeyboardBackgroundImageStretchType", 0LL, 0LL, v16);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(L"KeyboardBackgroundImagePath", 0LL, 0LL, v17);
  LOBYTE(v18) = 1;
  SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyTransparency",
    v18,
    SDWORD2(v28),
    v19);
  SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundImageOpacity",
    0LL,
    -1,
    v20);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(L"AccentColor", 0LL, 0LL, v21);
  SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(
    (SystemSettings::Personalization *)L"ChineseSimplifiedImeBackgroundImageOpacity",
    0LL,
    -1,
    v22);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    L"ChineseSimplifiedImeBackgroundImageStretchType",
    0LL,
    0LL,
    v23);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    L"ChineseSimplifiedImeBackgroundImagePath",
    0LL,
    0LL,
    v24);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(L"ChineseSimplifiedImeTextColor", 0LL, 0LL, v25);
  return 0LL;
}
