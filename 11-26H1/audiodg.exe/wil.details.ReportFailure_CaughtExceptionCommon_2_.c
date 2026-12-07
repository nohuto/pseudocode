/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 * Callers:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned int *__fastcall wil::details::ReportFailure_CaughtExceptionCommon<2>(
        unsigned int *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        _WORD *a8,
        int a9,
        char a10)
{
  __int64 v11; // rcx
  __int64 (__fastcall *v15)(_BYTE *, _WORD *, __int64, char *); // rax
  __int64 v16; // rax
  unsigned int v17; // ecx
  __int64 v19; // r9
  int v20; // [rsp+20h] [rbp-78h]
  int v21; // [rsp+40h] [rbp-58h]
  _BYTE v22[72]; // [rsp+50h] [rbp-48h] BYREF

  a10 = 0;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( a8[v11] );
  v15 = (__int64 (__fastcall *)(_BYTE *, _WORD *, __int64, char *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0LL;
  a1[2] = 1;
  if ( !v15
    || (v16 = v15(v22, &a8[v11], 2048 - v11, &a10),
        v17 = *(_DWORD *)(v16 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v16,
        a1[2] = v17,
        (*a1 & 0x80000000) == 0) )
  {
    *a1 = -2147024322;
    a1[1] = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    a1[2] = 0;
    wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v19, v20, a7, a1, a8);
  }
  wil::details::ReportFailure_Base<2,0>(a2, a3, a4, 0LL, 0LL, a7, a1, a8, v21, 0);
  return a1;
}
