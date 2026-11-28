/*
 * XREFs of ?WaitForMultipleObjectsHr@Os@Utils@Diagnostics@Microsoft@@SAJV?$span@QEAX$0?0@gsl@@_NKJPEAK@Z @ 0x180194D80
 * Callers:
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002CB60 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x18024E300 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjectsHr(
        __int64 a1,
        unsigned __int8 a2,
        DWORD a3,
        unsigned int a4,
        DWORD *a5)
{
  DWORD v6; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = WaitForMultipleObjects(*(_DWORD *)a1, *(const HANDLE **)(a1 + 8), a2, a3);
  switch ( v6 )
  {
    case 0x102u:
      if ( (a4 & 0x80000000) == 0 )
        return a4;
      v8 = 2593LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)a4);
      return a4;
    case 0x80u:
      a4 = -2147418113;
      v8 = 2594LL;
      goto LABEL_4;
    case 0xFFFFFFFF:
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xA23,
               (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
               v7);
  }
  if ( a5 )
    *a5 = v6;
  return 0LL;
}
