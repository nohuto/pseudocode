/*
 * XREFs of USBPORT_SetDevH_IdleReadyState @ 0x180026654
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x180020F10 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800223F0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_SetDevH_IdleReadyState @ 0x1800265F0 (USBPORTBUSIF_SetDevH_IdleReadyState.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceData2 @ 0x1800266F0 (USBPORT_EtwWriteHcDeviceData2.c)
 */

__int64 __fastcall USBPORT_SetDevH_IdleReadyState(__int64 a1, ULONG_PTR a2, __int32 a3)
{
  void *v6; // r8
  unsigned __int32 v7; // ebx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x48766544u);
  v6 = &USBPORT_ETW_EVENT_DEVICE_IDLE_STATE_SET;
  v7 = _InterlockedExchange((volatile __int32 *)(a2 + 16), a3);
  if ( !a3 )
    v6 = &USBPORT_ETW_EVENT_DEVICE_IDLE_STATE_CLEAR;
  USBPORT_EtwWriteHcDeviceData2(a1, a2, v6);
  return v7;
}
