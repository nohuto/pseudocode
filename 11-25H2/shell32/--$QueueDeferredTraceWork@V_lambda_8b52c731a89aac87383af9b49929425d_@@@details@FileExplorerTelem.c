/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_8b52c731a89aac87383af9b49929425d_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_8b52c731a89aac87383af9b49929425d_@@K@Z @ 0x1804D49E0
 * Callers:
 *     ??1?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1804D4F94 (--1-$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@QEAA@$$QEAV0@@Z @ 0x1802D9CC8 (--0_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@QEAA@$$QEAV0@@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_0c570b952cb8c389b591980ed6d0831f_@@@Z @ 0x1804D4818 (--$Make@V-$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Window.c)
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z @ 0x1804D6568 (-reset@-$unique_ptr@VSendTo@FileExplorerTelemetry@@U-$default_delete@VSendTo@FileExplorerTelemet.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_8b52c731a89aac87383af9b49929425d_>(
        __int64 *a1,
        unsigned int a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-30h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  v10 = *(_OWORD *)&PerformanceCount[0].LowPart;
  _lambda_b2d34ea2af6b6ebec0d83e963ec319fb_::_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_((__int64)v11, a1);
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0c570b952cb8c389b591980ed6d0831f_>,_lambda_0c570b952cb8c389b591980ed6d0831f_>(
         &v9,
         (__int64)&v10);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v7, v5);
  }
  v8 = SHTaskPoolQueueTask(0LL, 2LL, a2, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(v11, 0LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v8);
}
