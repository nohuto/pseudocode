/*
 * XREFs of USBPORT_RH_NeoQueueAsyncTransfer @ 0x180015538
 * Callers:
 *     USBPORT_Core_QueueTransferUrb @ 0x180014030 (USBPORT_Core_QueueTransferUrb.c)
 * Callees:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1800138A8 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x180015FA0 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_RH_NeoQueueAsyncTransfer(_QWORD *Object, ULONG_PTR BugCheckParameter2, PIRP Irp, __int64 a4)
{
  ULONG_PTR v4; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  v4 = Object[8];
  USBPORT_AssertSig(v4);
  v9 = Object[8];
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 829384046;
    *(_QWORD *)(v10 + 8) = BugCheckParameter2;
    *(_QWORD *)(v10 + 16) = Irp;
    *(_QWORD *)(v10 + 24) = a4;
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 444) == 1 )
  {
    if ( Irp )
    {
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      Irp->IoStatus.Status = 259;
      CurrentStackLocation->Control |= 1u;
    }
    _InterlockedOr((volatile signed __int32 *)(a4 + 108), 0x800u);
    USBPORT_Rh_CtrlEp_Worker(Object, BugCheckParameter2);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a4 + 108), 0x1000u);
    if ( Irp )
      IoCsqInsertIrp((PIO_CSQ)(v4 + 4872), Irp, 0LL);
    USBPORT_Ev_Rh_IntrEp_Invalidate((__int64)Object);
  }
}
