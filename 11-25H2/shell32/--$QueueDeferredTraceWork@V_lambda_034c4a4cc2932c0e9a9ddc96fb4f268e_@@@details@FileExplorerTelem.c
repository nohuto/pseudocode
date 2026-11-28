/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@K@Z @ 0x1802D7B3C
 * Callers:
 *     ??$TraceDeferred@V_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@@Z @ 0x1802D82D4 (--$TraceDeferred@V_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@@FileExplorerTelemetryCommon@@YAX$$.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??0ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@$$QEAU0?4??12@QEBAX01I2J@Z@@Z @ 0x1802161D4 (--0ItemsViewDisplayTraceContext@-4--UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemet.c)
 *     ??1ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@XZ @ 0x18022E0F0 (--1ItemsViewDisplayTraceContext@-4--UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemet.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Windows@@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@Z @ 0x1802D78B4 (--$Make@V-$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_>(
        __int64 *a1,
        unsigned int a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // [rsp+30h] [rbp-78h] BYREF
  __int128 v10; // [rsp+40h] [rbp-68h] BYREF
  void *v11[6]; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  v10 = *(_OWORD *)&PerformanceCount[0].LowPart;
  `FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_'::`5'::ItemsViewDisplayTraceContext::ItemsViewDisplayTraceContext(
    (__int64)v11,
    a1);
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_956c5385dffbbab335a7fadbf56e7fe7_>,_lambda_956c5385dffbbab335a7fadbf56e7fe7_>(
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
  `FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_'::`5'::ItemsViewDisplayTraceContext::~ItemsViewDisplayTraceContext(v11);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v8);
}
