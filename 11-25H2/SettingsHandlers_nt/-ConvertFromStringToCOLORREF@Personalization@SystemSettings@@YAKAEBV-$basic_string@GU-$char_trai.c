/*
 * XREFs of ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180200CC0
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x180200ED0 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x180201594 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x180201DB0 (-GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemM.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x1802053E4 (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x180206ED4 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800276F0 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18009135C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x1801CE26C (-stoi@std@@YAHAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_KH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ConvertFromStringToCOLORREF(_QWORD *a1)
{
  int v2; // esi
  int v3; // r14d
  unsigned int v4; // r12d
  __int64 v5; // r15
  __int64 v6; // rax
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r10
  __int128 *p_Src; // rdx
  wchar_t *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // r8
  int v16; // ecx
  _QWORD *v17; // rdx
  unsigned __int64 v18; // r10
  __int128 *v19; // rdx
  wchar_t *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // eax
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  __int128 Src; // [rsp+20h] [rbp-60h] BYREF
  __int64 v28; // [rsp+30h] [rbp-50h]
  __int64 v29; // [rsp+38h] [rbp-48h]
  wchar_t String[16]; // [rsp+40h] [rbp-40h] BYREF
  int v31; // [rsp+60h] [rbp-20h]
  int v32; // [rsp+64h] [rbp-1Ch]
  int v33; // [rsp+68h] [rbp-18h]

  if ( std::wstring::_Equal(a1, &LocaleName)
    || std::wstring::_Equal(a1, L",,")
    || std::wstring::_Equal(a1, L"systemaccent") )
  {
    return 0xFFFFFFLL;
  }
  v2 = 255;
  v31 = 255;
  v32 = 255;
  v33 = 255;
  v3 = 0;
  Src = 0LL;
  v28 = 0LL;
  v29 = 7LL;
  LOWORD(Src) = 0;
  v4 = 0;
  if ( a1[2] )
  {
    v5 = 0LL;
    v6 = 0LL;
    do
    {
      v7 = a1;
      if ( a1[3] > 7uLL )
        v7 = (_QWORD *)*a1;
      if ( *((_WORD *)v7 + v6) == 44 )
      {
        if ( !std::wstring::_Equal(&Src, &LocaleName) )
        {
          p_Src = &Src;
          if ( v8 > 7 )
            p_Src = (__int128 *)Src;
          std::wstring::wstring(String, p_Src);
          std::stoi(String, v10, v11, v12);
          v14 = v13;
          std::wstring::_Tidy_deallocate((void **)String);
          v16 = 255;
          if ( v14 <= 0xFF )
            v16 = v14;
          *(&v31 + v5) = v16;
          std::wstring::assign(&Src, &LocaleName, v15);
        }
        ++v3;
        if ( ++v5 >= 3 )
          break;
      }
      else
      {
        v17 = a1;
        if ( a1[3] > 7uLL )
          v17 = (_QWORD *)*a1;
        std::wstring::push_back((void **)&Src, *((_WORD *)v17 + v6));
      }
      v6 = ++v4;
    }
    while ( (unsigned __int64)v4 < a1[2] );
  }
  if ( !std::wstring::_Equal(&Src, &LocaleName) && v3 < 3 )
  {
    v19 = &Src;
    if ( v18 > 7 )
      v19 = (__int128 *)Src;
    std::wstring::wstring(String, v19);
    std::stoi(String, v20, v21, v22);
    v24 = v23;
    std::wstring::_Tidy_deallocate((void **)String);
    if ( v24 <= 0xFF )
      v2 = v24;
    *(&v31 + v3) = v2;
  }
  v25 = (unsigned __int8)v31 | ((unsigned __int8)v33 << 16) | ((unsigned __int8)v32 << 8);
  std::wstring::_Tidy_deallocate((void **)&Src);
  return v25;
}
