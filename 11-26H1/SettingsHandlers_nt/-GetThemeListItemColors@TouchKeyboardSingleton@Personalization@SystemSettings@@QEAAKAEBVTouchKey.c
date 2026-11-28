/*
 * XREFs of ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x1801A8D8C
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017F300 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801812C0 (-GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A4568 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A4748 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A558C (-GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemM.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5B14 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     wcscmp_0 @ 0x180276104 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        SystemSettings::DataModel *a3)
{
  double v3; // xmm2_8
  unsigned int v6; // ebx
  const WCHAR *v7; // r15
  const unsigned __int16 *v8; // r14
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  __int64 v20; // rdx
  SystemSettings::Personalization *v21; // rcx
  __int64 v22; // r8
  unsigned int v23; // r9d
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v25; // rdx
  LSTATUS ValueW; // eax
  bool v27; // sf
  int v28; // r14d
  char v29; // r15
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // r8
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v36; // rdx
  __int64 v37; // rdx
  SystemSettings::Personalization *v38; // rcx
  __int64 v39; // r8
  unsigned int v40; // r9d
  bool IsAppLightTheme; // al
  const unsigned __int16 *v42; // r8
  const unsigned __int16 *v43; // r8
  const unsigned __int16 *v44; // r8
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  __int64 v49; // rdx
  SystemSettings::Personalization *v50; // rcx
  const unsigned __int16 *v51; // r8
  unsigned int v52; // r9d
  unsigned int v53; // edi
  const wchar_t *v54; // rsi
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v55; // rdx
  const unsigned __int16 *v56; // r8
  __int64 v57; // rdx
  SystemSettings::Personalization *v58; // rcx
  __int64 v59; // r8
  unsigned int v60; // r9d
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v62[40]; // [rsp+48h] [rbp-B8h] BYREF
  _WORD pvData[264]; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0;
  if ( *((_BYTE *)a2 + 137) )
  {
    v7 = &LocaleName;
    v8 = L"0,0,0";
    if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1803192E8, (const unsigned __int16 *)a3)
      || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1803192C0, v9)
      || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319388, v10)
      || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319430, v11)
      || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1803193E0, v12) )
    {
      v7 = (const WCHAR *)L"KeyboardBackgroundSolidColor";
      v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a3, L"KeyLabelColor", v13)
           || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319270, v14) )
    {
      v7 = L"KeyLabelColor";
      v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a3, L"SuggestionTextColor", v15) )
      {
        v7 = L"SuggestionTextColor";
      }
      else
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a3, L"CHSIMESuggestionTextColor", v16) )
        {
          if ( SystemSettings::DataModel::IsHstringEqual(a3, L"KeyColor", v17)
            || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319290, v18) )
          {
            v7 = L"KeyColor";
            v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
          }
          else
          {
            if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319200, v19) )
              return SystemSettings::Personalization::IsAppLightTheme(v21, v20, v22, v23) ? 0xFFFFFF : 0;
            if ( SystemSettings::DataModel::IsHstringEqual(
                   a3,
                   (const WCHAR *)&stru_180319230,
                   (const unsigned __int16 *)v22) )
            {
              return SystemSettings::Personalization::GetMicrophoneItemBackgroundColor(a2, v25, v3);
            }
          }
          goto LABEL_23;
        }
        v7 = (const WCHAR *)L"ChineseSimplifiedImeTextColor";
      }
      v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
    }
LABEL_23:
    pcbData = 520;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
               v7,
               2u,
               0LL,
               pvData,
               &pcbData);
    v27 = ValueW < 0;
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        v27 = 1;
    }
    if ( v27 )
      std::wstring::wstring((__int64)v62, (__int64)v8);
    else
      std::wstring::wstring((__int64)v62, (__int64)pvData);
    v6 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v62);
    goto LABEL_71;
  }
  v28 = wcscmp_0(*((const wchar_t **)a2 + 6), L"vertgradient");
  v29 = *((_BYTE *)a2 + 136);
  if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1803192E8, v30)
    || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319430, v31) )
  {
    if ( !v28 )
    {
      std::wstring::wstring((__int64)v62, *((_QWORD *)a2 + 8));
      goto LABEL_66;
    }
    goto LABEL_67;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1803192C0, v32)
    || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1803193E0, v33) )
  {
    if ( !v28 )
    {
      std::wstring::wstring((__int64)v62, *((_QWORD *)a2 + 9));
LABEL_66:
      v6 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v62);
      goto LABEL_71;
    }
LABEL_67:
    std::wstring::wstring((__int64)v62, *((_QWORD *)a2 + 7));
    goto LABEL_66;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319388, v34) )
  {
    if ( v28 )
    {
      if ( !wcscmp_0(*((const wchar_t **)a2 + 6), L"image") )
      {
        SystemSettings::Personalization::GenerateAccentColors(a2, v36, v3);
        IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v38, v37, v39, v40);
        v6 = SystemSettings::Personalization::m_accentColorDark2;
        if ( IsAppLightTheme )
          return SystemSettings::Personalization::m_accentColorLight2;
        return v6;
      }
      std::wstring::wstring((__int64)v62, *((_QWORD *)a2 + 7));
      v6 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v62);
    }
    else
    {
      std::wstring::wstring((__int64)v62, *((_QWORD *)a2 + 8));
      v6 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v62);
    }
    goto LABEL_71;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180318118, v35) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a3, L"KeyLabelColor", v42)
      || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319270, v43)
      || SystemSettings::DataModel::IsHstringEqual(a3, L"CHSIMESuggestionTextColor", v44) )
    {
      std::wstring::wstring((__int64)v62, *((_QWORD *)a2 + 2));
      v6 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v62);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a3, L"SuggestionTextColor", v45) )
    {
      std::wstring::wstring((__int64)v62, *((_QWORD *)a2 + 3));
      v6 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v62);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a3, L"KeyColor", v46)
        && !SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319290, v47) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319200, v48) )
        {
          v53 = SystemSettings::Personalization::IsAppLightTheme(v50, v49, (__int64)v51, v52) ? 0xFFFFFF : 0;
          v54 = (const wchar_t *)*((_QWORD *)a2 + 14);
          if ( *v54 )
          {
            if ( !wcscmp_0(L"Light", v54) )
              return 0xFFFFFF;
            else
              v53 &= -(wcscmp_0(L"Dark", v54) != 0);
          }
          return v53;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_180319230, v51) )
        {
          return (unsigned int)SystemSettings::Personalization::GetMicrophoneItemBackgroundColor(a2, v55, v3);
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1803191C8, v56) )
        {
          return SystemSettings::Personalization::IsAppLightTheme(v58, v57, v59, v60) ? 0xFFFFFF : 0;
        }
        return v6;
      }
      std::wstring::wstring((__int64)v62, *((_QWORD *)a2 + 4));
      v6 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v62);
    }
    goto LABEL_71;
  }
  if ( v29 )
  {
    std::wstring::wstring((__int64)v62, *((_QWORD *)a2 + 10));
    v6 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v62);
LABEL_71:
    std::wstring::_Tidy_deallocate((__int64)v62);
  }
  return v6;
}
