/*
 * XREFs of ??R_lambda_1_@?2??GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ@QEBAXAEAU_OSVERSIONINFOEX3W@@GG@Z @ 0x180238470
 * Callers:
 *     ?GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1802396E8 (-GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA-AV-$vector@U-$pair@V-$basic_string@_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

NTSTATUS __fastcall `Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo'::`3'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4)
{
  NTSTATUS result; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)a2 = 300;
  *(_WORD *)(a2 + 292) = (a4 << 12) | a3 & 0xFFF;
  result = RtlGetVersion((PRTL_OSVERSIONINFOW)a2);
  if ( (int)(result + 0x80000000) >= 0 && result != -2147483622 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x24F,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)(result | 0x10000000u),
      v5);
  return result;
}
