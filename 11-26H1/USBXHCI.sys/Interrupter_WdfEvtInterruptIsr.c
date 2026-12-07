/*
 * XREFs of Interrupter_WdfEvtInterruptIsr
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_CheckForFrameOverlowEventFromIsr
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Interrupter_DeferToDpcOrWorkItem
 *     McTemplateK0pq_EtwWriteTransfer
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall Interrupter_WdfEvtInterruptIsr(__int64 a1, int a2)
{
  __int64 v4; // rbx
  char v5; // r14
  char v6; // di
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v10; // r9
  unsigned int *v11; // rdx
  int Ulong; // eax
  int *v13; // rdx
  signed __int32 v14[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v15; // [rsp+20h] [rbp-48h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400701F8);
  v5 = 0;
  v6 = 1;
  v7 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 88LL);
  if ( KeGetCurrentIrql() < 2u )
  {
    v5 = Controller_RaiseAndTrackIrql(*(_QWORD *)(v4 + 8));
  }
  if ( (unk_140070E71 & 2) != 0 )
  {
    v10 = *(_QWORD *)(v4 + 8);
    LODWORD(v15) = *(_DWORD *)(v4 + 32);
    McTemplateK0pq_EtwWriteTransfer((unsigned int)v15, &USBXHCI_ETW_EVENT_INTERRUPT_V2, v8, *(_QWORD *)(v10 + 8), v15);
  }
  Controller_CheckForFrameOverlowEventFromIsr(*(_QWORD *)(v4 + 8));
  if ( !a2 && (*(_DWORD *)(v4 + 112) & 1) == 0 )
  {
    v11 = *(unsigned int **)(v4 + 24);
    if ( *(_BYTE *)(v7 + 137) )
    {
      Ulong = *v11;
    }
    else
    {
      Ulong = XilRegister_ReadUlong(v7, v11);
    }
    if ( (Ulong & 1) == 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v13 = *(int **)(v4 + 24);
    if ( *(_BYTE *)(v7 + 137) )
    {
      *v13 = Ulong;
      _InterlockedOr(v14, 0);
    }
    else
    {
      XilRegister_WriteUlong(v7, v13, Ulong);
    }
  }
  ++*(_DWORD *)(v4 + 40);
  Interrupter_DeferToDpcOrWorkItem(a1);
LABEL_7:
  if ( v5 && KeGetCurrentIrql() == 2 )
  {
    Controller_LowerAndTrackIrql(*(_QWORD **)(v4 + 8));
  }
  return v6;
}
