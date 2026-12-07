/*
 * XREFs of ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        const char *a6)
{
  unsigned int v6; // esi
  signed int LastErrorFail; // eax
  unsigned int v9; // ebx
  const char *v11; // [rsp+20h] [rbp-48h]

  v6 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, a4, v11, a6);
  v9 = LastErrorFail;
  if ( LastErrorFail > 0 )
  {
    v9 = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  wil::details::HrToNtStatus((wil::details *)v9);
  wil::details::ReportFailure_Base<1,0>(a1, v6);
  return v9;
}
