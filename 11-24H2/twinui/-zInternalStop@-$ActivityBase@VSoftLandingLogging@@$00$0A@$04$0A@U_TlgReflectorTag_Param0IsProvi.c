/*
 * XREFs of ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002BA78
 * Callers:
 *     ?StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ @ 0x18002B840 (-StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ @ 0x1800400D0 (-StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MEAAXXZ @ 0x18006DB70 (-StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MEAAXXZ.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z @ 0x18006E424 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z.c)
 *     ?StopActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@MEAAXXZ @ 0x18017D220 (-StopActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MEAAXXZ @ 0x1802740B0 (-StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetMode@TabletModeControllerTelemetry@@MEAAXXZ @ 0x18035C090 (-StopActivity@SetMode@TabletModeControllerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TMChangeListener@TabletModeControllerTelemetry@@MEAAXXZ @ 0x18035C2D0 (-StopActivity@TMChangeListener@TabletModeControllerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
  }
  **(_DWORD **)(a1 + 272) = 2;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
