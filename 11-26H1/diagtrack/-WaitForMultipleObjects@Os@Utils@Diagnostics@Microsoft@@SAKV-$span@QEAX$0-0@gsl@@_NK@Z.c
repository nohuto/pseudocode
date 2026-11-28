/*
 * XREFs of ?WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAKV?$span@QEAX$0?0@gsl@@_NK@Z @ 0x1802E9C20
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180111978 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18022FC78 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

DWORD __fastcall Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjects(__int64 a1)
{
  DWORD result; // eax
  const char *v2; // r9
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = WaitForMultipleObjects(*(_DWORD *)a1, *(const HANDLE **)(a1 + 8), 0, 0xFFFFFFFF);
  if ( result == 128 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      2621LL,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x8000FFFFLL,
      v3);
  if ( result == -1 )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0xA3E,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v2);
  return result;
}
