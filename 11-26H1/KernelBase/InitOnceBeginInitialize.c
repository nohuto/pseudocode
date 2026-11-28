/*
 * XREFs of InitOnceBeginInitialize @ 0x180026090
 * Callers:
 *     ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x18012EEE0 (-get@-$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTeleme.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?1??Instance@FeatureToggleTelemetry@details@wil@@KAPEAV345@XZ@SA@XZ @ 0x180139570 (-_lambda_invoker_cdecl_@_lambda_1_@-1--Instance@FeatureToggleTelemetry@details@wil@@KAPEAV345@XZ.c)
 *     QueryIoRingCapabilities @ 0x18013CC40 (QueryIoRingCapabilities.c)
 *     ?_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CA@XZ @ 0x180148930 (-_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_234fc6f01c94939abb1aa6f0961130da_@@CA@XZ @ 0x18015CAE0 (-_lambda_invoker_cdecl_@_lambda_234fc6f01c94939abb1aa6f0961130da_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_748a8e5a7e823f3a8a7df59a8f7b9957_@@CA@XZ @ 0x18015EA40 (-_lambda_invoker_cdecl_@_lambda_748a8e5a7e823f3a8a7df59a8f7b9957_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?1??Instance@TestInProductionTelemetry@details@tip2@@KAPEAV345@XZ@SA@XZ @ 0x180161280 (-_lambda_invoker_cdecl_@_lambda_1_@-1--Instance@TestInProductionTelemetry@details@tip2@@KAPEAV34.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?1??Instance@FeatureTuningTelemetry@details@fc@@KAPEAV345@XZ@SA@XZ @ 0x180178CD0 (-_lambda_invoker_cdecl_@_lambda_1_@-1--Instance@FeatureTuningTelemetry@details@fc@@KAPEAV345@XZ@.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?1??Instance@FeatureTuningTelemetryCore@details@fc@@KAPEAV345@XZ@SA@XZ @ 0x180178D30 (-_lambda_invoker_cdecl_@_lambda_1_@-1--Instance@FeatureTuningTelemetryCore@details@fc@@KAPEAV345.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetryCore@2fc@@P6AXXZ@Z @ 0x18017E000 (-get@-$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTe.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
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
