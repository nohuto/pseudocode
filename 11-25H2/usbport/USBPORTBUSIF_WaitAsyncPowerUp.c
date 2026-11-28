/*
 * XREFs of USBPORTBUSIF_WaitAsyncPowerUp @ 0x180030330
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

NTSTATUS __fastcall USBPORTBUSIF_WaitAsyncPowerUp(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx
  int *v3; // rbx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F445052u);
  v3 = *(int **)(*(_QWORD *)(v2 + 16) + 64LL);
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  return KeWaitForSingleObject(v3 + 1370, Suspended, 0, 0, 0LL);
}
