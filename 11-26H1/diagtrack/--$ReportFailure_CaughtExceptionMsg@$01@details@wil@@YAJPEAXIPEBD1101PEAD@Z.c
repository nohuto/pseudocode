/*
 * XREFs of ??$ReportFailure_CaughtExceptionMsg@$01@details@wil@@YAJPEAXIPEBD1101PEAD@Z @ 0x180251F5C
 * Callers:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1802540E4 (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x18004F104 (-StringCchCatW@@YAJPEA_W_KPEB_W@Z.c)
 *     ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEA_W_KW4SupportedExceptions@1@@Z @ 0x1801A3D50 (--$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA-AUResultStatus@01@PEAXIPEBD110PEA_W_K.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEA_W_KPEBDPEAD@Z @ 0x1801EBD90 (-PrintLoggingMessage@details@wil@@YAXPEA_W_KPEBDPEAD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180364C00 (_alloca_probe.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionMsg<2>(
        int a1,
        wchar_t *a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned __int64 a7,
        char *a8)
{
  int v10; // esi
  __int64 v12; // [rsp+20h] [rbp-1078h]
  __int64 v13; // [rsp+28h] [rbp-1070h]
  __int64 v14; // [rsp+40h] [rbp-1058h]
  char v15; // [rsp+48h] [rbp-1050h]
  _BYTE v16[16]; // [rsp+60h] [rbp-1038h] BYREF
  wchar_t v17[2048]; // [rsp+70h] [rbp-1028h] BYREF

  v10 = (int)a2;
  wil::details::PrintLoggingMessage(v17, a2, a7, a8);
  StringCchCatW(v17, 2048LL, L" -- ");
  return (unsigned int)*(_QWORD *)wil::details::ReportFailure_CaughtExceptionCommon<2>(
                                    (__int64)v16,
                                    a1,
                                    v10,
                                    a3,
                                    v12,
                                    v13,
                                    a6,
                                    (__int64)v17,
                                    v14,
                                    v15);
}
