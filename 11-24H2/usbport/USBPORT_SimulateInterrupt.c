/*
 * XREFs of USBPORT_SimulateInterrupt @ 0x18001FC58
 * Callers:
 *     USBPORT_InvalidateController @ 0x18001FAF0 (USBPORT_InvalidateController.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x18001FD10 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_SetHighResTimer @ 0x18001FE7C (USBPORT_SetHighResTimer.c)
 */

void __fastcall USBPORT_SimulateInterrupt(__int64 a1)
{
  ULONG_PTR v1; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rcx
  ULONG TimeIncrement; // eax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = (_QWORD *)USBPORT_Core_AllocIoRequest(a1, 0LL, 1231907187LL);
  if ( v3 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 5232), (signed __int64)v3, 0LL) )
    {
      USBPORT_Core_UnlinkAndFreeIoRequest(v3, (__int64)v3);
    }
    else
    {
      v4 = *(_QWORD *)(v1 + 5224);
      if ( v4 )
      {
        USBPORT_SetHighResTimer(v4, 2LL);
      }
      else
      {
        TimeIncrement = KeQueryTimeIncrement();
        KeSetTimer((PKTIMER)(v1 + 5160), (LARGE_INTEGER)(int)(-9999 - TimeIncrement), (PKDPC)(v1 + 5096));
      }
    }
  }
}
