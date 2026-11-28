/*
 * XREFs of USBPORT_BusContextEvent @ 0x180020B68
 * Callers:
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1800201E8 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_GetBusContext @ 0x180020D50 (USBPORT_GetBusContext.c)
 *     USBPORTBUSIF_UsbdBusInterfaceReference @ 0x180021C10 (USBPORTBUSIF_UsbdBusInterfaceReference.c)
 *     USBPORT_GetBusInterfaceHub @ 0x180021C2C (USBPORT_GetBusInterfaceHub.c)
 *     USBPORTBUSIF_GetDeviceBusContext @ 0x18002F380 (USBPORTBUSIF_GetDeviceBusContext.c)
 *     USBPORTBUSIF_UsbdBusInterfaceDereference @ 0x18002FF30 (USBPORTBUSIF_UsbdBusInterfaceDereference.c)
 *     USBPORT_ForwardProgressInterfaceDereference @ 0x180030620 (USBPORT_ForwardProgressInterfaceDereference.c)
 *     USBPORT_ForwardProgressInterfaceReference @ 0x180030640 (USBPORT_ForwardProgressInterfaceReference.c)
 *     USBPORT_GetBusForwardProgressInterface @ 0x18003065C (USBPORT_GetBusForwardProgressInterface.c)
 *     USBPORT_GetBusInterfaceHubSS @ 0x180030760 (USBPORT_GetBusInterfaceHubSS.c)
 *     USBPORT_GetBusMiniDumpInterface @ 0x18003084C (USBPORT_GetBusMiniDumpInterface.c)
 *     USBPORT_HubBusInterfaceDereference @ 0x180030930 (USBPORT_HubBusInterfaceDereference.c)
 *     USBPORT_HubBusInterfaceReference @ 0x180030950 (USBPORT_HubBusInterfaceReference.c)
 *     USBPORT_HubSelectiveSuspendInterfaceDereference @ 0x180030970 (USBPORT_HubSelectiveSuspendInterfaceDereference.c)
 *     USBPORT_HubSelectiveSuspendInterfaceReference @ 0x180030990 (USBPORT_HubSelectiveSuspendInterfaceReference.c)
 *     USBPORT_MiniDumpInterfaceDereference @ 0x180030AB0 (USBPORT_MiniDumpInterfaceDereference.c)
 *     USBPORT_MiniDumpInterfaceReference @ 0x180030AD0 (USBPORT_MiniDumpInterfaceReference.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 */

void __fastcall USBPORT_BusContextEvent(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 v3; // rdi
  ULONG_PTR v4; // rsi
  KIRQL v5; // r14
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // eax
  char *v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rbx

  v3 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 64LL);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1312));
  v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_DWORD *)v7 = 1447392098;
    *(_QWORD *)(v7 + 16) = v3;
    *(_QWORD *)(v7 + 24) = BugCheckParameter2;
  }
  USBPORT_AssertSig(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
  if ( (_DWORD)v3 != 1 )
  {
    if ( (_DWORD)v3 == 2 )
      goto LABEL_13;
    if ( (_DWORD)v3 != 3 )
    {
      if ( (_DWORD)v3 == 4 )
        goto LABEL_13;
      if ( (_DWORD)v3 != 5 )
      {
        if ( (_DWORD)v3 == 7 )
          goto LABEL_13;
        if ( (_DWORD)v3 != 8 )
        {
          if ( (_DWORD)v3 != 9 )
          {
            if ( (_DWORD)v3 != 10 )
              goto LABEL_12;
            goto LABEL_15;
          }
LABEL_13:
          _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
          switch ( (_DWORD)v3 )
          {
            case 2:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 12));
              break;
            case 4:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 16));
              break;
            case 7:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 20));
              break;
            default:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 24));
              break;
          }
          goto LABEL_12;
        }
      }
    }
LABEL_15:
    v8 = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
    switch ( (_DWORD)v3 )
    {
      case 3:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 12));
        break;
      case 5:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 16));
        break;
      case 8:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 20));
        break;
      default:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 24));
        break;
    }
    if ( v8 <= 0 )
    {
      v9 = *(char **)(BugCheckParameter2 + 64);
      *(_DWORD *)(BugCheckParameter2 + 4) = 3;
      if ( v9 )
      {
        USBPORT_DereferenceDeviceHandle(*(_QWORD *)(BugCheckParameter2 + 56), v9, BugCheckParameter2, 0x54437362u, 0);
        *(_QWORD *)(BugCheckParameter2 + 64) = 0LL;
      }
    }
    goto LABEL_12;
  }
  *(_DWORD *)(BugCheckParameter2 + 4) = 1;
  v10 = *(_QWORD **)(v4 + 1304);
  v11 = (_QWORD *)(BugCheckParameter2 + 32);
  if ( *v10 != v4 + 1296 )
    __fastfail(3u);
  *v11 = v4 + 1296;
  v11[1] = v10;
  *v10 = v11;
  *(_QWORD *)(v4 + 1304) = v11;
LABEL_12:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1312), v5);
}
