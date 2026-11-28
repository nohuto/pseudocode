/*
 * XREFs of ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18019E668
 * Callers:
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180047670 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ??$_Construct@$0A@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXD_K@Z @ 0x180047470 (--$_Construct@$0A@D@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXD_K@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800475CC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18014C944 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A(__int64 a1, _QWORD *a2)
{
  _BYTE *v3; // rax
  DWORD v5; // edi
  const BYTE *v6; // rsi
  const char *v7; // r9
  CHAR *v8; // r9
  const char *v9; // r9
  unsigned int LastError; // ebx
  DWORD pcchString; // [rsp+30h] [rbp-38h] BYREF
  LPSTR pszString[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  a2[2] = 0LL;
  v3 = a2;
  if ( a2[3] > 0xFuLL )
    v3 = (_BYTE *)*a2;
  *v3 = 0;
  if ( !*(_QWORD *)a1 )
    return 0LL;
  pcchString = 0;
  v5 = *(_DWORD *)a1;
  v6 = *(const BYTE **)(a1 + 8);
  if ( !CryptBinaryToStringA(v6, *(_DWORD *)a1, 0x40000001u, 0LL, &pcchString) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x7BE,
             (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
             v7);
  *(_OWORD *)pszString = 0LL;
  v13 = 0LL;
  std::string::_Construct<0,char>(pszString, 0, pcchString + 1);
  v8 = (CHAR *)pszString;
  if ( *((_QWORD *)&v13 + 1) > 0xFuLL )
    v8 = pszString[0];
  if ( CryptBinaryToStringA(v6, v5, 0x40000001u, v8, &pcchString) )
  {
    std::string::resize(pszString, pcchString, 0);
    std::string::operator=((__int64)a2, (__int64)pszString);
    std::string::_Tidy_deallocate(pszString);
    return 0LL;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x7C7,
                  (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                  v9);
    std::string::_Tidy_deallocate(pszString);
    return LastError;
  }
}
