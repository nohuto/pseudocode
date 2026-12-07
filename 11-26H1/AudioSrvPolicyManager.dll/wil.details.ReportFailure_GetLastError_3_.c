/*
 * XREFs of ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z
 * Callers:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

void __fastcall __noreturn wil::details::ReportFailure_GetLastError<3>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        char *a6)
{
  unsigned int v6; // ebx
  signed __int32 LastErrorFail; // eax
  __int64 v9; // r9
  const char *v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+20h] [rbp-48h]
  unsigned int v12[6]; // [rsp+50h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(
                    a1,
                    a2,
                    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                    a4,
                    v10,
                    a6);
  if ( LastErrorFail > 0 )
  {
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  v12[0] = LastErrorFail;
  v12[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)LastErrorFail);
  v12[2] = 0;
  wil::details::ReportFailure_Base<3,0>(
    (__int64)a1,
    v6,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v9,
    v11,
    (__int64)a6,
    v12,
    0LL);
}
