/*
 * XREFs of USBPORT_GetBusContext @ 0x180020D50
 * Callers:
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1800201E8 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_GetBusInterfaceHub @ 0x180021C2C (USBPORT_GetBusInterfaceHub.c)
 *     USBPORTBUSIF_GetDeviceBusContext @ 0x18002F380 (USBPORTBUSIF_GetDeviceBusContext.c)
 *     USBPORT_GetBusForwardProgressInterface @ 0x18003065C (USBPORT_GetBusForwardProgressInterface.c)
 *     USBPORT_GetBusInterfaceHubSS @ 0x180030760 (USBPORT_GetBusInterfaceHubSS.c)
 *     USBPORT_GetBusMiniDumpInterface @ 0x18003084C (USBPORT_GetBusMiniDumpInterface.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_BusContextEvent @ 0x180020B68 (USBPORT_BusContextEvent.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180021200 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORT_GetBusContext(_QWORD *a1, __int64 a2, int *a3)
{
  ULONG_PTR v3; // r14
  ULONG_PTR v7; // rbx
  KSPIN_LOCK *v8; // rbp
  KIRQL v9; // r12
  _QWORD *v10; // rdx
  _QWORD *i; // rcx
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx
  unsigned int v14; // ebp
  __int64 result; // rax
  __int64 Pool2; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx

  v3 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = (KSPIN_LOCK *)(v7 + 1312);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1312));
  USBPORT_AssertSig((ULONG_PTR)a3, *a3, 0x48766544u);
  v10 = (_QWORD *)(v7 + 1296);
  for ( i = *(_QWORD **)(v7 + 1296); ; i = (_QWORD *)*i )
  {
    v12 = 0LL;
    v13 = 0LL;
    if ( i == v10 )
      break;
    v12 = i - 4;
    v13 = i - 4;
    if ( *((_DWORD *)i - 8) != 1131640130 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(i - 4), 0x43737542uLL, 0LL);
    if ( a3 == (int *)v12[8] )
      break;
  }
  KeReleaseSpinLock(v8, v9);
  if ( !v12 )
  {
    v13 = 0LL;
    Pool2 = ExAllocatePool2(64LL, 72LL, 1885500277LL);
    v17 = Pool2;
    if ( !Pool2 )
    {
      v14 = -1073741670;
      goto LABEL_9;
    }
    *(_DWORD *)Pool2 = 1131640130;
    *(_QWORD *)(Pool2 + 48) = a2;
    v18 = *(_QWORD *)(v3 + 16);
    v13 = (_QWORD *)Pool2;
    *(_QWORD *)(Pool2 + 56) = v18;
    *(_DWORD *)(Pool2 + 4) = 0;
    v14 = USBPORT_NeoReferenceDeviceHandle(v18, a3, Pool2);
    if ( (v14 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v13, 0x70627375u);
      v13 = 0LL;
      goto LABEL_9;
    }
    *(_QWORD *)(v17 + 64) = a3;
    USBPORT_BusContextEvent((ULONG_PTR)v13, 1);
  }
  v14 = 0;
LABEL_9:
  result = v14;
  *a1 = v13;
  return result;
}
