/*
 * XREFs of USBPORT_PassIrp @ 0x18001D8AC
 * Callers:
 *     USBPORT_FdoDeviceControlIrp @ 0x18001DE7C (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 *     USBPORT_DispatchSystemControl @ 0x18002E248 (USBPORT_DispatchSystemControl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 */

NTSTATUS __fastcall USBPORT_PassIrp(
        __int64 a1,
        int (__fastcall *a2)(_DEVICE_OBJECT *, _IRP *, void *),
        void *a3,
        char a4,
        char a5,
        char a6,
        PIRP Irp,
        PVOID P)
{
  ULONG_PTR v8; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v14; // al
  _IO_STACK_LOCATION *v15; // rcx

  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( a2 )
  {
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v14 = 0;
    v15 = Irp->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = a2;
    v15[-1].Context = a3;
    v15[-1].Control = 0;
    if ( a4 )
    {
      v14 = 64;
      v15[-1].Control = 64;
    }
    if ( a5 )
    {
      v14 |= 0x80u;
      v15[-1].Control = v14;
    }
    if ( a6 )
      v15[-1].Control = v14 | 0x20;
  }
  else
  {
    ++Irp->CurrentLocation;
    Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    if ( P )
      USBPORT_Core_UnlinkAndFreeIoRequest(P);
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 1032), Irp);
}
