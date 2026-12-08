/*
 * XREFs of _anonymous_namespace_::IsDriverSupportedByNarrator
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers
 * Callees:
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall anonymous_namespace_::IsDriverSupportedByNarrator(__int64 a1)
{
  char v2; // si
  __int64 i; // rdi
  __int64 v4; // r14
  __int64 v5; // rdx
  const wchar_t *v6; // rax
  __int64 v7; // rdx
  const wchar_t *v8; // r8
  bool v9; // bl
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h]
  _BYTE v13[32]; // [rsp+38h] [rbp-28h] BYREF

  v11 = 0LL;
  v2 = 0;
  v12 = 0LL;
  std::wstring::wstring((__int64)v13, (__int64)L"LibUSB-1.0:");
  std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64 *)&v11, (__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::wstring((__int64)v13, (__int64)L"USB Serial Device");
  std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64 *)&v11, (__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v13);
  v4 = *((_QWORD *)&v11 + 1);
  for ( i = v11; i != v4; i += 32LL )
  {
    std::wstring::substr(a1, (__int64)v13, 0LL, *(_QWORD *)(i + 16));
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i);
    v6 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
    v9 = std::_Traits_equal<std::char_traits<unsigned short>>(v6, *(_QWORD *)(v7 + 16), v8, *(_QWORD *)(i + 16));
    std::wstring::_Tidy_deallocate((__int64)v13);
    if ( v9 )
    {
      v2 = 1;
      break;
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v11);
  return v2;
}
