/*
 * XREFs of USBPORT_RootHub_RemoveDevice @ 0x18003AA10
 * Callers:
 *     USBPORT_PdoPnP @ 0x18001E404 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 *     USBPORT_StopDevice @ 0x18002C224 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_RemoveDeviceHandle @ 0x180008DA4 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_DeleteDeviceHandle @ 0x180008FCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1800269F4 (USBPORT_InternalCloseConfiguration.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x180039698 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_RemoveTTs @ 0x18003D90C (USBPORT_RemoveTTs.c)
 */

void __fastcall USBPORT_RootHub_RemoveDevice(_QWORD *a1, __int64 a2)
{
  int *v4; // rbx
  __int64 v5; // rdx
  ULONG_PTR *v6; // rbx
  __int64 v7; // rcx
  ULONG_PTR v8; // rax

  USBPORT_AssertSig(a1[8], *(_DWORD *)a1[8], 0x4F444648u);
  v4 = *(int **)(a2 + 64);
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F445052u);
  v5 = a1[8];
  v6 = (ULONG_PTR *)(v4 + 256);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 1836214386;
    v8 = *v6;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 8) = v8;
  }
  if ( *v6 )
  {
    USBPORT_Ev_Rh_IntrEp_Close((__int64)a1);
    USBPORT_InternalCloseConfiguration(*v6, a1);
    USBPORT_ClosePipe(*v6, a1, *v6 + 80);
    USBPORT_RemoveTTs(a1, *v6);
    USBPORT_RemoveDeviceHandle(a1, (struct _KEVENT *)*v6, 0xBu, 0);
    USBPORT_DeleteDeviceHandle((__int64)a1, *v6, 0xBu);
    *v6 = 0LL;
  }
}
