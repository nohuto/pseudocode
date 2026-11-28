/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@K@Z @ 0x180366DF8
 * Callers:
 *     ??$TraceDeferred@V_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@@Z @ 0x1803670E0 (--$TraceDeferred@V_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@@FileExplorerTelemetryCommon@@YAX$$.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@Z @ 0x180366BC8 (--$Make@V-$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Window.c)
 *     ??0NavPaneResultTraceContext@?4??NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@2@W4ShowAllFoldersState@2@W4ShowLibrariesState@2@W4ExpandToOpenFolderState@2@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z@QEAA@$$QEAU0?4??12@QEBAX01234J5@Z@@Z @ 0x180367C48 (--0NavPaneResultTraceContext@-4--NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@2@W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_b12a632c229a53a94c9a37ecd5a108ec_>(
        __int64 a1,
        unsigned int a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // [rsp+30h] [rbp-58h] BYREF
  __int128 v10; // [rsp+38h] [rbp-50h] BYREF
  void *v11[4]; // [rsp+48h] [rbp-40h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  v10 = *(_OWORD *)&PerformanceCount[0].LowPart;
  `FileExplorerTelemetry::NavPaneResult_'::`5'::NavPaneResultTraceContext::NavPaneResultTraceContext(v11, a1);
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ad94c2547bbab89cde6b12c42cfae476_>,_lambda_ad94c2547bbab89cde6b12c42cfae476_>(
         &v9,
         &v10);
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
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(v11, 0LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v8);
}
