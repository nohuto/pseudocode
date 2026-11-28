/*
 * XREFs of ?SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@K@Z @ 0x1801AB434
 * Callers:
 *     ?SetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18018F550 (-SetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?SetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18018F7F0 (-SetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTR.c)
 *     ?SetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18018FA70 (-SetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UE.c)
 *     ?SetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18018FD10 (-SetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18018FFB0 (-SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettin.c)
 *     ?SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180190250 (-SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1801A4450 (-ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeColor(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  int v4; // edi
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  _BYTE v21[32]; // [rsp+20h] [rbp-30h] BYREF

  v4 = (int)a3;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"WindowColor", a3)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320C88, v5) )
  {
    v20 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v21, v4);
    std::wstring::operator=(&xmmword_1803A9F20, v20);
    std::wstring::_Tidy_deallocate((__int64)v21);
    *((_QWORD *)qword_1803A9F18 + 8) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&xmmword_1803A9F20);
    *((_BYTE *)qword_1803A9F18 + 157) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyLabelColor", v6)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320B78, v7) )
  {
    v19 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v21, v4);
    std::wstring::operator=(&xmmword_1803A9F40, v19);
    std::wstring::_Tidy_deallocate((__int64)v21);
    *((_QWORD *)qword_1803A9F18 + 3) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&xmmword_1803A9F40);
    *((_BYTE *)qword_1803A9F18 + 152) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"SuggestionTextColor", v8)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320BB0, v9)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319AE0, v10) )
  {
    v18 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v21, v4);
    std::wstring::operator=(&xmmword_1803A9F60, v18);
    std::wstring::_Tidy_deallocate((__int64)v21);
    *((_QWORD *)qword_1803A9F18 + 4) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&xmmword_1803A9F60);
    *((_BYTE *)qword_1803A9F18 + 153) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyColor", v11)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320BF8, v12) )
  {
    v17 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v21, v4);
    std::wstring::operator=(&xmmword_1803A9F80, v17);
    std::wstring::_Tidy_deallocate((__int64)v21);
    *((_QWORD *)qword_1803A9F18 + 5) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&xmmword_1803A9F80);
    *((_BYTE *)qword_1803A9F18 + 154) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"AccentColor", v13) )
  {
    v15 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v21, v4);
    std::wstring::operator=(&xmmword_1803A9FF0, v15);
    std::wstring::_Tidy_deallocate((__int64)v21);
    *((_QWORD *)qword_1803A9F18 + 12) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&xmmword_1803A9FF0);
    *((_BYTE *)qword_1803A9F18 + 208) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"CHSIMESuggestionTextColor", v14) )
  {
    v16 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v21, v4);
    std::wstring::operator=(&xmmword_1803AA070, v16);
    std::wstring::_Tidy_deallocate((__int64)v21);
    *((_QWORD *)qword_1803A9F18 + 25) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&xmmword_1803AA070);
    *((_BYTE *)qword_1803A9F18 + 214) = 1;
  }
}
