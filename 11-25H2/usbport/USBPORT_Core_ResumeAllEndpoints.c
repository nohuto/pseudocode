/*
 * XREFs of USBPORT_Core_ResumeAllEndpoints @ 0x180021540
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x180020F10 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORT_ResumeUsbController @ 0x18003791C (USBPORT_ResumeUsbController.c)
 * Callees:
 *     USBPORT_Core_WalkEndpointList @ 0x180021658 (USBPORT_Core_WalkEndpointList.c)
 */

__int64 __fastcall USBPORT_Core_ResumeAllEndpoints(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v2 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v2 = 1164800882;
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 0LL;
  }
  return USBPORT_Core_WalkEndpointList(a1, USBPORT_Core_iResumeEndpoint);
}
