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
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  const wchar_t *v8; // rax
  __int64 v9; // rdx
  const wchar_t *v10; // r8
  bool v11; // bl
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h]
  _BYTE v15[32]; // [rsp+38h] [rbp-28h] BYREF

  v13 = 0LL;
  v2 = 0;
  v14 = 0LL;
  std::wstring::wstring((__int64)v15, (__int64)L"LibUSB-1.0:");
  std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64 *)&v13, (__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::wstring((__int64)v15, (__int64)L"USB Serial Device");
  std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64 *)&v13, (__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v15);
  v4 = *((_QWORD *)&v13 + 1);
  for ( i = v13; i != v4; i += 32LL )
  {
    v5 = std::wstring::substr(a1, (__int64)v15, 0LL, *(_QWORD *)(i + 16));
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i, v5);
    v8 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v7, v7, v6);
    v11 = std::_Traits_equal<std::char_traits<unsigned short>>(v8, *(_QWORD *)(v9 + 16), v10, *(_QWORD *)(i + 16));
    std::wstring::_Tidy_deallocate((__int64)v15);
    if ( v11 )
    {
      v2 = 1;
      break;
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v13);
  return v2;
}
