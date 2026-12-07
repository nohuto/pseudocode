/*
 * XREFs of ?RemoveRimDevice@VirtualTouchpadProcessor@@AEAAXPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?ConfigureVirtualTouchpad@VirtualTouchpadProcessor@@QEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 *     ?RemoveTouchpad@VirtualTouchpadProcessor@@AEAAXPEAVVPTPTouchpad@@@Z
 * Callees:
 *     RIMIDERemoveInjectionDevice
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall VirtualTouchpadProcessor::RemoveRimDevice(
        VirtualTouchpadProcessor *this,
        struct RawInputManagerDeviceObject *a2)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)a2 + 49);
  RIMLockExclusive((PULONG_PTR)(v2 + 104));
  RIMIDERemoveInjectionDevice((__int64)a2);
  RIMUnlockExclusive((unsigned __int64 *)(v2 + 104));
  ObfDereferenceObject(a2);
}
