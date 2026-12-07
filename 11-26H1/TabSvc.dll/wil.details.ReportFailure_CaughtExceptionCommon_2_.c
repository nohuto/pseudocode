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
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        _WORD *a8,
        int a9,
        char a10)
{
  __int64 v11; // rcx
  __int64 (__fastcall *v14)(_BYTE *, _WORD *, __int64, char *); // rax
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v18; // r9
  int v19; // [rsp+20h] [rbp-48h]
  int v20; // [rsp+40h] [rbp-28h]
  _BYTE v21[16]; // [rsp+50h] [rbp-18h] BYREF

  a10 = 0;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( a8[v11] );
  v14 = (__int64 (__fastcall *)(_BYTE *, _WORD *, __int64, char *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0LL;
  a1[2] = 1;
  if ( !v14
    || (v15 = v14(v21, &a8[v11], 2048 - v11, &a10),
        v16 = *(_DWORD *)(v15 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v15,
        a1[2] = v16,
        (*a1 & 0x80000000) == 0) )
  {
    *a1 = -2147024322;
    a1[1] = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    a1[2] = 0;
    wil::details::ReportFailure_Base<3,0>(
      a2,
      a3,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      v18,
      v19,
      a7,
      a1,
      a8);
  }
  wil::details::ReportFailure_Base<2,0>(
    a2,
    a3,
    (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
    0LL,
    0LL,
    a7,
    (__int64)a1,
    (__int64)a8,
    v20,
    0);
  return a1;
}
