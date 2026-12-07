/*
 * XREFs of ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??$value_or@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEHAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??0Snapshot@TextUIThemeManager@KeyboardHosting@@QEAA@XZ
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4StringPair@Snapshot@TextUIThemeManager@KeyboardHosting@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ReadThemeBoolPair@TextUIThemeManager@KeyboardHosting@@CA?AV?$optional@UBoolPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@PEBG@Z
 *     ?ReadThemeDwordPair@TextUIThemeManager@KeyboardHosting@@CA?AV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@PEBGKK@Z
 *     ?ReadThemeStringPair@TextUIThemeManager@KeyboardHosting@@CA?AUStringPair@Snapshot@12@PEBG@Z
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 *     ?TryReadDword@KeyboardHosting@@YA?AV?$optional@K@std@@PEAUHKEY__@@PEBG1@Z
 *     ?TryReadString@KeyboardHosting@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIThemeManager::ReadSnapshotFromRegistry(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  bool *Bool; // rax
  __int64 v7; // rdx
  char v8; // cl
  __int64 String; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 ThemeStringPair; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 ThemeDwordPair; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 ThemeBoolPair; // rax
  bool v36[8]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v37[2]; // [rsp+30h] [rbp-61h] BYREF
  int v38; // [rsp+40h] [rbp-51h]
  __int64 v39; // [rsp+48h] [rbp-49h]
  void *v40[8]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v41; // [rsp+98h] [rbp+7h] BYREF
  __m128i si128; // [rsp+A8h] [rbp+17h]
  void *v43[4]; // [rsp+B8h] [rbp+27h] BYREF

  v39 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  KeyboardHosting::TextUIThemeManager::Snapshot::Snapshot((KeyboardHosting::TextUIThemeManager::Snapshot *)a1);
  v38 = 1;
  KeyboardHosting::TryReadDword((__int64)v37, v2, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"KeyboardTheme_Updating");
  if ( BYTE4(v37[0]) && LODWORD(v37[0]) <= 1 )
  {
    *(_QWORD *)a1 = v37[0];
  }
  KeyboardHosting::TryReadDword((__int64)v37, v3, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"UserKeyboardScalingFactor");
  if ( BYTE4(v37[0]) && (unsigned int)(LODWORD(v37[0]) - 1) <= 0x3E7 )
  {
    *(_QWORD *)(a1 + 8) = v37[0];
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)KeyboardHosting::TryReadDword(
                                      (__int64)v37,
                                      v4,
                                      L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
                                      L"ThemeDataVersion");
  KeyboardHosting::TryReadDword((__int64)v37, v5, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"KeyLabelSize");
  if ( BYTE4(v37[0]) && LODWORD(v37[0]) <= 2 )
  {
    *(_QWORD *)(a1 + 24) = v37[0];
  }
  Bool = KeyboardHosting::TryReadBool(
           v36,
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
           L"IsKeyBackgroundEnabled");
  v8 = !Bool[1] || *Bool;
  v36[0] = v8;
  v36[1] = 1;
  *(_WORD *)(a1 + 32) = *(_WORD *)v36;
  String = KeyboardHosting::TryReadString(
             (__int64)v40,
             v7,
             L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
             L"SelectedThemeName");
  v41 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v41) = 0;
  v10 = std::optional<std::wstring>::value_or<std::wstring>(String, (__int64)v43, (__int64)&v41);
  std::wstring::operator=(a1 + 40, v10);
  std::wstring::_Tidy_deallocate(v43);
  std::wstring::_Tidy_deallocate((void **)&v41);
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v40);
  v12 = KeyboardHosting::TryReadString(
          (__int64)v40,
          v11,
          L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
          L"ChineseSimplifiedImeHeightType");
  v41 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v41) = 0;
  v13 = std::optional<std::wstring>::value_or<std::wstring>(v12, (__int64)v43, (__int64)&v41);
  std::wstring::operator=(a1 + 72, v13);
  std::wstring::_Tidy_deallocate(v43);
  std::wstring::_Tidy_deallocate((void **)&v41);
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v40);
  ThemeStringPair = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair(
                      (__int64)v40,
                      L"KeyboardBackgroundImagePath");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 104, ThemeStringPair);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v15 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"KeyboardBackgroundSolidColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 168, v15);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v16 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"AccentColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 232, v16);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v17 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"KeyColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 296, v17);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v18 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"SuggestionTextColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 360, v18);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v19 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"KeyLabelColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 424, v19);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v20 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"KeyboardBackgroundType");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 488, v20);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v21 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"KeyboardBackgroundImageStretchType");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 552, v21);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v22 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"KeyboardBackgroundGradientColorTop");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 616, v22);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v23 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"KeyboardBackgroundGradientColorBottom");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 680, v23);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v24 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"BorderColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 744, v24);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v25 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"ThemeOverride");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 808, v25);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v26 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair(
          (__int64)v40,
          L"ChineseSimplifiedImeBackgroundImageStretchType");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 872, v26);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v27 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair(
          (__int64)v40,
          L"ChineseSimplifiedImeBackgroundImagePath");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 936, v27);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v28 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"ChineseSimplifiedImeBackgroundColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 1000, v28);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  v29 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v40, L"ChineseSimplifiedImeTextColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(a1 + 1064, v29);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v40);
  ThemeDwordPair = KeyboardHosting::TextUIThemeManager::ReadThemeDwordPair(
                     (__int64)v37,
                     L"KeyboardBackgroundImageOpacity");
  *(_QWORD *)(a1 + 1128) = *(_QWORD *)ThemeDwordPair;
  *(_DWORD *)(a1 + 1136) = *(_DWORD *)(ThemeDwordPair + 8);
  v31 = KeyboardHosting::TextUIThemeManager::ReadThemeDwordPair((__int64)v37, L"KeyTransparency");
  *(_QWORD *)(a1 + 1140) = *(_QWORD *)v31;
  *(_DWORD *)(a1 + 1148) = *(_DWORD *)(v31 + 8);
  v32 = KeyboardHosting::TextUIThemeManager::ReadThemeDwordPair(
          (__int64)v37,
          L"ChineseSimplifiedImeBackgroundImageOpacity");
  *(_QWORD *)(a1 + 1152) = *(_QWORD *)v32;
  *(_DWORD *)(a1 + 1160) = *(_DWORD *)(v32 + 8);
  ThemeBoolPair = KeyboardHosting::TextUIThemeManager::ReadThemeBoolPair((__int64)v36, v33);
  *(_WORD *)(a1 + 1164) = *(_WORD *)ThemeBoolPair;
  *(_BYTE *)(a1 + 1166) = *(_BYTE *)(ThemeBoolPair + 2);
  return a1;
}
