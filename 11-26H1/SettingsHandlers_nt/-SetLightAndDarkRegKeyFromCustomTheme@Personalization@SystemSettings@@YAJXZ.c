/*
 * XREFs of ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ @ 0x1801A6938
 * Callers:
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x1801A610C (-SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV-$unique_ptr@VTouchKeyboardCustom.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801A94C4 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 * Callees:
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5B14 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z @ 0x1801A6788 (-SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z.c)
 *     ?SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z @ 0x1801A6AC8 (-SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z.c)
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
    v6 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  v7 = &v6[144 * SystemSettings::Personalization::c_textinputCustomThemeIndex];
  v27 = *((_OWORD *)v7 + 1);
  v28 = *((_OWORD *)v7 + 2);
  v29 = *((_OWORD *)v7 + 3);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyLabelColor",
    (const unsigned __int16 *)1,
    v27,
    v5);
  LOBYTE(v8) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"SuggestionTextColor",
    v8,
    SBYTE8(v27),
    v9);
  LOBYTE(v10) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyColor",
    v10,
    v28,
    v11);
  LOBYTE(v12) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundSolidColor",
    v12,
    SBYTE8(v29),
    v13);
  LOBYTE(v14) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundType",
    v14,
    (bool)L"solid",
    v15);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundImageStretchType",
    0LL,
    0,
    v16);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundImagePath",
    0LL,
    0,
    v17);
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
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"AccentColor",
    0LL,
    0,
    v21);
  SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(
    (SystemSettings::Personalization *)L"ChineseSimplifiedImeBackgroundImageOpacity",
    0LL,
    -1,
    v22);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"ChineseSimplifiedImeBackgroundImageStretchType",
    0LL,
    0,
    v23);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"ChineseSimplifiedImeBackgroundImagePath",
    0LL,
    0,
    v24);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"ChineseSimplifiedImeTextColor",
    0LL,
    0,
    v25);
  return 0LL;
}
