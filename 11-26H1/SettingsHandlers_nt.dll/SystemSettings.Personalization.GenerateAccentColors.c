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
        SystemSettings::Personalization *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        HSTRING *a3,
        unsigned int a4)
{
  double v4; // xmm2_8
  bool IsAppLightTheme; // si
  const wchar_t *v7; // rdx
  int v8; // r14d
  _WORD *v9; // rdx
  unsigned int v10; // edi
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int v13; // edx
  _QWORD *palette_from_color; // rax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // [rsp+28h] [rbp-29h] BYREF
  int v24; // [rsp+2Ch] [rbp-25h] BYREF
  int v25; // [rsp+30h] [rbp-21h] BYREF
  __int64 v26; // [rsp+38h] [rbp-19h] BYREF
  int v27; // [rsp+40h] [rbp-11h] BYREF
  int v28; // [rsp+44h] [rbp-Dh] BYREF
  int v29; // [rsp+48h] [rbp-9h] BYREF
  _DWORD v30[5]; // [rsp+4Ch] [rbp-5h] BYREF
  __int64 v31; // [rsp+60h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v33; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 137) )
  {
    SystemSettings::Personalization::GenerateCustomThemeAccentColors(this, (__int64)a2, a3);
  }
  else
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this, (__int64)a2, (__int64)a3, a4);
    v7 = (const wchar_t *)*((_QWORD *)this + 14);
    if ( *v7 )
    {
      IsAppLightTheme = wcscmp_0(L"Light", v7) == 0;
    }
    v8 = wcscmp_0(L"monochrome", *((const wchar_t **)this + 6));
    v9 = (_WORD *)*((_QWORD *)this + 11);
    if ( *v9 )
    {
      std::wstring::wstring((__int64)&hstringHeader, (__int64)v9);
      v10 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)&hstringHeader);
      std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
      if ( v8 )
      {
        palette_formula::get_custom_L_palette_entry_from_color((palette_formula *)v10, v11, v4);
        palette_from_color = palette_formula::get_palette_from_color(&hstringHeader, v10);
        v31 = palette_from_color[2];
        SystemSettings::Personalization::m_accentColorLight2 = (unsigned __int8)BYTE4(*palette_from_color) | ((unsigned __int8)BYTE6(*palette_from_color) << 16) | ((unsigned __int8)((unsigned __int16)WORD2(*palette_from_color) >> 8) << 8);
        SystemSettings::Personalization::m_accentColorDark1 = (unsigned __int8)v31 | (BYTE2(v31) << 16) | (BYTE1(v31) << 8);
        v13 = BYTE4(v31) | (BYTE6(v31) << 16) | (BYTE5(v31) << 8);
      }
      else
      {
        std::wstring::wstring((__int64)&hstringHeader, *((_QWORD *)this + 4));
        v12 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)&hstringHeader);
        std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
        if ( IsAppLightTheme )
        {
          v13 = v10;
        }
        else
        {
          v13 = v12;
          v12 = v10;
        }
        SystemSettings::Personalization::m_accentColorLight2 = v12;
        SystemSettings::Personalization::m_accentColorDark1 = v13;
      }
      SystemSettings::Personalization::m_accentColorDark2 = v13;
    }
    else
    {
      v26 = 0LL;
      v33 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.ViewManagement.UISettings",
        0x25u,
        0x24u);
      v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings3>>(
              v33,
              &v26);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          792LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v15,
          v23);
      }
      v27 = 0;
      v23 = 0;
      v28 = 0;
      v29 = 0;
      v24 = 0;
      v25 = 0;
      v30[0] = 0;
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v26 + 48LL))(v26, 8LL, &v27);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          802LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v16,
          v23);
      }
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v26 + 48LL))(v26, 7LL, &v23);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          803LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v17,
          v23);
      }
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v26 + 48LL))(v26, 6LL, &v28);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          804LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v18,
          v23);
      }
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v26 + 48LL))(v26, 5LL, &v29);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          805LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v19,
          v23);
      }
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v26 + 48LL))(v26, 4LL, &v24);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          806LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v20,
          v23);
      }
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v26 + 48LL))(v26, 3LL, &v25);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          807LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v21,
          v23);
      }
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v26 + 48LL))(v26, 2LL, v30);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          808LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v22,
          v23);
      }
      SystemSettings::Personalization::m_accentColorLight2 = BYTE1(v23) | (HIBYTE(v23) << 16) | (BYTE2(v23) << 8);
      SystemSettings::Personalization::m_accentColorDark1 = BYTE1(v24) | (HIBYTE(v24) << 16) | (BYTE2(v24) << 8);
      SystemSettings::Personalization::m_accentColorDark2 = BYTE1(v25) | (HIBYTE(v25) << 16) | (BYTE2(v25) << 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    }
  }
}
