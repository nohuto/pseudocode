/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_1802753883e6501879e510070650b95c_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_1802753883e6501879e510070650b95c_@@K@Z @ 0x1802D7D8C
 * Callers:
 *     ??$TraceDeferred@V_lambda_1802753883e6501879e510070650b95c_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_1802753883e6501879e510070650b95c_@@@Z @ 0x1802D832C (--$TraceDeferred@V_lambda_1802753883e6501879e510070650b95c_@@@FileExplorerTelemetryCommon@@YAX$$.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_970cdfce7ce97e8979013e139f06433f_@@@Z @ 0x1802D79E4 (--$Make@V-$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Window.c)
 *     ??1_lambda_1802753883e6501879e510070650b95c_@@QEAA@XZ @ 0x1802DA7BC (--1_lambda_1802753883e6501879e510070650b95c_@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_1802753883e6501879e510070650b95c_>(
        __int64 *a1,
        unsigned int a2)
{
  __int64 v4; // rax
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  v11 = *(_OWORD *)&PerformanceCount[0].LowPart;
  v4 = *a1;
  *a1 = 0LL;
  v12[0] = v4;
  v12[1] = a1[1];
  a1[1] = 0LL;
  v5 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_970cdfce7ce97e8979013e139f06433f_>,_lambda_970cdfce7ce97e8979013e139f06433f_>(
         &v10,
         (__int64)&v11);
  v7 = *v5;
  *v5 = 0LL;
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v8, v6);
  }
  v9 = SHTaskPoolQueueTask(0LL, 2LL, a2, 0LL, v7, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  _lambda_1802753883e6501879e510070650b95c_::~_lambda_1802753883e6501879e510070650b95c_((_lambda_1802753883e6501879e510070650b95c_ *)v12);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v9);
}
