/*
 * XREFs of Ucx_EvtDriverUnload @ 0x1400158B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     McGenEventUnregister_EtwUnregister @ 0x140015548 (McGenEventUnregister_EtwUnregister.c)
 *     UninitializeTelemetryAssertsKM @ 0x140024228 (UninitializeTelemetryAssertsKM.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 *     WppCleanupKm @ 0x140032008 (WppCleanupKm.c)
 *     wil_UninitializeFeatureStaging @ 0x140032568 (wil_UninitializeFeatureStaging.c)
 *     SleepstudyHelper_Uninitialize @ 0x140032CE4 (SleepstudyHelper_Uninitialize.c)
 */

__int64 __fastcall Ucx_EvtDriverUnload(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      8,
      21,
      (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
      a1);
  if ( *(_QWORD *)(g_WdfDriverUcxContext + 8) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(g_WdfDriverUcxContext + 8) = 0LL;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(WdfDriverGlobals, a1);
  WppCleanupKm(v2);
  if ( *(_BYTE *)(g_WdfDriverUcxContext + 44) )
    SleepstudyHelper_Uninitialize();
  UninitializeTelemetryAssertsKM();
  McGenEventUnregister_EtwUnregister();
  return wil_UninitializeFeatureStaging();
}
