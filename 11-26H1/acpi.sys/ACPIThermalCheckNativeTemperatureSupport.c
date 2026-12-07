/*
 * XREFs of ACPIThermalCheckNativeTemperatureSupport
 * Callers:
 *     ACPIThermalWorker
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ACPIThermalCheckNativeTemperatureSupport(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 200);
  IoReuseIrp(*(PIRP *)(v1 + 208), STATUS_NOT_SUPPORTED);
  v2 = *(_QWORD *)(*(_QWORD *)(v1 + 208) + 184LL);
  *(_BYTE *)(v2 - 72) = 14;
  *(_DWORD *)(v2 - 48) = 2703504;
  *(_DWORD *)(v2 - 56) = 12;
  *(_DWORD *)(v2 - 64) = 4;
  *(_QWORD *)(*(_QWORD *)(v1 + 208) + 24LL) = v1 + 224;
  *(_QWORD *)(v1 + 224) = 0LL;
  *(_DWORD *)(v1 + 232) = 0;
  return IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(v1 + 216), *(PIRP *)(v1 + 208));
}
