/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__preBakedTextInputThemeListLight__ @ 0x18002A990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__preBakedTextInputThemeListLight__()
{
  wchar_t **v0; // r11
  int v1; // r8d
  wchar_t **i; // rdx
  int v3; // r8d
  wchar_t **v4; // rdx
  int v5; // r8d
  wchar_t **v6; // rdx
  int v7; // r8d
  wchar_t **v8; // rdx
  int v9; // r8d
  wchar_t **v10; // rdx
  int v11; // r8d
  wchar_t **v12; // rdx
  int v13; // r8d
  wchar_t **v14; // rdx
  int v15; // r10d
  wchar_t **v16; // r9
  __int64 v17; // rcx
  int v18; // edx
  int v19; // edx
  int v20; // r10d
  wchar_t **v21; // r9
  __int64 v22; // rcx
  int v23; // edx
  int v24; // edx
  int v25; // r10d
  wchar_t **v26; // r9
  __int64 v27; // rcx
  int v28; // edx
  int v29; // edx
  int v30; // r10d
  wchar_t **v31; // r9
  __int64 v32; // rax
  int v33; // edx
  int v34; // edx
  int v35; // r8d
  wchar_t **v36; // rdx
  int v37; // r8d
  wchar_t **v38; // rdx
  int v39; // r8d
  wchar_t **v40; // rdx
  int v41; // r8d
  wchar_t **v42; // rdx
  int v43; // edx

  v0 = &off_1802F7640;
  v1 = 0;
  for ( i = &off_1802F7640; (__int64)i < (__int64)&off_1802F7688; i += 3 )
  {
    if ( !**i )
    {
      dword_18041EF54 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v1);
      break;
    }
    ++v1;
  }
  byte_18041EF79 = 0;
  dword_18041EF80 = 1;
  qword_18041EF88 = (__int64)L"DarkTheme";
  qword_18041EF90 = (__int64)L"255,255,255";
  qword_18041EFB8 = (__int64)L"28,28,28";
  qword_18041EF98 = (__int64)L"255,255,255";
  qword_18041EFF8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_Dark";
  qword_18041EFA0 = (__int64)&LocaleName;
  qword_18041F000 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Dark_Button";
  v3 = 0;
  dword_18041EFA8 = 87;
  v4 = &off_1802F7640;
  qword_18041EFB0 = (__int64)L"theme";
  qword_18041EFC0 = (__int64)&LocaleName;
  qword_18041EFC8 = (__int64)&LocaleName;
  qword_18041EFD0 = (__int64)&LocaleName;
  qword_18041EFD8 = (__int64)&LocaleName;
  dword_18041EFE0 = 0;
  qword_18041EFE8 = (__int64)&LocaleName;
  qword_18041EFF0 = (__int64)L"Dark";
  byte_18041F008 = 0;
  byte_18041F00A = 0;
  while ( (__int64)v4 < (__int64)&off_1802F7688 )
  {
    if ( !**v4 )
    {
      dword_18041EFE4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v3);
      break;
    }
    ++v3;
    v4 += 3;
  }
  byte_18041F009 = 0;
  qword_18041F018 = (__int64)L"ColorPopTheme";
  dword_18041F010 = 2;
  qword_18041F048 = (__int64)L"systemaccent";
  v5 = 0;
  qword_18041F020 = (__int64)L"0,0,0";
  qword_18041F088 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_ColorPop";
  v6 = &off_1802F7640;
  qword_18041F028 = (__int64)L"0,0,0";
  qword_18041F090 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_ColorPop_Button";
  qword_18041F030 = (__int64)L"255,255,255";
  dword_18041F038 = 60;
  qword_18041F040 = (__int64)L"theme";
  qword_18041F050 = (__int64)&LocaleName;
  qword_18041F058 = (__int64)&LocaleName;
  qword_18041F060 = (__int64)&LocaleName;
  qword_18041F068 = (__int64)&LocaleName;
  dword_18041F070 = 0;
  qword_18041F078 = (__int64)&LocaleName;
  qword_18041F080 = (__int64)&LocaleName;
  byte_18041F098 = 0;
  byte_18041F09A = 0;
  while ( (__int64)v6 < (__int64)&off_1802F7688 )
  {
    if ( !**v6 )
    {
      dword_18041F074 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v5);
      break;
    }
    ++v5;
    v6 += 3;
  }
  byte_18041F099 = 0;
  qword_18041F0A8 = (__int64)L"BlackWhiteTheme";
  v7 = 0;
  dword_18041F0A0 = 3;
  qword_18041F0D0 = (__int64)L"monochrome";
  v8 = &off_1802F7640;
  qword_18041F0B0 = (__int64)L"0,0,0";
  qword_18041F118 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_BlackWhite";
  qword_18041F120 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlackWhite_Button";
  qword_18041F0B8 = (__int64)L"0,0,0";
  qword_18041F0C0 = (__int64)L"255,255,255";
  dword_18041F0C8 = 0;
  qword_18041F0D8 = (__int64)L"255,255,255";
  qword_18041F0E0 = (__int64)&LocaleName;
  qword_18041F0E8 = (__int64)&LocaleName;
  qword_18041F0F0 = (__int64)L"0,0,0";
  qword_18041F0F8 = (__int64)L"0,0,0";
  dword_18041F100 = 0;
  qword_18041F108 = (__int64)&LocaleName;
  qword_18041F110 = (__int64)&LocaleName;
  byte_18041F128 = 1;
  byte_18041F12A = 0;
  while ( (__int64)v8 < (__int64)&off_1802F7688 )
  {
    if ( !**v8 )
    {
      dword_18041F104 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v7);
      break;
    }
    ++v7;
    v8 += 3;
  }
  byte_18041F129 = 0;
  qword_18041F138 = (__int64)L"PoppyRedTheme";
  dword_18041F130 = 4;
  qword_18041F168 = (__int64)L"158,61,41";
  v9 = 0;
  qword_18041F140 = (__int64)L"255,255,255";
  qword_18041F188 = (__int64)L"195,56,28";
  v10 = &off_1802F7640;
  qword_18041F148 = (__int64)L"255,255,255";
  qword_18041F1A8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_PoppyRed";
  qword_18041F1B0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PoppyRed_Button";
  qword_18041F150 = (__int64)L"255,255,255";
  dword_18041F158 = 87;
  qword_18041F160 = (__int64)L"blade";
  qword_18041F170 = (__int64)&LocaleName;
  qword_18041F178 = (__int64)&LocaleName;
  qword_18041F180 = (__int64)&LocaleName;
  dword_18041F190 = 0;
  qword_18041F198 = (__int64)&LocaleName;
  qword_18041F1A0 = (__int64)L"Dark";
  byte_18041F1B8 = 0;
  byte_18041F1BA = 0;
  while ( (__int64)v10 < (__int64)&off_1802F7688 )
  {
    if ( !**v10 )
    {
      dword_18041F194 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v9);
      break;
    }
    ++v9;
    v10 += 3;
  }
  byte_18041F1B9 = 0;
  qword_18041F1C8 = (__int64)L"IceBlueTheme";
  v11 = 0;
  dword_18041F1C0 = 5;
  qword_18041F1F8 = (__int64)L"116,130,139";
  v12 = &off_1802F7640;
  qword_18041F1D0 = (__int64)L"255,255,255";
  qword_18041F218 = (__int64)L"60,105,141";
  qword_18041F238 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_IceBlue";
  qword_18041F240 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IceBlue_Button";
  qword_18041F1D8 = (__int64)L"255,255,255";
  qword_18041F1E0 = (__int64)L"255,255,255";
  dword_18041F1E8 = 87;
  qword_18041F1F0 = (__int64)L"blade";
  qword_18041F200 = (__int64)&LocaleName;
  qword_18041F208 = (__int64)&LocaleName;
  qword_18041F210 = (__int64)&LocaleName;
  dword_18041F220 = 0;
  qword_18041F228 = (__int64)&LocaleName;
  qword_18041F230 = (__int64)L"Dark";
  byte_18041F248 = 0;
  byte_18041F24A = 0;
  while ( (__int64)v12 < (__int64)&off_1802F7688 )
  {
    if ( !**v12 )
    {
      dword_18041F224 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v11);
      break;
    }
    ++v11;
    v12 += 3;
  }
  byte_18041F249 = 0;
  qword_18041F258 = (__int64)L"PlatinumTheme";
  v13 = 0;
  dword_18041F250 = 6;
  qword_18041F288 = (__int64)L"101,103,104";
  v14 = &off_1802F7640;
  qword_18041F260 = (__int64)L"255,255,255";
  qword_18041F2A8 = (__int64)L"93,96,98";
  qword_18041F2C8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_Platinum";
  qword_18041F2D0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Platinum_Button";
  qword_18041F268 = (__int64)L"255,255,255";
  qword_18041F270 = (__int64)L"255,255,255";
  dword_18041F278 = 87;
  qword_18041F280 = (__int64)L"blade";
  qword_18041F290 = (__int64)&LocaleName;
  qword_18041F298 = (__int64)&LocaleName;
  qword_18041F2A0 = (__int64)&LocaleName;
  dword_18041F2B0 = 0;
  qword_18041F2B8 = (__int64)&LocaleName;
  qword_18041F2C0 = (__int64)L"Dark";
  byte_18041F2D8 = 0;
  byte_18041F2DA = 0;
  while ( (__int64)v14 < (__int64)&off_1802F7688 )
  {
    if ( !**v14 )
    {
      dword_18041F2B4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v13);
      break;
    }
    ++v13;
    v14 += 3;
  }
  byte_18041F2D9 = 0;
  qword_18041F2E8 = (__int64)L"TangerineTidesTheme";
  dword_18041F2E0 = 7;
  qword_18041F338 = (__int64)L"187,59,33";
  qword_18041F2F0 = (__int64)L"0,0,0";
  qword_18041F348 = (__int64)L"TouchKeyboardThemeLight003.jpg";
  v15 = 0;
  qword_18041F2F8 = (__int64)L"0,0,0";
  qword_18041F358 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_TangerineTides";
  v16 = &off_1802F7640;
  qword_18041F300 = (__int64)L"255,255,255";
  qword_18041F360 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_TangerineTides_Button";
  dword_18041F308 = 60;
  qword_18041F310 = (__int64)L"image";
  qword_18041F318 = (__int64)&LocaleName;
  qword_18041F320 = (__int64)&LocaleName;
  qword_18041F328 = (__int64)&LocaleName;
  qword_18041F330 = (__int64)&LocaleName;
  dword_18041F340 = 54;
  qword_18041F350 = (__int64)&LocaleName;
  byte_18041F368 = 0;
  byte_18041F36A = 0;
  while ( (__int64)v16 < (__int64)&off_1802F7688 )
  {
    v17 = 0LL;
    do
    {
      v18 = aFill[v17++];
      v19 = v18 - (*v16)[v17 - 1];
    }
    while ( !v19 && v17 != 5 );
    if ( !v19 )
    {
      dword_18041F344 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v15);
      break;
    }
    ++v15;
    v16 += 3;
  }
  byte_18041F369 = 0;
  qword_18041F378 = (__int64)L"LilacRiverTheme";
  v20 = 0;
  dword_18041F370 = 8;
  qword_18041F3C8 = (__int64)L"113,60,183";
  v21 = &off_1802F7640;
  qword_18041F380 = (__int64)L"0,0,0";
  qword_18041F3D8 = (__int64)L"TouchKeyboardThemeLight001.jpg";
  qword_18041F3E8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_LilacRiver";
  qword_18041F3F0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_LilacRiver_Button";
  qword_18041F388 = (__int64)L"0,0,0";
  qword_18041F390 = (__int64)L"255,255,255";
  dword_18041F398 = 60;
  qword_18041F3A0 = (__int64)L"image";
  qword_18041F3A8 = (__int64)&LocaleName;
  qword_18041F3B0 = (__int64)&LocaleName;
  qword_18041F3B8 = (__int64)&LocaleName;
  qword_18041F3C0 = (__int64)&LocaleName;
  dword_18041F3D0 = 54;
  qword_18041F3E0 = (__int64)&LocaleName;
  byte_18041F3F8 = 0;
  byte_18041F3FA = 0;
  while ( (__int64)v21 < (__int64)&off_1802F7688 )
  {
    v22 = 0LL;
    do
    {
      v23 = aFill[v22++];
      v24 = v23 - (*v21)[v22 - 1];
    }
    while ( !v24 && v22 != 5 );
    if ( !v24 )
    {
      dword_18041F3D4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v20);
      break;
    }
    ++v20;
    v21 += 3;
  }
  byte_18041F3F9 = 0;
  qword_18041F408 = (__int64)L"SilkyDawnTheme";
  v25 = 0;
  dword_18041F400 = 9;
  qword_18041F458 = (__int64)L"164,73,24";
  v26 = &off_1802F7640;
  qword_18041F410 = (__int64)L"0,0,0";
  qword_18041F468 = (__int64)L"TouchKeyboardThemeLight002.jpg";
  qword_18041F478 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_SilkyDawn";
  qword_18041F480 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_SilkyDawn_Button";
  qword_18041F418 = (__int64)L"0,0,0";
  qword_18041F420 = (__int64)L"255,255,255";
  dword_18041F428 = 60;
  qword_18041F430 = (__int64)L"image";
  qword_18041F438 = (__int64)&LocaleName;
  qword_18041F440 = (__int64)&LocaleName;
  qword_18041F448 = (__int64)&LocaleName;
  qword_18041F450 = (__int64)&LocaleName;
  dword_18041F460 = 54;
  qword_18041F470 = (__int64)&LocaleName;
  byte_18041F488 = 0;
  byte_18041F48A = 0;
  while ( (__int64)v26 < (__int64)&off_1802F7688 )
  {
    v27 = 0LL;
    do
    {
      v28 = aFill[v27++];
      v29 = v28 - (*v26)[v27 - 1];
    }
    while ( !v29 && v27 != 5 );
    if ( !v29 )
    {
      dword_18041F464 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v25);
      break;
    }
    ++v25;
    v26 += 3;
  }
  qword_18041F4C0 = (__int64)L"image";
  qword_18041F498 = (__int64)L"IndigoBreezeTheme";
  byte_18041F489 = 0;
  qword_18041F4F8 = (__int64)L"TouchKeyboardThemeLight000.jpg";
  v30 = 0;
  dword_18041F490 = 10;
  qword_18041F508 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_IndigoBreeze";
  v31 = &off_1802F7640;
  qword_18041F4A0 = (__int64)L"0,0,0";
  qword_18041F510 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IndigoBreeze_Button";
  qword_18041F4A8 = (__int64)L"0,0,0";
  qword_18041F4B0 = (__int64)L"255,255,255";
  dword_18041F4B8 = 60;
  qword_18041F4C8 = (__int64)&LocaleName;
  qword_18041F4D0 = (__int64)&LocaleName;
  qword_18041F4D8 = (__int64)&LocaleName;
  qword_18041F4E0 = (__int64)&LocaleName;
  qword_18041F4E8 = (__int64)L"19,124,132";
  dword_18041F4F0 = 54;
  qword_18041F500 = (__int64)&LocaleName;
  byte_18041F518 = 0;
  byte_18041F51A = 0;
  while ( (__int64)v31 < (__int64)&off_1802F7688 )
  {
    v32 = 0LL;
    do
    {
      v33 = aFill[v32++];
      v34 = v33 - (*v31)[v32 - 1];
    }
    while ( !v34 && v32 != 5 );
    if ( !v34 )
    {
      dword_18041F4F4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v30);
      break;
    }
    ++v30;
    v31 += 3;
  }
  byte_18041F519 = 0;
  qword_18041F528 = (__int64)L"PinkBlueTheme";
  dword_18041F520 = 11;
  qword_18041F560 = (__int64)L"246,231,242";
  v35 = 0;
  qword_18041F530 = (__int64)L"0,0,0";
  qword_18041F568 = (__int64)L"210,233,255";
  v36 = &off_1802F7640;
  qword_18041F538 = (__int64)L"0,0,0";
  qword_18041F578 = (__int64)L"160,53,147";
  qword_18041F598 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_PinkBlue";
  qword_18041F5A0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkBlue_Button";
  qword_18041F540 = (__int64)L"255,255,255";
  dword_18041F548 = 0;
  qword_18041F550 = (__int64)L"vertgradient";
  qword_18041F558 = (__int64)&LocaleName;
  qword_18041F570 = (__int64)&LocaleName;
  dword_18041F580 = 0;
  qword_18041F588 = (__int64)&LocaleName;
  qword_18041F590 = (__int64)&LocaleName;
  byte_18041F5A8 = 0;
  byte_18041F5AA = 0;
  while ( (__int64)v36 < (__int64)&off_1802F7688 )
  {
    if ( !**v36 )
    {
      dword_18041F584 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v35);
      break;
    }
    ++v35;
    v36 += 3;
  }
  byte_18041F5A9 = 0;
  qword_18041F5B8 = (__int64)L"GreenPurpleTheme";
  v37 = 0;
  dword_18041F5B0 = 12;
  qword_18041F5F0 = (__int64)L"227,246,230";
  v38 = &off_1802F7640;
  qword_18041F5C0 = (__int64)L"0,0,0";
  qword_18041F5F8 = (__int64)L"230,231,255";
  qword_18041F608 = (__int64)L"20,139,61";
  qword_18041F628 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_GreenPurple";
  qword_18041F630 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_GreenPurple_Button";
  qword_18041F5C8 = (__int64)L"0,0,0";
  qword_18041F5D0 = (__int64)L"255,255,255";
  dword_18041F5D8 = 0;
  qword_18041F5E0 = (__int64)L"vertgradient";
  qword_18041F5E8 = (__int64)&LocaleName;
  qword_18041F600 = (__int64)&LocaleName;
  dword_18041F610 = 0;
  qword_18041F618 = (__int64)&LocaleName;
  qword_18041F620 = (__int64)&LocaleName;
  byte_18041F638 = 0;
  byte_18041F63A = 0;
  while ( (__int64)v38 < (__int64)&off_1802F7688 )
  {
    if ( !**v38 )
    {
      dword_18041F614 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v37);
      break;
    }
    ++v37;
    v38 += 3;
  }
  byte_18041F639 = 0;
  qword_18041F648 = (__int64)L"PinkOrangeTheme";
  v39 = 0;
  dword_18041F640 = 13;
  qword_18041F680 = (__int64)L"244,159,203";
  v40 = &off_1802F7640;
  qword_18041F650 = (__int64)L"0,0,0";
  qword_18041F688 = (__int64)L"249,193,148";
  qword_18041F698 = (__int64)L"198,54,28";
  qword_18041F6B8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_PinkOrange";
  qword_18041F6C0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkOrange_Button";
  qword_18041F658 = (__int64)L"0,0,0";
  qword_18041F660 = (__int64)L"255,255,255";
  dword_18041F668 = 60;
  qword_18041F670 = (__int64)L"vertgradient";
  qword_18041F678 = (__int64)&LocaleName;
  qword_18041F690 = (__int64)&LocaleName;
  dword_18041F6A0 = 0;
  qword_18041F6A8 = (__int64)&LocaleName;
  qword_18041F6B0 = (__int64)&LocaleName;
  byte_18041F6C8 = 0;
  byte_18041F6CA = 0;
  while ( (__int64)v40 < (__int64)&off_1802F7688 )
  {
    if ( !**v40 )
    {
      dword_18041F6A4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v39);
      break;
    }
    ++v39;
    v40 += 3;
  }
  byte_18041F6C9 = 0;
  qword_18041F6D8 = (__int64)L"BlueGreenTheme";
  v41 = 0;
  dword_18041F6D0 = 14;
  qword_18041F710 = (__int64)L"124,220,245";
  v42 = &off_1802F7640;
  qword_18041F6E0 = (__int64)L"0,0,0";
  qword_18041F718 = (__int64)L"132,255,196";
  qword_18041F748 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_BlueGreen";
  qword_18041F750 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlueGreen_Button";
  qword_18041F6E8 = (__int64)L"0,0,0";
  qword_18041F6F0 = (__int64)L"255,255,255";
  dword_18041F6F8 = 60;
  qword_18041F700 = (__int64)L"vertgradient";
  qword_18041F708 = (__int64)&LocaleName;
  qword_18041F720 = (__int64)&LocaleName;
  qword_18041F728 = (__int64)L"19,124,132";
  dword_18041F730 = 0;
  qword_18041F738 = (__int64)&LocaleName;
  qword_18041F740 = (__int64)&LocaleName;
  byte_18041F758 = 0;
  byte_18041F75A = 0;
  while ( (__int64)v42 < (__int64)&off_1802F7688 )
  {
    if ( !**v42 )
    {
      dword_18041F734 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v41);
      break;
    }
    ++v41;
    v42 += 3;
  }
  byte_18041F759 = 0;
  qword_18041F768 = (__int64)L"CustomTheme";
  v43 = 0;
  dword_18041F760 = 15;
  qword_18041F790 = (__int64)L"custom";
  qword_18041F798 = (__int64)L"243,243,243";
  qword_18041F7D8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_Custom";
  qword_18041F7E0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_CustomTheme_Button";
  qword_18041F770 = (__int64)L"0,0,0";
  qword_18041F778 = (__int64)L"0,0,0";
  qword_18041F780 = (__int64)L"255,255,255";
  dword_18041F788 = 0;
  qword_18041F7A0 = (__int64)&LocaleName;
  qword_18041F7A8 = (__int64)&LocaleName;
  qword_18041F7B0 = (__int64)&LocaleName;
  qword_18041F7B8 = (__int64)&LocaleName;
  dword_18041F7C0 = 0;
  qword_18041F7C8 = (__int64)&LocaleName;
  qword_18041F7D0 = (__int64)&LocaleName;
  byte_18041F7E8 = 0;
  byte_18041F7EA = 0;
  while ( (__int64)v0 < (__int64)&off_1802F7688 )
  {
    if ( !**v0 )
    {
      dword_18041F7C4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v43);
      break;
    }
    ++v43;
    v0 += 3;
  }
  byte_18041F7E9 = 1;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__preBakedTextInputThemeListLight__);
}
