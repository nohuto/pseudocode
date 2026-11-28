/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@K@Z @ 0x1802D7C64
 * Callers:
 *     ??$TraceDeferred@V_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@Z @ 0x1802D8300 (--$TraceDeferred@V_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@FileExplorerTelemetryCommon@@YAX$$.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??1FolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@2@@Z@QEAA@XZ @ 0x180210518 (--1FolderViewModeTraceContext@-4--FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_I.c)
 *     ??0FolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@2@@Z@QEAA@$$QEAU0?4??12@QEAAX01I2H2H3@Z@@Z @ 0x180216214 (--0FolderViewModeTraceContext@-4--FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_I.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@Z @ 0x1802D794C (--$Make@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_>(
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
  `FileExplorerTelemetry::FolderViewModeAndImageSize_'::`5'::FolderViewModeTraceContext::FolderViewModeTraceContext(
    (__int64)v11,
    a1);
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>,_lambda_969afccd5fbab79d1287c7e5d65201d3_>(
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
  `FileExplorerTelemetry::FolderViewModeAndImageSize_'::`5'::FolderViewModeTraceContext::~FolderViewModeTraceContext(v11);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v8);
}
