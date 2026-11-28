/*
 * XREFs of ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A4568
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A4748 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x1801A4E08 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A558C (-GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemM.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x1801A8D8C (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x1801AAAD0 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x180046570 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x1800D6DE4 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_1800D6DE4.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800E4A0C (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x180173384 (-stoi@std@@YAHAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_KH@Z.c)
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
  unsigned int v10; // eax
  unsigned int v11; // ebx
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  wchar_t *v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  _QWORD v21[4]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-40h] BYREF
  int v23; // [rsp+60h] [rbp-20h]
  int v24; // [rsp+64h] [rbp-1Ch]
  int v25; // [rsp+68h] [rbp-18h]

  if ( std::wstring::_Equal(a1, (__int64)&LocaleName)
    || std::wstring::_Equal(a1, (__int64)L",,")
    || std::wstring::_Equal(a1, (__int64)L"systemaccent") )
  {
    return 0xFFFFFFLL;
  }
  v2 = 255;
  v23 = 255;
  v24 = 255;
  v25 = 255;
  v3 = 0;
  std::wstring::wstring(v21);
  v4 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = 0LL;
    do
    {
      v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
      if ( *(_WORD *)(v6 + 2 * v7) == 44 )
      {
        if ( std::operator!=<unsigned short>((__int64)v21, (__int64)&LocaleName) )
        {
          v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
          std::wstring::wstring((__int64)v22, v8);
          std::stoi((__int64)v22, v9);
          v11 = v10;
          std::wstring::_Tidy_deallocate((__int64)v22);
          v12 = 255;
          if ( v11 <= 0xFF )
            v12 = v11;
          *(&v23 + v5) = v12;
          std::wstring::assign((__int64)v21, (__int64)&LocaleName);
        }
        ++v3;
        if ( ++v5 >= 3 )
          break;
      }
      else
      {
        v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
        std::wstring::push_back((__int64)v21, *(unsigned __int16 *)(v13 + 2 * v14));
      }
      ++v4;
    }
    while ( (unsigned __int64)v4 < *(_QWORD *)(a1 + 16) );
  }
  if ( std::operator!=<unsigned short>((__int64)v21, (__int64)&LocaleName) && v3 < 3 )
  {
    v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
    std::wstring::wstring((__int64)v22, v15);
    std::stoi((__int64)v22, v16);
    v18 = v17;
    std::wstring::_Tidy_deallocate((__int64)v22);
    if ( v18 <= 0xFF )
      v2 = v18;
    *(&v23 + v3) = v2;
  }
  v19 = (unsigned __int8)v23 | ((unsigned __int8)v25 << 16) | ((unsigned __int8)v24 << 8);
  std::wstring::_Tidy_deallocate((__int64)v21);
  return v19;
}
