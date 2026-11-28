/*
 * XREFs of UnregisterCompositeDevice @ 0x140027DD4
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1400015A4 (PrepareParentFDOForRemove.c)
 *     DispatchFdoPnp @ 0x140028280 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     CallDriverSync @ 0x140028644 (CallDriverSync.c)
 */

void __fastcall UnregisterCompositeDevice(__int64 a1)
{
  PIRP Irp; // rax
  _IRP *v3; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // ecx

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v3 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784135;
    v5 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v3);
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1376),
          2u,
          8u,
          0x4Du,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
          v5);
    }
    else
    {
      *(_BYTE *)(a1 + 1369) = 0;
    }
    IoFreeIrp(v3);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x4Cu,
      (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
      -1073741670);
  }
}
