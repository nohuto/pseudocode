/*
 * XREFs of USBPORT_GetRootHubPdoExt @ 0x18001D600
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1800138A8 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x18001C840 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x18001CB1C (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_RootHub_ClassCommand @ 0x18001CF60 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x180038690 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x180039698 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x18003977C (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_RootHub_PortRequest @ 0x18003A56C (USBPORT_RootHub_PortRequest.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x18003A814 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_RootHub_StandardCommand @ 0x18003AAF8 (USBPORT_RootHub_StandardCommand.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

int *__fastcall USBPORT_GetRootHubPdoExt(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int *v2; // rdi
  KIRQL v3; // bp
  __int64 v4; // rax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1048));
  v4 = *(_QWORD *)(v1 + 1040);
  if ( v4 )
  {
    v2 = *(int **)(v4 + 64);
    USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F445052u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1048), v3);
  return v2;
}
