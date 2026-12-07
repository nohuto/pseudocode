/*
 * XREFs of ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        char *a6)
{
  int v6; // edi
  signed __int32 LastErrorFail; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  const char *v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+20h] [rbp-68h]
  int v14[14]; // [rsp+50h] [rbp-38h] BYREF

  v6 = (int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, (__int64)"wil", a4, v12, a6);
  v9 = LastErrorFail;
  if ( LastErrorFail > 0 )
  {
    v9 = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  v14[0] = v9;
  v14[1] = wil::details::HrToNtStatus((wil::details *)v9);
  v14[2] = 0;
  wil::details::ReportFailure_Base<1,0>((__int64)a1, v6, (__int64)"wil", v10, v13, (__int64)a6, v14);
  return v9;
}
