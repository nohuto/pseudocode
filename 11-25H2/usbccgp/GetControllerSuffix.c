/*
 * XREFs of GetControllerSuffix @ 0x14000F844
 * Callers:
 *     QueryFunctionPdoID @ 0x14002E0AC (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     CallNextDriverSync @ 0x140027FD8 (CallNextDriverSync.c)
 */

char __fastcall GetControllerSuffix(_WORD *a1, __int64 a2)
{
  PIRP Irp; // rax
  int v5; // edx
  _IRP *v6; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int v8; // eax

  *a1 = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 40LL) + 76LL), 0);
  v6 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2232251;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a1;
    v8 = CallNextDriverSync(*(_QWORD *)(a2 + 232), Irp, 0LL);
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        *(_QWORD *)(*(_QWORD *)(a2 + 232) + 1376LL),
        2u,
        8u,
        0x42u,
        (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids,
        v8);
    IoFreeIrp(v6);
    if ( *a1 )
      return 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_(
      *(_QWORD *)(*(_QWORD *)(a2 + 232) + 1376LL),
      v5,
      8,
      67,
      (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
  }
  return 0;
}
