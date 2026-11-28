/*
 * XREFs of ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x1801AAAD0
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018BB20 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?GetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018CDB0 (-GetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?GetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018CF80 (-GetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTR.c)
 *     ?GetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018D5D0 (-GetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UE.c)
 *     ?GetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018D7A0 (-GetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?GetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018D970 (-GetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettin.c)
 *     ?GetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018DB40 (-GetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A4568 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x1801A4B74 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 *     ?GetAccentColor@Personalization@SystemSettings@@YAKXZ @ 0x1801A4C88 (-GetAccentColor@Personalization@SystemSettings@@YAKXZ.c)
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x1801A4E08 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z @ 0x1801A551C (-GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z.c)
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A558C (-GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemM.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5B14 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        SystemSettings::Personalization *a2,
        unsigned int *a3,
        unsigned int a4)
{
  double v4; // xmm2_8
  bool IsAppLightTheme; // si
  const unsigned __int16 *v8; // r8
  unsigned int *v9; // r8
  unsigned int *v10; // r8
  unsigned int *v11; // r8
  unsigned int *v12; // r8
  unsigned int *v13; // r8
  SystemSettings::Personalization *v14; // rcx
  int unused; // eax
  unsigned int *v16; // r8
  const unsigned __int16 *v17; // r8
  char *v18; // rax
  SystemSettings::Personalization *v19; // rcx
  HSTRING *v20; // r8
  unsigned int v21; // ebx
  __int64 v22; // rdx
  SystemSettings::Personalization *v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // r9d
  bool v26; // al
  unsigned int v27; // ecx
  int v28; // ebx
  _BYTE *v29; // rcx
  _BYTE *v30; // rcx
  int v31; // ebx
  _BYTE *v32; // rcx
  bool v33; // zf
  int v34; // ebx
  _BYTE *v35; // rcx
  int v36; // ebx
  _BYTE *v37; // rcx
  HSTRING__ v38; // [rsp+20h] [rbp-50h] BYREF
  HSTRING__ v39; // [rsp+24h] [rbp-4Ch] BYREF
  _BYTE v40[32]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v41[32]; // [rsp+48h] [rbp-28h] BYREF

  v38.unused = 0;
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this, (__int64)a2, (__int64)a3, a4);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"WindowColor", v8)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320C88, (const unsigned __int16 *)v9) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 157) )
    {
      std::wstring::wstring((__int64)v41, *((_QWORD *)qword_1803A9F18 + 8));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v41);
      goto LABEL_42;
    }
    v39.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v39, v9) >= 0 )
      goto LABEL_66;
    if ( IsAppLightTheme )
    {
      std::wstring::wstring((__int64)v40, qword_1803A8B38);
      v36 = 1;
      v37 = v40;
    }
    else
    {
      std::wstring::wstring((__int64)v41, qword_1803A94C8);
      v36 = 2;
      v37 = v41;
    }
    v38.unused = v36;
    *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v37);
    if ( (v36 & 2) != 0 )
    {
      LOBYTE(v36) = v36 & 0xFD;
      std::wstring::_Tidy_deallocate((__int64)v41);
    }
    v33 = (v36 & 1) == 0;
    goto LABEL_74;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyLabelColor", (const unsigned __int16 *)v9)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320B78, (const unsigned __int16 *)v10) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 152) )
    {
      std::wstring::wstring((__int64)v41, *((_QWORD *)qword_1803A9F18 + 3));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v41);
      goto LABEL_42;
    }
    v39.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v39, v10) >= 0 )
      goto LABEL_66;
    if ( *((_BYTE *)qword_1803A9F18 + 153) )
    {
      std::wstring::wstring((__int64)v41, *((_QWORD *)qword_1803A9F18 + 4));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v41);
      goto LABEL_42;
    }
    if ( IsAppLightTheme )
    {
      std::wstring::wstring((__int64)v40, qword_1803A8B10);
      v34 = 4;
      v35 = v40;
    }
    else
    {
      std::wstring::wstring((__int64)v41, qword_1803A94A0);
      v34 = 8;
      v35 = v41;
    }
    v38.unused = v34;
    *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v35);
    if ( (v34 & 8) != 0 )
    {
      LOBYTE(v34) = v34 & 0xF7;
      std::wstring::_Tidy_deallocate((__int64)v41);
    }
    v33 = (v34 & 4) == 0;
    goto LABEL_74;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"SuggestionTextColor", (const unsigned __int16 *)v10)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320BB0, (const unsigned __int16 *)v11) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 153) )
    {
      std::wstring::wstring((__int64)v41, *((_QWORD *)qword_1803A9F18 + 4));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v41);
      goto LABEL_42;
    }
    v39.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v39, v11) >= 0 )
    {
LABEL_66:
      unused = v39.unused;
      goto LABEL_67;
    }
    if ( IsAppLightTheme )
    {
      std::wstring::wstring((__int64)v40, qword_1803A8B18);
      v31 = 16;
      v32 = v40;
    }
    else
    {
      std::wstring::wstring((__int64)v41, qword_1803A94A8);
      v31 = 32;
      v32 = v41;
    }
    v38.unused = v31;
    *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v32);
    if ( (v31 & 0x20) != 0 )
    {
      LOBYTE(v31) = v31 & 0xDF;
      std::wstring::_Tidy_deallocate((__int64)v41);
    }
    v33 = (v31 & 0x10) == 0;
LABEL_74:
    if ( v33 )
      return;
    goto LABEL_75;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyColor", (const unsigned __int16 *)v11)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320BF8, (const unsigned __int16 *)v12) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 154) )
    {
      std::wstring::wstring((__int64)v40, *((_QWORD *)qword_1803A9F18 + 5));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v40);
      goto LABEL_75;
    }
    v39.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v39, v12) < 0 )
    {
      if ( IsAppLightTheme )
      {
        std::wstring::wstring((__int64)v41, qword_1803A8B20);
        v28 = 64;
        v29 = v41;
      }
      else
      {
        std::wstring::wstring((__int64)v40, qword_1803A94B0);
        v28 = 128;
        v29 = v40;
      }
      v38.unused = v28;
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v29);
      if ( (v28 & 0x80u) != 0 )
      {
        LOBYTE(v28) = v28 & 0x7F;
        std::wstring::_Tidy_deallocate((__int64)v40);
      }
      if ( (v28 & 0x40) == 0 )
        return;
LABEL_42:
      v30 = v41;
LABEL_76:
      std::wstring::_Tidy_deallocate((__int64)v30);
      return;
    }
    goto LABEL_66;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"AccentColor", (const unsigned __int16 *)v12) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 208) )
    {
      std::wstring::wstring((__int64)v40, *((_QWORD *)qword_1803A9F18 + 12));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v40);
LABEL_75:
      v30 = v40;
      goto LABEL_76;
    }
    v38.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v38, v13) < 0 )
    {
      unused = SystemSettings::Personalization::GetAccentColor(v14);
      goto LABEL_67;
    }
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"CHSIMESuggestionTextColor", (const unsigned __int16 *)v13) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 214) )
    {
      std::wstring::wstring((__int64)v40, *((_QWORD *)qword_1803A9F18 + 25));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v40);
      goto LABEL_75;
    }
    v38.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v38, v16) < 0 )
    {
      if ( *((_BYTE *)qword_1803A9F18 + 153) )
      {
        std::wstring::wstring((__int64)v40, *((_QWORD *)qword_1803A9F18 + 4));
        *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v40);
        goto LABEL_75;
      }
      unused = !IsAppLightTheme ? 0xFFFFFF : 0;
LABEL_67:
      *a3 = unused;
      return;
    }
LABEL_13:
    unused = v38.unused;
    goto LABEL_67;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319230, (const unsigned __int16 *)v16) )
  {
    if ( !*((_BYTE *)qword_1803A9F18 + 208) )
    {
      v18 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
      if ( !IsAppLightTheme )
        v18 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
      unused = SystemSettings::Personalization::GetMicrophoneItemBackgroundColor(
                 (SystemSettings::Personalization *)&v18[144
                                                       * SystemSettings::Personalization::c_textinputCustomThemeIndex],
                 qword_1803A9F18,
                 v4);
      goto LABEL_67;
    }
    goto LABEL_29;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319B18, v17) )
    return;
  if ( *((_BYTE *)qword_1803A9F18 + 208) )
  {
LABEL_29:
    std::wstring::wstring((__int64)v40, *((_QWORD *)qword_1803A9F18 + 12));
    v21 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v40);
    std::wstring::_Tidy_deallocate((__int64)v40);
    unused = SystemSettings::Personalization::GetMarkerColorFromCOLORREF((SystemSettings::Personalization *)v21);
    goto LABEL_67;
  }
  SystemSettings::Personalization::GenerateCustomThemeAccentColors(v19, (__int64)qword_1803A9F18, v20);
  v26 = SystemSettings::Personalization::IsAppLightTheme(v23, v22, v24, v25);
  v27 = SystemSettings::Personalization::m_accentColorLight2;
  if ( v26 )
    v27 = SystemSettings::Personalization::m_accentColorDark1;
  *a3 = v27;
}
