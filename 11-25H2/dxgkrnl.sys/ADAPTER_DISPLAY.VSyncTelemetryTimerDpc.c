/*
 * XREFs of ?VSyncTelemetryTimerDpc@ADAPTER_DISPLAY@@SAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VSyncTelemetryBucket@ADAPTER_DISPLAY@@QEAAXXZ
 */

void __fastcall ADAPTER_DISPLAY::VSyncTelemetryTimerDpc(
        _KDPC *Dpc,
        ADAPTER_DISPLAY *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ADAPTER_DISPLAY::VSyncTelemetryBucket(DeferredContext);
}
