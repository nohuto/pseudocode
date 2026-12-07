/*
 * XREFs of ??$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z
 * Callers:
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_Win32<2>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // edx
  __int64 v7; // r10
  _DWORD v9[6]; // [rsp+50h] [rbp-18h] BYREF

  v9[0] = -2147024883;
  v9[1] = wil::details::HrToNtStatus((wil::details *)0x8007000DLL);
  v9[2] = 0;
  wil::details::ReportFailure_Base<2,0>(
    v7,
    v6,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    0LL,
    0LL,
    a6,
    (__int64)v9,
    0LL);
  return 2147942413LL;
}
