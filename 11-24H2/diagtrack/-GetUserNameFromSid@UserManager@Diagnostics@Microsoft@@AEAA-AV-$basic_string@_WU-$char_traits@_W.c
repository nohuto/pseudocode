/*
 * XREFs of ?GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18017A080
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180180520 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x18007C4C0 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x180141E14 (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014D27C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014E078 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
_OWORD *__fastcall Microsoft::Diagnostics::UserManager::GetUserNameFromSid(__int64 a1, _OWORD *a2, __int64 a3)
{
  unsigned __int64 v5; // r8
  const WCHAR *v6; // rax
  const char *v7; // r9
  signed int LastError; // eax
  const char *v9; // r9
  WCHAR *v10; // rax
  LPWSTR v11; // rdx
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int ReferencedDomainName; // [rsp+20h] [rbp-D8h]
  int ReferencedDomainNamea; // [rsp+20h] [rbp-D8h]
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-B4h] BYREF
  PSID Sid; // [rsp+48h] [rbp-B0h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-A8h] BYREF
  HLOCAL (__stdcall *v23)(HLOCAL); // [rsp+58h] [rbp-A0h] BYREF
  _QWORD v24[3]; // [rsp+60h] [rbp-98h] BYREF
  __int128 v25; // [rsp+80h] [rbp-78h] BYREF
  __m128i si128; // [rsp+90h] [rbp-68h]
  __int128 v27; // [rsp+A0h] [rbp-58h] BYREF
  __m128i v28; // [rsp+B0h] [rbp-48h]
  __int128 v29; // [rsp+C0h] [rbp-38h] BYREF
  __m128i v30; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v24[1] = a2;
  v5 = *(_QWORD *)(a3 + 8);
  if ( !v5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1313LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)0x8000FFFFLL,
      ReferencedDomainName);
  Sid = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v29, *(const void **)a3, v5);
  Sid = 0LL;
  v6 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v29);
  if ( !ConvertStringSidToSidW(v6, &Sid) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x526,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v7);
  cchName = 0;
  cchReferencedDomainName = 0;
  peUse = SidTypeUnknown;
  if ( !LookupAccountSidW(0LL, Sid, 0LL, &cchName, 0LL, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v9 = LastError > 0
       ? (const char *)((unsigned __int16)LastError | 0x80070000)
       : (const char *)(unsigned int)LastError;
    if ( LastError != 122 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1333LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v9,
        ReferencedDomainNamea);
  }
  v25 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<0,wchar_t>((__int64 *)&v25, 0, cchName - 1);
  v27 = 0LL;
  v28 = 0LL;
  std::wstring::_Construct<0,wchar_t>((__int64 *)&v27, 0, cchReferencedDomainName - 1);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v27);
  v10 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v25);
  if ( !LookupAccountSidW(0LL, Sid, v10, &cchName, v11, &cchReferencedDomainName, &peUse) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x542,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v12);
  *a2 = v25;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v25) = 0;
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&v27) )
    std::wstring::_Deallocate_for_capacity(v13, (char *)v27, v28.m128i_i64[1]);
  v28 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v27) = 0;
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&v25) )
    std::wstring::_Deallocate_for_capacity(v14, (char *)v25, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v25) = 0;
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&v29) )
    std::wstring::_Deallocate_for_capacity(v15, (char *)v29, v30.m128i_i64[1]);
  v30 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v29) = 0;
  if ( Sid )
  {
    v24[0] = Sid;
    v23 = LocalFree;
    wistd::invoke<void * (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v23, v24);
  }
  return a2;
}
