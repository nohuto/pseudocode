/*
 * XREFs of ?EmptyAndCancelIrpsInQueue@CSidebandDevice@@AEAAJPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?IoQueueThread@CSidebandDevice@@AEAAXXZ
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CSidebandDevice::EmptyAndCancelIrpsInQueue(CSidebandDevice *this, struct _LIST_ENTRY *a2)
{
  PIRP i; // rax
  char v5; // dl
  char v6; // r8
  _IRP *v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-48h]

  for ( i = IoCsqRemoveNextIrp((PIO_CSQ)(*((_QWORD *)this + 5) + 160LL), a2);
        ;
        i = IoCsqRemoveNextIrp((PIO_CSQ)(*((_QWORD *)this + 5) + 160LL), a2) )
  {
    v7 = i;
    if ( !i )
    {
      break;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v5 = 0;
    }
    if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v6 = 0;
    }
    if ( v5 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        9u,
        0xCEu,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
    v7->IoStatus.Status = STATUS_CANCELLED;
    v7->IoStatus.Information = 0LL;
    IofCompleteRequest(v7, 0);
  }
  return 0LL;
}
