/*
 * XREFs of USBPORT_StopRootHubPdo @ 0x180034C4C
 * Callers:
 *     USBPORT_PdoPnP @ 0x18001E404 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPf_ReleasePortControl @ 0x180028708 (MPf_ReleasePortControl.c)
 *     USBPORT_FlushRhCallbacks @ 0x180031628 (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_DisableDeviceInterface @ 0x1800333B8 (USBPORT_DisableDeviceInterface.c)
 *     USBPORT_ResumeUsbController @ 0x18003791C (USBPORT_ResumeUsbController.c)
 *     MPRH_DisableIrq @ 0x180038D48 (MPRH_DisableIrq.c)
 */

__int64 __fastcall USBPORT_StopRootHubPdo(_QWORD *Object, __int64 a2)
{
  int *v2; // rdi
  int *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax

  v2 = (int *)Object[8];
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  v5 = *(int **)(a2 + 64);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F445052u);
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1346916947;
    v8 = v2[16];
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 8) = v8;
  }
  MPRH_DisableIrq(v2, 0LL);
  if ( (v2[330] & 0x10) != 0 )
  {
    if ( (v2[332] & 0x8000) == 0 )
      MPf_ReleasePortControl((__int64)v2);
    v5[278] = 0;
    USBPORT_FlushRhCallbacks(Object);
  }
  USBPORT_DisableDeviceInterface((__int64)v5);
  return USBPORT_ResumeUsbController(Object);
}
