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
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  wchar_t *v9; // rdx
  unsigned int v10; // ebx
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  wchar_t *v15; // rdx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  _QWORD v19[4]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v20[32]; // [rsp+40h] [rbp-40h] BYREF
  int v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+64h] [rbp-1Ch]
  int v23; // [rsp+68h] [rbp-18h]

  if ( std::wstring::_Equal(a1, (__int64)&LocaleName)
    || std::wstring::_Equal(a1, (__int64)L",,")
    || std::wstring::_Equal(a1, (__int64)L"systemaccent") )
  {
    return 0xFFFFFFLL;
  }
  v2 = 255;
  v21 = 255;
  v22 = 255;
  v23 = 255;
  v3 = 0;
  std::wstring::wstring(v19);
  v4 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = 0LL;
    do
    {
      v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
      if ( *(_WORD *)(v6 + 2 * v7) == 44 )
      {
        if ( std::operator!=<unsigned short>((__int64)v19, (__int64)&LocaleName) )
        {
          v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
          std::wstring::wstring((__int64)v20, v8);
          v10 = std::stoi((__int64)v20, v9);
          std::wstring::_Tidy_deallocate((__int64)v20);
          v11 = 255;
          if ( v10 <= 0xFF )
          {
            v11 = v10;
          }
          *(&v21 + v5) = v11;
          std::wstring::assign((__int64)v19, (__int64)&LocaleName);
        }
        ++v3;
        if ( ++v5 >= 3 )
        {
          break;
        }
      }
      else
      {
        v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
        std::wstring::push_back((__int64)v19, *(unsigned __int16 *)(v12 + 2 * v13));
      }
      ++v4;
    }
    while ( (unsigned __int64)v4 < *(_QWORD *)(a1 + 16) );
  }
  if ( std::operator!=<unsigned short>((__int64)v19, (__int64)&LocaleName) && v3 < 3 )
  {
    v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
    std::wstring::wstring((__int64)v20, v14);
    v16 = std::stoi((__int64)v20, v15);
    std::wstring::_Tidy_deallocate((__int64)v20);
    if ( v16 <= 0xFF )
    {
      v2 = v16;
    }
    *(&v21 + v3) = v2;
  }
  v17 = (unsigned __int8)v21 | ((unsigned __int8)v23 << 16) | ((unsigned __int8)v22 << 8);
  std::wstring::_Tidy_deallocate((__int64)v19);
  return v17;
}
