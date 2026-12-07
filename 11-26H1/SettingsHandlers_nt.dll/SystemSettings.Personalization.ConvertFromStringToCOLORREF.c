/*
 * XREFs of ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ConvertFromStringToCOLORREF(__int64 a1)
{
  int v2; // esi
  int v3; // r14d
  unsigned int v4; // r12d
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  wchar_t *v10; // rdx
  unsigned int v11; // ebx
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  wchar_t *v16; // rdx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  _QWORD v20[4]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v21[32]; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+60h] [rbp-20h]
  int v23; // [rsp+64h] [rbp-1Ch]
  int v24; // [rsp+68h] [rbp-18h]

  if ( std::wstring::_Equal(a1, (__int64)&LocaleName)
    || std::wstring::_Equal(a1, (__int64)L",,")
    || std::wstring::_Equal(a1, (__int64)L"systemaccent") )
  {
    return 0xFFFFFFLL;
  }
  v2 = 255;
  v22 = 255;
  v23 = 255;
  v24 = 255;
  v3 = 0;
  std::wstring::wstring(v20);
  v4 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = 0LL;
    v6 = 0LL;
    do
    {
      v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, v6);
      if ( *(_WORD *)(v7 + 2 * v8) == 44 )
      {
        if ( std::operator!=<unsigned short>((__int64)v20, (__int64)&LocaleName) )
        {
          v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
          std::wstring::wstring((__int64)v21, v9);
          v11 = std::stoi((__int64)v21, v10);
          std::wstring::_Tidy_deallocate((__int64)v21);
          v12 = 255;
          if ( v11 <= 0xFF )
          {
            v12 = v11;
          }
          *(&v22 + v5) = v12;
          std::wstring::assign((__int64)v20, (__int64)&LocaleName);
        }
        ++v3;
        if ( ++v5 >= 3 )
        {
          break;
        }
      }
      else
      {
        v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
        std::wstring::push_back((__int64)v20, *(unsigned __int16 *)(v13 + 2 * v14));
      }
      v6 = ++v4;
    }
    while ( (unsigned __int64)v4 < *(_QWORD *)(a1 + 16) );
  }
  if ( std::operator!=<unsigned short>((__int64)v20, (__int64)&LocaleName) && v3 < 3 )
  {
    v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
    std::wstring::wstring((__int64)v21, v15);
    v17 = std::stoi((__int64)v21, v16);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( v17 <= 0xFF )
    {
      v2 = v17;
    }
    *(&v22 + v3) = v2;
  }
  v18 = (unsigned __int8)v22 | ((unsigned __int8)v24 << 16) | ((unsigned __int8)v23 << 8);
  std::wstring::_Tidy_deallocate((__int64)v20);
  return v18;
}
