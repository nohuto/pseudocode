/*
 * XREFs of ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z @ 0x1800DE154
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800DC030 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x180024A40 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180049C48 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x1800DA3E8 (--$_Traits_find_last_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     ?EmptyIfNull@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x1800DE004 (-EmptyIfNull@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetCapabilityNameLanguagePair(__int64 a1, __int64 *a2)
{
  unsigned __int16 *v4; // rax
  size_t N; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  const wchar_t ***v10; // rbx
  const wchar_t ***v11; // rsi
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  _BYTE v15[32]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v16[32]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v17[16]; // [rsp+90h] [rbp-29h] BYREF
  int v18[2]; // [rsp+A0h] [rbp-19h]
  _QWORD v19[4]; // [rsp+B0h] [rbp-9h] BYREF
  _OWORD v20[2]; // [rsp+D0h] [rbp+17h] BYREF

  std::wstring::wstring(v20);
  std::wstring::wstring(v19);
  std::wstring::wstring((__int64)v17, *a2);
  std::_WChar_traits<wchar_t>::length((__int64)L".");
  v4 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v17);
  v7 = std::_Traits_find_last_of<std::char_traits<unsigned short>>(v4, *(unsigned __int64 *)v18, N, v6, N);
  v8 = std::wstring::substr((__int64)v17, (__int64)v15, 0LL, v7);
  std::wstring::operator=(v20, v8);
  std::wstring::_Tidy_deallocate((__int64)v15);
  v9 = a2[2];
  v10 = *(const wchar_t ****)(v9 + 40);
  v11 = &v10[*(_QWORD *)(v9 + 48)];
  while ( v10 != v11 )
  {
    if ( *((_DWORD *)*v10 + 2) == 2 || !_o__wcsicmp(**v10, L"SettingsPageOptions.Language") )
      std::wstring::assign((__int64)v19, (__int64)(*v10)[2]);
    ++v10;
  }
  v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
  EmptyIfNull((__int64)v16, v12);
  v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
  EmptyIfNull((__int64)v15, v13);
  std::wstring::wstring(a1);
  std::wstring::wstring(a1 + 32);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  return a1;
}
