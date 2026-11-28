/*
 * XREFs of InitOnceBeginInitialize @ 0x18001B1E0
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_f196e20f90f9019039bb051f038faab7_@@CA@XZ @ 0x18012FAC0 (-_lambda_invoker_cdecl_@_lambda_f196e20f90f9019039bb051f038faab7_@@CA@XZ.c)
 *     ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x180131950 (-get@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelem.c)
 *     QueryIoRingCapabilities @ 0x1801335A0 (QueryIoRingCapabilities.c)
 *     ?_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CA@XZ @ 0x18013FA20 (-_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_234fc6f01c94939abb1aa6f0961130da_@@CA@XZ @ 0x180156EB0 (-_lambda_invoker_cdecl_@_lambda_234fc6f01c94939abb1aa6f0961130da_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_748a8e5a7e823f3a8a7df59a8f7b9957_@@CA@XZ @ 0x180159A50 (-_lambda_invoker_cdecl_@_lambda_748a8e5a7e823f3a8a7df59a8f7b9957_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a5d7ff6ad3d46e606dd670f87494c292_@@CA@XZ @ 0x18015C660 (-_lambda_invoker_cdecl_@_lambda_a5d7ff6ad3d46e606dd670f87494c292_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_db52de8bccb1c87b75426729c5edfdf4_@@CA@XZ @ 0x18015C6C0 (-_lambda_invoker_cdecl_@_lambda_db52de8bccb1c87b75426729c5edfdf4_@@CA@XZ.c)
 *     ?get@?$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionEnrichedTelemetry@2tip2@@P6AXXZ@Z @ 0x180176B68 (-get@-$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestIn.c)
 *     ?_lambda_invoker_cdecl_@_lambda_5e3aa3aa4777f6bf422e7db3437dea2f_@@CA@XZ @ 0x180177A50 (-_lambda_invoker_cdecl_@_lambda_5e3aa3aa4777f6bf422e7db3437dea2f_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_fba3345bce85dc38c59527ce4dfd0753_@@CA@XZ @ 0x180177B20 (-_lambda_invoker_cdecl_@_lambda_fba3345bce85dc38c59527ce4dfd0753_@@CA@XZ.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x18017D2C0 (-get@-$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTeleme.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetryCore@2fc@@P6AXXZ@Z @ 0x18017D374 (-get@-$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTe.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceBeginInitialize(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  NTSTATUS v5; // eax
  bool v6; // zf
  BOOL result; // eax

  v5 = RtlRunOnceBeginInitialize(lpInitOnce, dwFlags, lpContext);
  if ( v5 < 0 )
  {
    BaseSetLastNTError((unsigned int)v5);
    return 0;
  }
  else
  {
    v6 = v5 == 259;
    result = 1;
    *fPending = v6;
  }
  return result;
}
