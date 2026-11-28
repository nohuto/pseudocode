/*
 * XREFs of ?MultiByteStringViewToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@K@Z @ 0x1801EB2A8
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1801C02E4 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::MultiByteStringViewToWideString(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  const char *v5; // r9
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // rax
  const char *v8; // r9
  LPWSTR v10[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( *(_QWORD *)(a2 + 8) )
  {
    v4 = MultiByteToWideChar(0xFDE9u, 0, *(LPCCH *)a2, *(_DWORD *)(a2 + 8), 0LL, 0);
    cchWideChar = v4;
    if ( v4 <= 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x638,
        (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
        v5);
    std::wstring::wstring((__int64)v10, v4, 0);
    lpWideCharStr = (WCHAR *)v10;
    if ( v10[3] > (LPWSTR)7 )
      lpWideCharStr = v10[0];
    if ( MultiByteToWideChar(0xFDE9u, 0, *(LPCCH *)a2, *(_DWORD *)(a2 + 8), lpWideCharStr, cchWideChar) <= 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x63D,
        (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
        v8);
    std::wstring::wstring((__int64)a1, (__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
  else
  {
    std::wstring::wstring(a1);
  }
  return a1;
}
