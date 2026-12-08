/*
 * XREFs of ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z
 * Callees:
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?EmptyIfNull@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetCapabilityNameLanguagePair(__int64 a1, __int64 *a2)
{
  __m128i *v4; // rax
  size_t N; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 **v10; // rbx
  __int64 **v11; // rsi
  const WCHAR *v12; // rax
  __int64 v13; // rbx
  const WCHAR *v14; // rax
  __int64 v15; // rax
  _BYTE v17[32]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v19[16]; // [rsp+90h] [rbp-29h] BYREF
  int v20[2]; // [rsp+A0h] [rbp-19h]
  _QWORD v21[4]; // [rsp+B0h] [rbp-9h] BYREF
  _OWORD v22[2]; // [rsp+D0h] [rbp+17h] BYREF

  std::wstring::wstring(v22);
  std::wstring::wstring(v21);
  std::wstring::wstring((__int64)v19, *a2);
  std::_WChar_traits<wchar_t>::length((__int64)L".");
  v4 = (__m128i *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
  v7 = std::_Traits_find_last_of<std::char_traits<unsigned short>>(v4, *(unsigned __int64 *)v20, N, v6, N);
  v8 = std::wstring::substr((__int64)v19, (__int64)v17, 0LL, v7);
  std::wstring::operator=(v22, v8);
  std::wstring::_Tidy_deallocate((__int64)v17);
  v9 = a2[2];
  v10 = *(__int64 ***)(v9 + 40);
  v11 = &v10[*(_QWORD *)(v9 + 48)];
  while ( v10 != v11 )
  {
    if ( *((_DWORD *)*v10 + 2) == 2 || !(unsigned int)_o__wcsicmp(**v10, (__int64)L"SettingsPageOptions.Language") )
    {
      std::wstring::assign((__int64)v21, (*v10)[2]);
    }
    ++v10;
  }
  v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
  v13 = EmptyIfNull((__int64)v18, v12);
  v14 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v22);
  v15 = EmptyIfNull((__int64)v17, v14);
  std::wstring::wstring(a1, v15);
  std::wstring::wstring(a1 + 32, v13);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)v22);
  return a1;
}
