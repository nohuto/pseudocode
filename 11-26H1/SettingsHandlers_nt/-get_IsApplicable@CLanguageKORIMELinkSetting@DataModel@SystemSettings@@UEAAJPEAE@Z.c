/*
 * XREFs of ?get_IsApplicable@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F7350
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004787C (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180247A6C (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKORIMELinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageKORIMELinkSetting *this,
        unsigned __int8 *a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  const WCHAR *v6; // rax
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  v3 = 0LL;
  *a2 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)GetInstalledInputMethodsList(L"ko-KR", &v8) >= 0 )
  {
    v4 = v8;
    v5 = (__int64)(*((_QWORD *)&v8 + 1) - v8) >> 5;
    while ( v3 < v5 )
    {
      v6 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4);
      if ( CompareStringOrdinal(
             v6,
             -1,
             L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
             -1,
             1) == 2 )
      {
        *a2 = 1;
        break;
      }
      ++v3;
      v4 += 32LL;
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v8);
  return 0LL;
}
