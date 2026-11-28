/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z @ 0x1801CD060
 * Callers:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x1801CCFB8 (--$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1802C9658 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18009AA30 (--$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x18009B3D4 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18022DE0C (--$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned int *__fastcall wil::details::ReportFailure_CaughtExceptionCommon<2>(
        unsigned int *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _WORD *a8,
        __int64 a9,
        int a10)
{
  __int64 v11; // rcx
  __int64 (__fastcall *v15)(__int64 *, _WORD *, __int64, _BYTE *); // rax
  char v16; // si
  __int64 v17; // rax
  int v18; // r9d
  unsigned int v19; // ecx
  __int64 v21; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-48h] BYREF

  v22[0] = 0;
  v11 = -1LL;
  do
    ++v11;
  while ( a8[v11] );
  v15 = (__int64 (__fastcall *)(__int64 *, _WORD *, __int64, _BYTE *))g_pfnResultFromCaughtExceptionInternal;
  v16 = 1;
  *(_QWORD *)a1 = 0LL;
  a1[2] = 1;
  if ( !v15
    || (v17 = v15(&v21, &a8[v11], 2048 - v11, v22),
        v19 = *(_DWORD *)(v17 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v17,
        a1[2] = v19,
        (*a1 & 0x80000000) == 0) )
  {
    v16 = 0;
    LODWORD(v21) = -2147024322;
    HIDWORD(v21) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    *(_QWORD *)a1 = v21;
    a1[2] = 0;
  }
  if ( !a10 && !v16 )
    wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v18);
  wil::details::ReportFailure_Base<2,0>(a2, a3, a4, 0LL, 0LL, a7, a1, a8);
  return a1;
}
