/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommon@$00@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z @ 0x180248A80
 * Callers:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x1802489DC (--$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18012817C (--$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x180128188 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18023126C (--$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned int *__fastcall wil::details::ReportFailure_CaughtExceptionCommon<1>(
        unsigned int *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _WORD *a8)
{
  __int64 v9; // rcx
  __int64 (__fastcall *v13)(_BYTE *, _WORD *, __int64, _BYTE *); // rax
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v17; // r9
  __int64 v18; // [rsp+20h] [rbp-88h]
  _BYTE v19[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v20[8]; // [rsp+60h] [rbp-48h] BYREF

  v20[0] = 0;
  v9 = -1LL;
  do
    ++v9;
  while ( a8[v9] );
  v13 = (__int64 (__fastcall *)(_BYTE *, _WORD *, __int64, _BYTE *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0LL;
  a1[2] = 1;
  if ( !v13
    || (v14 = v13(v19, &a8[v9], 2048 - v9, v20),
        v15 = *(unsigned int *)(v14 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v14,
        a1[2] = v15,
        (*a1 & 0x80000000) == 0) )
  {
    *a1 = -2147024322;
    a1[1] = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    a1[2] = 0;
    wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v17, v18, a7, a1, a8);
  }
  wil::details::ReportFailure_Base<1,0>(a2, a3, a4, v15, v18, a7, a1, a8);
  return a1;
}
