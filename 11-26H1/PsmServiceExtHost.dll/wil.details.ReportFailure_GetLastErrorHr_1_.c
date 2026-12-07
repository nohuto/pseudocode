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
        const char *a6)
{
  int v6; // edi
  signed __int32 LastErrorFail; // eax
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  const char *v13; // [rsp+20h] [rbp-48h]
  int v14; // [rsp+20h] [rbp-48h]
  unsigned int v15[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = (int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, (__int64)"wil", a4, v13, a6);
  v9 = LastErrorFail;
  if ( LastErrorFail > 0 )
  {
    v9 = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  v15[0] = v9;
  v15[1] = wil::details::HrToNtStatus((wil::details *)v9);
  v15[2] = 0;
  wil::details::ReportFailure_Base<1,0>((__int64)a1, v6, v10, v11, v14, (__int64)a6, v15);
  return v9;
}
