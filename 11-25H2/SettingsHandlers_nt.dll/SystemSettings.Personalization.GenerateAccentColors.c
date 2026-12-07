/*
 * XREFs of ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 * Callers:
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::GenerateAccentColors(
        const wchar_t **this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        HSTRING *a3,
        unsigned int a4)
{
  double v4; // xmm2_8
  bool IsAppLightTheme; // si
  int v7; // r14d
  unsigned int v8; // edi
  __int64 v9; // rdx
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
  int v28; // [rsp+4Ch] [rbp-5h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-1h] BYREF
  __int64 v30; // [rsp+68h] [rbp+17h]
  __int64 v31; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 137) )
  {
    SystemSettings::Personalization::GenerateCustomThemeAccentColors(
      (SystemSettings::Personalization *)this,
      (__int64)a2,
      a3);
  }
  else
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(
                        (SystemSettings::Personalization *)this,
                        (__int64)a2,
                        (__int64)a3,
                        a4);
    if ( *this[14] )
    {
      IsAppLightTheme = wcscmp_0(L"Light", this[14]) == 0;
    }
    v7 = wcscmp_0(L"monochrome", this[6]);
    if ( *this[11] )
    {
      std::wstring::wstring(&hstringHeader, this[11]);
      v8 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(&hstringHeader);
      std::wstring::_Tidy_deallocate(&hstringHeader.Reserved.Reserved1);
      if ( v7 )
      {
        palette_formula::get_custom_L_palette_entry_from_color((palette_formula *)v8, v9, v4);
        palette_from_color = palette_formula::get_palette_from_color(&hstringHeader, v8);
        v31 = palette_from_color[2];
        SystemSettings::Personalization::m_accentColorLight2 = (unsigned __int8)BYTE4(*palette_from_color) | ((unsigned __int8)BYTE6(*palette_from_color) << 16) | ((unsigned __int8)((unsigned __int16)WORD2(*palette_from_color) >> 8) << 8);
        SystemSettings::Personalization::m_accentColorDark1 = (unsigned __int8)v31 | (BYTE2(v31) << 16) | (BYTE1(v31) << 8);
        v11 = BYTE4(v31) | (BYTE6(v31) << 16) | (BYTE5(v31) << 8);
      }
      else
      {
        std::wstring::wstring(&hstringHeader, this[4]);
        v10 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(&hstringHeader);
        std::wstring::_Tidy_deallocate(&hstringHeader.Reserved.Reserved1);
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
      v30 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.ViewManagement.UISettings",
        0x25u,
        0x24u);
      v13 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings3>>(
              v30,
              &v24);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          792LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v13,
          v21);
      }
      v25 = 0;
      v21 = 0;
      v26 = 0;
      v27 = 0;
      v22 = 0;
      v23 = 0;
      v28 = 0;
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 8LL, &v25);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          802LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v14,
          v21);
      }
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 7LL, &v21);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          803LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v15,
          v21);
      }
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 6LL, &v26);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          804LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v16,
          v21);
      }
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 5LL, &v27);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          805LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v17,
          v21);
      }
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 4LL, &v22);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          806LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v18,
          v21);
      }
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 3LL, &v23);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          807LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v19,
          v21);
      }
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, 2LL, &v28);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          808LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v20,
          v21);
      }
      SystemSettings::Personalization::m_accentColorLight2 = BYTE1(v21) | (HIBYTE(v21) << 16) | (BYTE2(v21) << 8);
      SystemSettings::Personalization::m_accentColorDark1 = BYTE1(v22) | (HIBYTE(v22) << 16) | (BYTE2(v22) << 8);
      SystemSettings::Personalization::m_accentColorDark2 = BYTE1(v23) | (HIBYTE(v23) << 16) | (BYTE2(v23) << 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
  }
}
