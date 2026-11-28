/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommonNoReturnBase@$02@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z @ 0x18001E9AC
 * Callers:
 *     ??$ReportFailure_CaughtExceptionCommon@$02@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z @ 0x18001E97C (--$ReportFailure_CaughtExceptionCommon@$02@details@wil@@YA-AUResultStatus@01@PEAXIPEBD110PEAG_KW.c)
 * Callees:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z @ 0x1800129DC (--$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x180016F60 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall __noreturn wil::details::ReportFailure_CaughtExceptionCommonNoReturnBase<3>(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10)
{
  __int64 v10; // rcx
  __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // xmm0_8
  int v17; // r9d
  int v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h]
  _BYTE v21[24]; // [rsp+60h] [rbp-18h] BYREF

  a10 = 0;
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)(a8 + 2 * v10) );
  if ( g_pfnResultFromCaughtExceptionInternal )
  {
    v14 = g_pfnResultFromCaughtExceptionInternal(v21, a8 + 2 * v10, 2048 - v10, &a10);
    v16 = *(_QWORD *)v14;
    LODWORD(v14) = *(_DWORD *)(v14 + 8);
    v19 = v16;
    v20 = v14;
    if ( (int)v16 < 0 )
      wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v15, v18, a7, (__int64)&v19, a8);
  }
  LODWORD(v19) = -2147024322;
  HIDWORD(v19) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
  v20 = 0;
  wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v17, v18, a7, (__int64)&v19, a8);
}
