/*
 * XREFs of SubmitUrb @ 0x14000B000
 * Callers:
 *     SendSelectInterfaceUrb @ 0x14000A734 (SendSelectInterfaceUrb.c)
 *     GetStringDescriptor @ 0x14000AAA8 (GetStringDescriptor.c)
 *     ParentCloseConfiguration @ 0x140012668 (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x14001394C (GetUniqueIdFromCSInterface.c)
 *     GetMsOsFeatureDescriptor @ 0x1400252E0 (GetMsOsFeatureDescriptor.c)
 *     GetDeviceDescriptor @ 0x1400277F0 (GetDeviceDescriptor.c)
 *     ParentSelectConfiguration @ 0x1400279CC (ParentSelectConfiguration.c)
 *     TryGetConfigDescriptor @ 0x140029070 (TryGetConfigDescriptor.c)
 * Callees:
 *     CallNextDriverSync @ 0x140027FEC (CallNextDriverSync.c)
 */

__int64 __fastcall SubmitUrb(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  PIRP Irp; // rax
  _IRP *v9; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int v11; // ebx

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v9 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
    if ( a6 && (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 1352) + 216LL) - 1538) <= 0xFFFFF9FC )
      CurrentStackLocation[-1].FileObject = a2;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a2;
    LOBYTE(CurrentStackLocation) = 1;
    v11 = CallNextDriverSync(a1, Irp, CurrentStackLocation);
    IoFreeIrp(v9);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v11;
}
