/*
 * XREFs of USBPORTSVC_InvalidateController @ 0x18001FAB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_InvalidateController @ 0x18001FAF0 (USBPORT_InvalidateController.c)
 */

__int64 __fastcall USBPORTSVC_InvalidateController(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 7168;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  return USBPORT_InvalidateController(*(PVOID *)(v1 + 16));
}
