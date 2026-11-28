/*
 * XREFs of ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A4748
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017F300 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A558C (-GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemM.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x1801A8D8C (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A431C (--$ActivateInstance@V-$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundati.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A4568 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x1801A4B74 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5B14 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x1801A756C (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x1801A773C (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 *     wcscmp_0 @ 0x180276104 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::GenerateAccentColors(
        SystemSettings::Personalization *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        double a3)
{
  bool IsAppLightTheme; // si
  const wchar_t *v5; // rdx
  int v6; // r14d
  _WORD *v7; // rdx
  unsigned int v8; // edi
  unsigned int v9; // edx
  unsigned int v10; // ebx
  int v11; // edx
  _QWORD *palette_from_color; // rax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // [rsp+28h] [rbp-29h] BYREF
  int v22; // [rsp+2Ch] [rbp-25h] BYREF
  int v23; // [rsp+30h] [rbp-21h] BYREF
  __int64 v24; // [rsp+38h] [rbp-19h] BYREF
  int v25; // [rsp+40h] [rbp-11h] BYREF
  int v26; // [rsp+44h] [rbp-Dh] BYREF
  int v27; // [rsp+48h] [rbp-9h] BYREF
  _DWORD v28[5]; // [rsp+4Ch] [rbp-5h] BYREF
  __int64 v29; // [rsp+60h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 137) )
  {
    SystemSettings::Personalization::GenerateCustomThemeAccentColors(this);
  }
  else
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this);
    v5 = (const wchar_t *)*((_QWORD *)this + 14);
    if ( *v5 )
      IsAppLightTheme = wcscmp_0(L"Light", v5) == 0;
    v6 = wcscmp_0(L"monochrome", *((const wchar_t **)this + 6));
    v7 = (_WORD *)*((_QWORD *)this + 11);
    if ( *v7 )
    {
      std::wstring::wstring((__int64)&hstringHeader, (__int64)v7);
      v8 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)&hstringHeader);
      std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
      if ( v6 )
      {
        palette_formula::get_custom_L_palette_entry_from_color((palette_formula *)v8, v9, a3);
        palette_from_color = (_QWORD *)palette_formula::get_palette_from_color(&hstringHeader, v8);
        v29 = palette_from_color[2];
        SystemSettings::Personalization::m_accentColorLight2 = (unsigned __int8)BYTE4(*palette_from_color) | ((unsigned __int8)BYTE6(*palette_from_color) << 16) | ((unsigned __int8)((unsigned __int16)WORD2(*palette_from_color) >> 8) << 8);
        SystemSettings::Personalization::m_accentColorDark1 = (unsigned __int8)v29 | (BYTE2(v29) << 16) | (BYTE1(v29) << 8);
        v11 = BYTE4(v29) | (BYTE6(v29) << 16) | (BYTE5(v29) << 8);
      }
      else
      {
        std::wstring::wstring((__int64)&hstringHeader, *((_QWORD *)this + 4));
        v10 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)&hstringHeader);
        std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
        if ( IsAppLightTheme )
        {
          v11 = v8;
        }
        else
        {
          v11 = v10;
          v10 = v8;
        }
        SystemSettings::Personalization::m_accentColorLight2 = v10;
        SystemSettings::Personalization::m_accentColorDark1 = v11;
      }
      SystemSettings::Personalization::m_accentColorDark2 = v11;
    }
    else
    {
      v24 = 0LL;
      v31 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.ViewManagement.UISettings",
        0x25u,
        0x24u);
      v13 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings3>>(
              v31,
              &v24);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          792LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v13,
          v21);
      v25 = 0;
      v21 = 0;
      v26 = 0;
      v27 = 0;
      v22 = 0;
      v23 = 0;
      v28[0] = 0;
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 8LL, &v25);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          802LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v14,
          v21);
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 7LL, &v21);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          803LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v15,
          v21);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 6LL, &v26);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          804LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v16,
          v21);
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 5LL, &v27);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          805LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v17,
          v21);
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 4LL, &v22);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          806LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v18,
          v21);
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 3LL, &v23);
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          807LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v19,
          v21);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v24 + 48LL))(v24, 2LL, v28);
      if ( v20 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          808LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v20,
          v21);
      SystemSettings::Personalization::m_accentColorLight2 = BYTE1(v21) | (HIBYTE(v21) << 16) | (BYTE2(v21) << 8);
      SystemSettings::Personalization::m_accentColorDark1 = BYTE1(v22) | (HIBYTE(v22) << 16) | (BYTE2(v22) << 8);
      SystemSettings::Personalization::m_accentColorDark2 = BYTE1(v23) | (HIBYTE(v23) << 16) | (BYTE2(v23) << 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
  }
}
