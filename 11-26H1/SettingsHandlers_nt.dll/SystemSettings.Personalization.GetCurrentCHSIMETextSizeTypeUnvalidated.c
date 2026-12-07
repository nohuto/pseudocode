/*
 * XREFs of ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ
 * Callers:
 *     ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ
 *     ?GetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::Personalization::GetCurrentCHSIMETextSizeTypeUnvalidated()
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  bool v2; // sf
  unsigned __int64 first_of; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  unsigned int v6; // r8d
  wchar_t **v7; // rdx
  unsigned __int16 *v8; // rcx
  int v9; // r11d
  int v10; // r9d
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[40]; // [rsp+68h] [rbp-98h] BYREF
  _WORD pvData[264]; // [rsp+90h] [rbp-70h] BYREF

  v0 = 0;
  memset_0(pvData, 0, 0x208uLL);
  pcbData = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
             L"FontStyleTSF3",
             2u,
             0LL,
             pvData,
             &pcbData);
  v2 = ValueW < 0;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
    {
      v2 = 1;
    }
  }
  if ( !v2 )
  {
    std::wstring::wstring((__int64)v13, (__int64)pvData);
    first_of = std::wstring::find_first_of((__int64)v13);
    if ( first_of != -1LL )
    {
      std::wstring::substr((__int64)v13, (__int64)v14, 0LL, first_of);
      v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14, v4, 0LL);
      v7 = off_1802C5B18;
      while ( 1 )
      {
        v8 = (unsigned __int16 *)v5;
        do
        {
          v9 = *(unsigned __int16 *)((char *)*v7 + (_QWORD)v8 - v5);
          v10 = *v8 - v9;
          if ( v10 )
          {
            break;
          }
          ++v8;
        }
        while ( v9 );
        if ( !v10 )
        {
          break;
        }
        ++v6;
        v7 += 2;
        if ( (__int64)v7 >= (__int64)off_1802C5B58 )
        {
          goto LABEL_14;
        }
      }
      v0 = v6;
LABEL_14:
      std::wstring::_Tidy_deallocate((__int64)v14);
    }
    std::wstring::_Tidy_deallocate((__int64)v13);
  }
  return v0;
}
