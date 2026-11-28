/*
 * XREFs of USBPORT_RuntimePMContextFree @ 0x180042E7C
 * Callers:
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_FreeWorkItem @ 0x1800268C0 (USBPORT_FreeWorkItem.c)
 */

void __fastcall USBPORT_RuntimePMContextFree(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v3; // rbx
  struct _IO_WORKITEM *v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  if ( *(_QWORD *)(v1 + 6088) )
    PoFxUnregisterDevice();
  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v4 = *(struct _IO_WORKITEM **)(v3 + 7120);
  if ( v4 )
  {
    USBPORT_FreeWorkItem(v4);
    *(_QWORD *)(v3 + 7120) = 0LL;
  }
}
