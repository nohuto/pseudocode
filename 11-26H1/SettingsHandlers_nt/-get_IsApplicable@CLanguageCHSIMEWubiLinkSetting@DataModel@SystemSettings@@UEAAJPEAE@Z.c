/*
 * XREFs of ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F6C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004787C (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0QEBG@Z @ 0x1800F6930 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0QEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180247A6C (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180247BF0 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r12
  __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rax
  unsigned __int64 v9; // r13
  __int64 v10; // r15
  unsigned __int64 v11; // r14
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int128 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h]

  *a2 = 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( (int)GetUserLanguageList(&v17) >= 0 )
  {
    v4 = 0LL;
    if ( !*a2 )
    {
      v5 = v17;
      v6 = (__int64)(*((_QWORD *)&v17 + 1) - v17) >> 5;
      do
      {
        if ( v4 >= v6 )
          break;
        LOBYTE(v7) = std::wstring::compare(v5, v3, 7uLL, L"zh-Hans");
        if ( !v7 )
        {
          v15 = 0LL;
          v16 = 0LL;
          v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
          if ( (int)GetInstalledInputMethodsList(v8, &v15) >= 0 )
          {
            v9 = 0LL;
            v10 = v15;
            v11 = (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 5;
            while ( v9 < v11 )
            {
              v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v10);
              if ( CompareStringOrdinal(
                     v12,
                     -1,
                     L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}",
                     -1,
                     1) == 2
                || (v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v10),
                    CompareStringOrdinal(
                      v13,
                      -1,
                      L"0804:{6C026B84-553F-4636-902F-DA7E9B94AE60}{41352E78-3CC7-4DB3-B193-243408AB36F7}",
                      -1,
                      1) == 2) )
              {
                *a2 = 1;
                break;
              }
              ++v9;
              v10 += 32LL;
            }
          }
          std::vector<std::wstring>::_Tidy((__int64)&v15);
        }
        ++v4;
        v5 += 32LL;
      }
      while ( !*a2 );
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v17);
  return 0LL;
}
