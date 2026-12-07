/*
 * XREFs of ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z
 * Callers:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

void __fastcall __noreturn wil::details::ReportFailure_GetLastError<0>(
        wil::details *a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5,
        char *a6)
{
  signed int LastErrorFail; // eax
  __int64 v8; // r9
  const char *v9; // [rsp+20h] [rbp-48h]
  int v10; // [rsp+20h] [rbp-48h]
  unsigned int v11[6]; // [rsp+50h] [rbp-18h] BYREF

  LastErrorFail = wil::details::GetLastErrorFail(
                    a1,
                    (void *)0x3AE,
                    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                    a4,
                    v9,
                    a6);
  if ( LastErrorFail > 0 )
  {
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  v11[0] = LastErrorFail;
  v11[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)LastErrorFail);
  v11[2] = 0;
  wil::details::ReportFailure_Base<0,0>(
    (__int64)a1,
    0x3AEu,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
    v8,
    v10,
    (__int64)a6,
    v11);
}
