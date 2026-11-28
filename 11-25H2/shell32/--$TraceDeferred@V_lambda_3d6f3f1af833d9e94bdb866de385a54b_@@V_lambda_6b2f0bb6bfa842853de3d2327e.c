/*
 * XREFs of ??$TraceDeferred@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x18020C4EC
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x18020C35C (-ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ @ 0x1801F0C50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ.c)
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1801FFDFC (--1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$QueueTask@V_lambda_204bf02a8f14aad90c2733c1ec560609_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_204bf02a8f14aad90c2733c1ec560609_@@@Z @ 0x1802D8044 (--$QueueTask@V_lambda_204bf02a8f14aad90c2733c1ec560609_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$TraceDeferredWithSyncCapture@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x1802D8358 (--$TraceDeferredWithSyncCapture@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa.c)
 *     ??R_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEBA@XZ @ 0x1802DB894 (--R_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEBA@XZ.c)
 */

void __fastcall FileExplorerTelemetryCommon::details::TraceDeferred<_lambda_3d6f3f1af833d9e94bdb866de385a54b_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v4; // rax
  int v5; // eax
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v6; // rbx
  int v7; // edi
  void **v8; // rbx
  __int128 v9; // [rsp+20h] [rbp-40h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v10; // [rsp+30h] [rbp-30h]
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v11; // [rsp+40h] [rbp-20h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
  {
    FileExplorerTelemetryCommon::TraceDeferredWithSyncCapture<_lambda_3d6f3f1af833d9e94bdb866de385a54b_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(a1);
  }
  else
  {
    *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
    PerformanceCount[0].LowPart = GetCurrentThreadId();
    QueryPerformanceCounter(&PerformanceCount[1]);
    _lambda_3d6f3f1af833d9e94bdb866de385a54b_::operator()(a1, &v11);
    v4 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      v10 = v4;
      v9 = *(_OWORD *)&PerformanceCount[0].LowPart;
      v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int128 *))Windows::Internal::ComTaskPool::QueueTask<_lambda_204bf02a8f14aad90c2733c1ec560609_>)(
             v3,
             v2,
             (unsigned int)_mm_cvtsi128_si32(*(__m128i *)&PerformanceCount[0].LowPart),
             &v9);
      v6 = v10;
      v7 = v5;
      if ( v10 )
      {
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext((void **)v10);
        operator delete(v6, (const struct std::nothrow_t *)0xF8);
      }
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4E,
          (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerActionSourceTelemetry.h",
          (const char *)(unsigned int)v7);
      v8 = (void **)v11;
      v11 = 0LL;
      if ( v8 )
      {
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v8);
        operator delete(v8, (const struct std::nothrow_t *)0xF8);
      }
    }
  }
}
