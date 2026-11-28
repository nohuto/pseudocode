/*
 * XREFs of ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ @ 0x1801A51FC
 * Callers:
 *     ?GetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180182160 (-GetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ @ 0x1801AA99C (-GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180049C48 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x1801A7508 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::Personalization::GetCurrentCHSIMETextSizeTypeUnvalidated()
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  bool v2; // sf
  unsigned __int64 first_of; // rax
  __int64 v4; // rax
  unsigned int v5; // r8d
  wchar_t **v6; // rdx
  unsigned __int16 *v7; // rcx
  int v8; // r11d
  int v9; // r9d
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v13[40]; // [rsp+68h] [rbp-98h] BYREF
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
      v2 = 1;
  }
  if ( !v2 )
  {
    std::wstring::wstring((__int64)v12, (__int64)pvData);
    first_of = std::wstring::find_first_of(v12);
    if ( first_of != -1LL )
    {
      std::wstring::substr((__int64)v12, (__int64)v13, 0LL, first_of);
      v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v13);
      v6 = off_1802C5B18;
      while ( 1 )
      {
        v7 = (unsigned __int16 *)v4;
        do
        {
          v8 = *(unsigned __int16 *)((char *)*v6 + (_QWORD)v7 - v4);
          v9 = *v7 - v8;
          if ( v9 )
            break;
          ++v7;
        }
        while ( v8 );
        if ( !v9 )
          break;
        ++v5;
        v6 += 2;
        if ( (__int64)v6 >= (__int64)off_1802C5B58 )
          goto LABEL_14;
      }
      v0 = v5;
LABEL_14:
      std::wstring::_Tidy_deallocate((__int64)v13);
    }
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  return v0;
}
