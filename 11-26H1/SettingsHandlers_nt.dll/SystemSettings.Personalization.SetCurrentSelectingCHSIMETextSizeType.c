/*
 * XREFs of ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z
 *     ?SetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::SetCurrentSelectingCHSIMETextSizeType(__int64 a1)
{
  LSTATUS ValueW; // eax
  bool v3; // sf
  unsigned __int64 first_of; // rax
  char *v5; // rax
  char *v6; // rcx
  char *v7; // rax
  char *v8; // rcx
  char *v9; // rax
  BYTE *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  _OWORD v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v17[32]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v18[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v19[32]; // [rsp+B8h] [rbp-50h] BYREF
  _WORD pvData[264]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v15 = a1;
  memset_0(pvData, 0, 0x208uLL);
  std::wstring::wstring((__int64)v16, (__int64)&LocaleName);
  pcbData[0] = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
             L"FontStyleTSF3",
             2u,
             0LL,
             pvData,
             pcbData);
  v3 = ValueW < 0;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
    {
      v3 = 1;
    }
  }
  if ( v3 )
  {
    v9 = std::operator+<unsigned short>(v17, a1, (__int64)L";;;");
    std::wstring::operator=(v16, (__int64)v9);
    v8 = v17;
  }
  else
  {
    std::wstring::wstring((__int64)v18, (__int64)pvData);
    first_of = std::wstring::find_first_of((__int64)v18);
    if ( first_of == -1LL )
    {
      v7 = std::operator+<unsigned short>(v17, a1, (__int64)L";;;");
      std::wstring::operator=(v16, (__int64)v7);
      v6 = v17;
    }
    else
    {
      std::wstring::substr((__int64)v18, (__int64)v19, first_of, 0xFFFFFFFFFFFFFFFFuLL);
      v5 = std::operator+<unsigned short>(v17, a1, (__int64)v19);
      std::wstring::operator=(v16, (__int64)v5);
      std::wstring::_Tidy_deallocate((__int64)v17);
      v6 = v19;
    }
    std::wstring::_Tidy_deallocate((__int64)v6);
    v8 = v18;
  }
  std::wstring::_Tidy_deallocate((__int64)v8);
  v10 = (BYTE *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
  v11 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
          L"FontStyleTSF3",
          v10);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      950LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v11);
  }
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::_Tidy_deallocate(a1);
  return v12;
}
