/*
 * XREFs of ?GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18018F7EC
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18013E5C4 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x18018FC9C (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserNameFromSid(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // r8
  const WCHAR *v6; // rcx
  const char *v7; // r9
  signed int LastError; // eax
  const char *v9; // r9
  WCHAR *v10; // rax
  WCHAR *v11; // r8
  const char *v12; // r9
  int ReferencedDomainName; // [rsp+20h] [rbp-D8h]
  int ReferencedDomainNamea; // [rsp+20h] [rbp-D8h]
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-B4h] BYREF
  PSID Sid; // [rsp+48h] [rbp-B0h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A0h]
  LPWSTR Name[2]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v22; // [rsp+90h] [rbp-68h]
  LPWSTR v23[2]; // [rsp+A0h] [rbp-58h] BYREF
  __int128 v24; // [rsp+B0h] [rbp-48h]
  LPCWSTR StringSid[2]; // [rsp+C0h] [rbp-38h] BYREF
  __int128 v26; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v20 = a2;
  v5 = *(_QWORD *)(a3 + 8);
  if ( !v5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)0x8000FFFFLL,
      ReferencedDomainName);
  Sid = 0LL;
  *(_OWORD *)StringSid = 0LL;
  v26 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(StringSid, *(const void **)a3, v5);
  Sid = 0LL;
  v6 = (const WCHAR *)StringSid;
  if ( *((_QWORD *)&v26 + 1) > 7uLL )
    v6 = StringSid[0];
  if ( !ConvertStringSidToSidW(v6, &Sid) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x524,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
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
        (void *)0x533,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v9,
        ReferencedDomainNamea);
  }
  *(_OWORD *)Name = 0LL;
  v22 = 0LL;
  std::wstring::_Construct<0,wchar_t>(Name, 0, cchName - 1);
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  std::wstring::_Construct<0,wchar_t>(v23, 0, cchReferencedDomainName - 1);
  v10 = (WCHAR *)v23;
  if ( *((_QWORD *)&v24 + 1) > 7uLL )
    v10 = v23[0];
  v11 = (WCHAR *)Name;
  if ( *((_QWORD *)&v22 + 1) > 7uLL )
    v11 = Name[0];
  if ( !LookupAccountSidW(0LL, Sid, v11, &cchName, v10, &cchReferencedDomainName, &peUse) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x540,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v12);
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  std::wstring::_Take_contents((_OWORD *)a2, (__int64)Name);
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)Name);
  std::wstring::_Tidy_deallocate((__int64)StringSid);
  if ( Sid )
    LocalFree(Sid);
  return a2;
}
