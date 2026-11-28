/*
 * XREFs of ?EncodeBinaryToBase64W@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180238870
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180121FA0 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64W(__int64 a1, _QWORD *a2)
{
  _WORD *v3; // rax
  DWORD v5; // edi
  const BYTE *v6; // rsi
  const char *v7; // r9
  WCHAR *v8; // r9
  const char *v9; // r9
  unsigned int LastError; // ebx
  DWORD pcchString; // [rsp+30h] [rbp-48h] BYREF
  LPWSTR pszString[4]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  a2[2] = 0LL;
  v3 = a2;
  if ( a2[3] > 7uLL )
    v3 = (_WORD *)*a2;
  *v3 = 0;
  if ( !*(_QWORD *)a1 )
    return 0LL;
  pcchString = 0;
  v5 = *(_DWORD *)a1;
  v6 = *(const BYTE **)(a1 + 8);
  if ( !CryptBinaryToStringW(v6, *(_DWORD *)a1, 0x40000001u, 0LL, &pcchString) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x791,
             (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
             v7);
  std::wstring::wstring((__int64)pszString, pcchString + 1, 0);
  v8 = (WCHAR *)pszString;
  if ( pszString[3] > (LPWSTR)7 )
    v8 = pszString[0];
  if ( CryptBinaryToStringW(v6, v5, 0x40000001u, v8, &pcchString) )
  {
    std::wstring::resize(pszString, pcchString);
    std::wstring::operator=((__int64)a2, (__int64)pszString);
    std::wstring::_Tidy_deallocate((__int64)pszString);
    return 0LL;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x79A,
                  (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                  v9);
    std::wstring::_Tidy_deallocate((__int64)pszString);
    return LastError;
  }
}
