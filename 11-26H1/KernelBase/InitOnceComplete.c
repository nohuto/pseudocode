/*
 * XREFs of InitOnceComplete @ 0x180073360
 * Callers:
 *     ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x180053CC8 (-get@-$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@w.c)
 *     ?get@?$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProvider@@P6AXXZ@Z @ 0x180067B1C (-get@-$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProv.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180072F18 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip2@@P6AXXZ@Z @ 0x180073200 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProducti.c)
 *     ??1Completer@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ @ 0x180074E70 (--1Completer@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ.c)
 *     QueryIoRingCapabilities @ 0x18013CC40 (QueryIoRingCapabilities.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceComplete(LPINIT_ONCE lpInitOnce, DWORD dwFlags, LPVOID lpContext)
{
  NTSTATUS v3; // eax

  v3 = RtlRunOnceComplete(lpInitOnce, dwFlags, lpContext);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
