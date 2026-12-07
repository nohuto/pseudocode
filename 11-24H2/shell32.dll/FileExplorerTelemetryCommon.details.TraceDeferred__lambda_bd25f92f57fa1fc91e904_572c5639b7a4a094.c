/*
 * XREFs of ??$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z
 * Callees:
 *     ??$QueueTask@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Z
 *     ??$TraceDeferredWithSyncCapture@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

void __fastcall FileExplorerTelemetryCommon::details::TraceDeferred<_lambda_bd25f92f57fa1fc91e904174f91d3684_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v5; // rbx
  int v6; // edi
  void **v7; // rbx
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v9; // [rsp+30h] [rbp-30h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v10; // [rsp+40h] [rbp-20h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
  {
    FileExplorerTelemetryCommon::TraceDeferredWithSyncCapture<_lambda_bd25f92f57fa1fc91e904174f91d3684_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(a1);
  }
  else
  {
    *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
    PerformanceCount[0].LowPart = GetCurrentThreadId();
    QueryPerformanceCounter(&PerformanceCount[1]);
    _lambda_bd25f92f57fa1fc91e904174f91d3684_::operator()(a1, (GUID **)&v10);
    if ( v10 )
    {
      v8 = *(_OWORD *)&PerformanceCount[0].LowPart;
      wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
        &v9,
        (__int64 *)&v10);
      v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_>(
             v3,
             v2,
             PerformanceCount[0].LowPart,
             (__int64)&v8);
      v5 = v9;
      v6 = v4;
      if ( v9 )
      {
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext((void **)v9);
        operator delete(v5, (const struct std::nothrow_t *)0xF8);
      }
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          78LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerActio"
                   "nSourceTelemetry.h",
          (const char *)(unsigned int)v6);
      }
      v7 = (void **)v10;
      v10 = 0LL;
      if ( v7 )
      {
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v7);
        operator delete(v7, (const struct std::nothrow_t *)0xF8);
      }
    }
  }
}
