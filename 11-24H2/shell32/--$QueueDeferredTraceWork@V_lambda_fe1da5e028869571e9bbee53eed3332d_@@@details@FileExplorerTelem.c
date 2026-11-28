/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_fe1da5e028869571e9bbee53eed3332d_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_fe1da5e028869571e9bbee53eed3332d_@@K@Z @ 0x1802D609C
 * Callers:
 *     ??$TraceDeferred@V_lambda_fe1da5e028869571e9bbee53eed3332d_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_fe1da5e028869571e9bbee53eed3332d_@@@Z @ 0x1802D6518 (--$TraceDeferred@V_lambda_fe1da5e028869571e9bbee53eed3332d_@@@FileExplorerTelemetryCommon@@YAX$$.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_5487834ba54063b34c9d2425d8970877_@@@ComTaskPool@Internal@Windows@@V_lambda_5487834ba54063b34c9d2425d8970877_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_5487834ba54063b34c9d2425d8970877_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_5487834ba54063b34c9d2425d8970877_@@@Z @ 0x1802D5A34 (--$Make@V-$CTaskWrapper@V_lambda_5487834ba54063b34c9d2425d8970877_@@@ComTaskPool@Internal@Window.c)
 *     ??1_lambda_fe1da5e028869571e9bbee53eed3332d_@@QEAA@XZ @ 0x1802D7D5C (--1_lambda_fe1da5e028869571e9bbee53eed3332d_@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_fe1da5e028869571e9bbee53eed3332d_>(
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
  v5 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5487834ba54063b34c9d2425d8970877_>,_lambda_5487834ba54063b34c9d2425d8970877_>(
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
  _lambda_fe1da5e028869571e9bbee53eed3332d_::~_lambda_fe1da5e028869571e9bbee53eed3332d_((_lambda_fe1da5e028869571e9bbee53eed3332d_ *)v12);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v9);
}
