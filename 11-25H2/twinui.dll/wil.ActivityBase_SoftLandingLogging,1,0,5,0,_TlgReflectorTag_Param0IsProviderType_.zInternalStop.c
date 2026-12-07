/*
 * XREFs of ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z
 *     ?StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@MEAAXXZ
 *     ?StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@SetMode@TabletModeControllerTelemetry@@MEAAXXZ
 *     ?StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@TMChangeListener@TabletModeControllerTelemetry@@MEAAXXZ
 *     ?StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ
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
  {
    ReleaseSRWLockExclusive(v1);
  }
}
