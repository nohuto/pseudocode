/*
 * XREFs of ?EncodeBinaryToBase64W@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D90DC
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DA6D8 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64W(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r10
  DWORD v6; // edi
  const BYTE *v7; // rsi
  const char *v8; // r9
  WCHAR *v9; // rax
  const char *v10; // r9
  unsigned int LastError; // ebx
  DWORD pcchString; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::wstring::_Eos(a2);
  if ( *(_QWORD *)v4 == v3 )
    return 0LL;
  pcchString &= v3;
  v6 = *(_DWORD *)v4;
  v7 = *(const BYTE **)(v4 + 8);
  if ( !CryptBinaryToStringW(v7, *(_DWORD *)v4, 0x40000001u, 0LL, &pcchString) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x793,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
             v8);
  std::wstring::wstring((__int64)v13, pcchString + 1, 0);
  v9 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v13);
  if ( CryptBinaryToStringW(v7, v6, 0x40000001u, v9, &pcchString) )
  {
    std::wstring::resize((__int64)v13, pcchString);
    std::wstring::operator=(a2, (__int64)v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
    return 0LL;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x79C,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                  v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
    return LastError;
  }
}
