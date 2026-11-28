/*
 * XREFs of ??$ReportFailure_GetLastErrorHrMsg@$00@details@wil@@YAJPEAXIPEBD1101PEAD@Z @ 0x18013C604
 * Callers:
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18013ED2C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 * Callees:
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x1800B07E0 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x1800B0C8C (--$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x1800B1160 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHrMsg<1>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        const char *a6,
        unsigned __int64 a7,
        char *a8)
{
  unsigned int v9; // esi
  signed int LastErrorFail; // eax
  unsigned int v12; // ebx
  __int64 v13; // r9
  const char *v15; // [rsp+20h] [rbp-48h]
  int v16; // [rsp+20h] [rbp-48h]
  _DWORD v17[4]; // [rsp+50h] [rbp-18h] BYREF

  v9 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, a4, v15, a6);
  v12 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v12 = (unsigned __int16)LastErrorFail | 0x80070000;
  v17[0] = v12;
  v17[2] = 0;
  v17[1] = wil::details::HrToNtStatus((wil::details *)v12);
  wil::details::ReportFailure_Msg<1>(
    (__int64)a1,
    (unsigned __int16 *)v9,
    a3,
    v13,
    v16,
    (__int64)a6,
    (__int64)v17,
    a7,
    a8);
  return v12;
}
