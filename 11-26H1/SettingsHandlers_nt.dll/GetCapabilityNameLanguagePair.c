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
  __int64 v4; // rax
  __int64 v5; // rdx
  __m128i *v6; // rax
  size_t N; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 **v12; // rbx
  __int64 **v13; // rsi
  const WCHAR *v14; // rax
  __int64 v15; // rbx
  const WCHAR *v16; // rax
  __int64 v17; // rax
  _BYTE v19[32]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v20[32]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp-29h] BYREF
  int v22[2]; // [rsp+A0h] [rbp-19h]
  _QWORD v23[4]; // [rsp+B0h] [rbp-9h] BYREF
  _OWORD v24[2]; // [rsp+D0h] [rbp+17h] BYREF

  std::wstring::wstring(v24);
  std::wstring::wstring(v23);
  std::wstring::wstring((__int64)v21, *a2);
  v4 = std::_WChar_traits<wchar_t>::length((__int64)L".");
  v6 = (__m128i *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21, v5, v4);
  v9 = std::_Traits_find_last_of<std::char_traits<unsigned short>>(v6, *(unsigned __int64 *)v22, N, v8, N);
  v10 = std::wstring::substr((__int64)v21, (__int64)v19, 0LL, v9);
  std::wstring::operator=(v24, v10);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v11 = a2[2];
  v12 = *(__int64 ***)(v11 + 40);
  v13 = &v12[*(_QWORD *)(v11 + 48)];
  while ( v12 != v13 )
  {
    if ( *((_DWORD *)*v12 + 2) == 2 || !(unsigned int)_o__wcsicmp(**v12, (__int64)L"SettingsPageOptions.Language") )
    {
      std::wstring::assign((__int64)v23, (*v12)[2]);
    }
    ++v12;
  }
  v14 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
  v15 = EmptyIfNull((__int64)v20, v14);
  v16 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v24);
  v17 = EmptyIfNull((__int64)v19, v16);
  std::wstring::wstring(a1, v17);
  std::wstring::wstring(a1 + 32, v15);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)v24);
  return a1;
}
