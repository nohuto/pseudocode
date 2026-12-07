/*
 * XREFs of DriverCleanup
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McGenEventUnregister_EtwUnregister
 *     UninitializeTelemetryAssertsKM
 *     wil_UninitializeFeatureStaging
 *     WppCleanupKm
 */

NTSTATUS __fastcall DriverCleanup(__int64 a1)
{
  _DRIVER_OBJECT *v1; // rax
  REGHANDLE v2; // rcx

  v1 = (_DRIVER_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 944))(
                           WdfDriverGlobals,
                           a1);
  WppCleanupKm(v1);
  if ( *(_QWORD *)(g_WdfDriverUsbXhciContext + 32) )
  {
    SleepstudyHelper_Uninitialize();
    *(_QWORD *)(g_WdfDriverUsbXhciContext + 32) = 0LL;
  }
  UninitializeTelemetryAssertsKM();
  McGenEventUnregister_EtwUnregister();
  v2 = qword_140070510;
  qword_140070510 = 0LL;
  dword_1400704F0 = 0;
  EtwUnregister(v2);
  if ( *(_BYTE *)(g_WdfDriverUsbXhciContext + 28) )
  {
    PcwUnregister(Ctr_Interrupter);
    PcwUnregister(Ctr_CommonBuffer);
    PcwUnregister(Ctr_TransferRing);
  }
  return wil_UninitializeFeatureStaging();
}
