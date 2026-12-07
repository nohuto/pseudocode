/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 * Callers:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned int *__fastcall wil::details::ReportFailure_CaughtExceptionCommon<2>(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        _WORD *a8,
        int a9,
        int a10)
{
  __int64 v11; // rcx
  __int64 (__fastcall *v15)(__int64 *, _WORD *, __int64, _BYTE *); // rax
  char v16; // si
  __int64 v17; // rax
  __int64 v18; // r9
  unsigned int v19; // ecx
  int v21; // [rsp+20h] [rbp-88h]
  __int64 v22; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-48h] BYREF

  v23[0] = 0;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( a8[v11] );
  v15 = (__int64 (__fastcall *)(__int64 *, _WORD *, __int64, _BYTE *))g_pfnResultFromCaughtExceptionInternal;
  v16 = 1;
  *(_QWORD *)a1 = 0LL;
  a1[2] = 1;
  if ( !v15
    || (v17 = v15(&v22, &a8[v11], 2048 - v11, v23),
        v19 = *(_DWORD *)(v17 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v17,
        a1[2] = v19,
        (*a1 & 0x80000000) == 0) )
  {
    v16 = 0;
    LODWORD(v22) = -2147024322;
    HIDWORD(v22) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    *(_QWORD *)a1 = v22;
    a1[2] = 0;
  }
  if ( !a10 && !v16 )
  {
    wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v18, v21, a7, a1, a8);
  }
  wil::details::ReportFailure_Base<2,0>(a2, a3, a4, 0LL, 0LL, a7, (__int64)a1, (__int64)a8);
  return a1;
}
