/*
 * XREFs of ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 *     ?GetAccentColor@Personalization@SystemSettings@@YAKXZ
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z
 *     ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=10
void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        SystemSettings::Personalization *a2,
        unsigned int *a3,
        unsigned int a4)
{
  bool IsAppLightTheme; // si
  const unsigned __int16 *v7; // r8
  unsigned int *v8; // r8
  unsigned int v9; // r9d
  unsigned int *v10; // r8
  unsigned int v11; // r9d
  unsigned int *v12; // r8
  unsigned int v13; // r9d
  unsigned int *v14; // r8
  unsigned int v15; // r9d
  unsigned int *v16; // r8
  unsigned int v17; // r9d
  SystemSettings::Personalization *v18; // rcx
  int unused; // eax
  unsigned int *v20; // r8
  unsigned int v21; // r9d
  const unsigned __int16 *v22; // r8
  unsigned int v23; // r9d
  char *v24; // rax
  SystemSettings::Personalization *v25; // rcx
  HSTRING *v26; // r8
  unsigned int v27; // ebx
  __int64 v28; // rdx
  SystemSettings::Personalization *v29; // rcx
  __int64 v30; // r8
  unsigned int v31; // r9d
  bool v32; // al
  unsigned int v33; // ecx
  int v34; // ebx
  _BYTE *v35; // rcx
  _BYTE *v36; // rcx
  int v37; // ebx
  _BYTE *v38; // rcx
  bool v39; // zf
  int v40; // ebx
  _BYTE *v41; // rcx
  int v42; // ebx
  _BYTE *v43; // rcx
  HSTRING__ v44; // [rsp+20h] [rbp-50h] BYREF
  HSTRING__ v45; // [rsp+24h] [rbp-4Ch] BYREF
  _BYTE v46[32]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v47[32]; // [rsp+48h] [rbp-28h] BYREF

  v44.unused = 0;
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this, (__int64)a2, (__int64)a3, a4);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"WindowColor", v7)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320C88, (const unsigned __int16 *)v8) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 157) )
    {
      std::wstring::wstring((__int64)v47, *((_QWORD *)qword_1803A9F18 + 8));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v47);
      goto LABEL_42;
    }
    v45.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v45, v8, v9) >= 0 )
    {
      goto LABEL_66;
    }
    if ( IsAppLightTheme )
    {
      std::wstring::wstring((__int64)v46, qword_1803A8B38);
      v42 = 1;
      v43 = v46;
    }
    else
    {
      std::wstring::wstring((__int64)v47, qword_1803A94C8);
      v42 = 2;
      v43 = v47;
    }
    v44.unused = v42;
    *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v43);
    if ( (v42 & 2) != 0 )
    {
      LOBYTE(v42) = v42 & 0xFD;
      std::wstring::_Tidy_deallocate((__int64)v47);
    }
    v39 = (v42 & 1) == 0;
    goto LABEL_74;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyLabelColor", (const unsigned __int16 *)v8)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320B78, (const unsigned __int16 *)v10) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 152) )
    {
      std::wstring::wstring((__int64)v47, *((_QWORD *)qword_1803A9F18 + 3));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v47);
      goto LABEL_42;
    }
    v45.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v45, v10, v11) >= 0 )
    {
      goto LABEL_66;
    }
    if ( *((_BYTE *)qword_1803A9F18 + 153) )
    {
      std::wstring::wstring((__int64)v47, *((_QWORD *)qword_1803A9F18 + 4));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v47);
      goto LABEL_42;
    }
    if ( IsAppLightTheme )
    {
      std::wstring::wstring((__int64)v46, qword_1803A8B10);
      v40 = 4;
      v41 = v46;
    }
    else
    {
      std::wstring::wstring((__int64)v47, qword_1803A94A0);
      v40 = 8;
      v41 = v47;
    }
    v44.unused = v40;
    *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v41);
    if ( (v40 & 8) != 0 )
    {
      LOBYTE(v40) = v40 & 0xF7;
      std::wstring::_Tidy_deallocate((__int64)v47);
    }
    v39 = (v40 & 4) == 0;
    goto LABEL_74;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"SuggestionTextColor", (const unsigned __int16 *)v10)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320BB0, (const unsigned __int16 *)v12) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 153) )
    {
      std::wstring::wstring((__int64)v47, *((_QWORD *)qword_1803A9F18 + 4));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v47);
      goto LABEL_42;
    }
    v45.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v45, v12, v13) >= 0 )
    {
LABEL_66:
      unused = v45.unused;
      goto LABEL_67;
    }
    if ( IsAppLightTheme )
    {
      std::wstring::wstring((__int64)v46, qword_1803A8B18);
      v37 = 16;
      v38 = v46;
    }
    else
    {
      std::wstring::wstring((__int64)v47, qword_1803A94A8);
      v37 = 32;
      v38 = v47;
    }
    v44.unused = v37;
    *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v38);
    if ( (v37 & 0x20) != 0 )
    {
      LOBYTE(v37) = v37 & 0xDF;
      std::wstring::_Tidy_deallocate((__int64)v47);
    }
    v39 = (v37 & 0x10) == 0;
LABEL_74:
    if ( v39 )
    {
      return;
    }
    goto LABEL_75;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyColor", (const unsigned __int16 *)v12)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320BF8, (const unsigned __int16 *)v14) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 154) )
    {
      std::wstring::wstring((__int64)v46, *((_QWORD *)qword_1803A9F18 + 5));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v46);
      goto LABEL_75;
    }
    v45.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v45, v14, v15) < 0 )
    {
      if ( IsAppLightTheme )
      {
        std::wstring::wstring((__int64)v47, qword_1803A8B20);
        v34 = 64;
        v35 = v47;
      }
      else
      {
        std::wstring::wstring((__int64)v46, qword_1803A94B0);
        v34 = 128;
        v35 = v46;
      }
      v44.unused = v34;
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v35);
      if ( (v34 & 0x80u) != 0 )
      {
        LOBYTE(v34) = v34 & 0x7F;
        std::wstring::_Tidy_deallocate((__int64)v46);
      }
      if ( (v34 & 0x40) == 0 )
      {
        return;
      }
LABEL_42:
      v36 = v47;
LABEL_76:
      std::wstring::_Tidy_deallocate((__int64)v36);
      return;
    }
    goto LABEL_66;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"AccentColor", (const unsigned __int16 *)v14) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 208) )
    {
      std::wstring::wstring((__int64)v46, *((_QWORD *)qword_1803A9F18 + 12));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v46);
LABEL_75:
      v36 = v46;
      goto LABEL_76;
    }
    v44.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v44, v16, v17) < 0 )
    {
      unused = SystemSettings::Personalization::GetAccentColor(v18);
      goto LABEL_67;
    }
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"CHSIMESuggestionTextColor", (const unsigned __int16 *)v16) )
  {
    if ( *((_BYTE *)qword_1803A9F18 + 214) )
    {
      std::wstring::wstring((__int64)v46, *((_QWORD *)qword_1803A9F18 + 25));
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v46);
      goto LABEL_75;
    }
    v44.unused = 0;
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, &v44, v20, v21) < 0 )
    {
      if ( *((_BYTE *)qword_1803A9F18 + 153) )
      {
        std::wstring::wstring((__int64)v46, *((_QWORD *)qword_1803A9F18 + 4));
        *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v46);
        goto LABEL_75;
      }
      unused = !IsAppLightTheme ? 0xFFFFFF : 0;
LABEL_67:
      *a3 = unused;
      return;
    }
LABEL_13:
    unused = v44.unused;
    goto LABEL_67;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319230, (const unsigned __int16 *)v20) )
  {
    if ( !*((_BYTE *)qword_1803A9F18 + 208) )
    {
      v24 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
      if ( !IsAppLightTheme )
      {
        v24 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
      }
      unused = SystemSettings::Personalization::GetMicrophoneItemBackgroundColor(
                 (SystemSettings::Personalization *)&v24[144
                                                       * SystemSettings::Personalization::c_textinputCustomThemeIndex],
                 qword_1803A9F18,
                 (__int64)v22,
                 v23);
      goto LABEL_67;
    }
    goto LABEL_29;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319B18, v22) )
  {
    return;
  }
  if ( *((_BYTE *)qword_1803A9F18 + 208) )
  {
LABEL_29:
    std::wstring::wstring((__int64)v46, *((_QWORD *)qword_1803A9F18 + 12));
    v27 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v46);
    std::wstring::_Tidy_deallocate((__int64)v46);
    unused = SystemSettings::Personalization::GetMarkerColorFromCOLORREF((SystemSettings::Personalization *)v27);
    goto LABEL_67;
  }
  SystemSettings::Personalization::GenerateCustomThemeAccentColors(v25, (__int64)qword_1803A9F18, v26);
  v32 = SystemSettings::Personalization::IsAppLightTheme(v29, v28, v30, v31);
  v33 = SystemSettings::Personalization::m_accentColorLight2;
  if ( v32 )
  {
    v33 = SystemSettings::Personalization::m_accentColorDark1;
  }
  *a3 = v33;
}
