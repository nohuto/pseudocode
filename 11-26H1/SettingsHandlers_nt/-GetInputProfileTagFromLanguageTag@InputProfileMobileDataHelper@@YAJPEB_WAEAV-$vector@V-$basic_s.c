/*
 * XREFs of ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180275B20
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180275D14 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Construct_in_place@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@YAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@@Z @ 0x18002872C (--$_Construct_in_place@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@std.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x180028A14 (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180048108 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x180275728 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_8bf6b196fa91757964ed39409e2419cd___ @ 0x180275974 (std--lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const___Input_ea_180275974.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int *v6; // rsi
  char v7; // di
  int v8; // r14d
  const WCHAR *v9; // rax
  char v10; // al
  LPCWCH *v12; // rdi
  const WCHAR *v13; // rax
  __int64 v14; // rcx
  _BYTE v15[16]; // [rsp+38h] [rbp-60h] BYREF
  int cchCount1; // [rsp+48h] [rbp-50h]
  const WCHAR *v17; // [rsp+58h] [rbp-40h] BYREF
  __int128 v18; // [rsp+60h] [rbp-38h]

  v4 = a2[1];
  if ( *a2 != v4 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(*a2, v4);
    a2[1] = *a2;
  }
  std::wstring::wstring((__int64)v15, a1);
  std::wstring::append((__int64)v15, (__int64)L"-t-");
  v18 = 0LL;
  v17 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
  v6 = (int *)std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_8bf6b196fa91757964ed39409e2419cd___(
                v5,
                (__int64)&load_config_used,
                &v17);
  if ( v6 == &load_config_used )
    goto LABEL_11;
  v7 = 0;
  v8 = cchCount1;
  while ( 1 )
  {
    v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
    if ( CompareStringOrdinal(*(LPCWCH *)v6, v8, v9, v8, 1) != 2 )
      break;
    v7 = 1;
    if ( v6 == (int *)&off_1802CAAD0 )
    {
      v10 = 1;
      goto LABEL_12;
    }
    v6 -= 6;
  }
  v10 = 0;
  if ( !v7 )
    goto LABEL_11;
LABEL_12:
  v12 = (LPCWCH *)(v6 + 6);
  if ( v10 )
    v12 = (LPCWCH *)v6;
  if ( v12 == (LPCWCH *)&load_config_used )
  {
LABEL_11:
    std::wstring::_Tidy_deallocate((__int64)v15);
    return 2147943568LL;
  }
  else
  {
    while ( 1 )
    {
      v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
      if ( CompareStringOrdinal(*v12, v8, v13, v8, 1) != 2 )
        break;
      std::wstring::wstring((__int64)&v17, (__int64)*v12);
      v14 = a2[1];
      if ( v14 == a2[2] )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a2, a2[1]);
      }
      else
      {
        std::_Construct_in_place<std::wstring,std::wstring>(v14);
        a2[1] += 32LL;
      }
      std::wstring::_Tidy_deallocate((__int64)&v17);
      v12 += 3;
    }
    std::wstring::_Tidy_deallocate((__int64)v15);
    return 0LL;
  }
}
