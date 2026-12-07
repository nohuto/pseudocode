/*
 * XREFs of StorPortAdapterDirectedPowerDownCompletion
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall StorPortAdapterDirectedPowerDownCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+28h] [rbp-10h]

  *((_BYTE *)Context + 107) &= ~4u;
  v5 = (*((_BYTE *)Context + 108) & 1) == 0;
  v6 = *((_QWORD *)Context + 620);
  *((_QWORD *)Context + 666) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( v5 )
  {
    *(_DWORD *)(v6 + 20) &= ~0x20u;
  }
  else
  {
    *(_DWORD *)(v6 + 20) |= 0x20u;
    if ( !*((_QWORD *)Context + 665) )
    {
      *((_QWORD *)Context + 665) = *((_QWORD *)Context + 666);
    }
  }
  PoFxCompleteDirectedPowerDown(**((POHANDLE **)Context + 620));
  if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
  {
    v10 = 1;
    v9 = *((_DWORD *)Context + 14);
    McTemplateK0pqq_EtwWriteTransfer(v7, &EventAdapterDirectedPowerDownStop, v8, **((_QWORD **)Context + 620), v9, v10);
  }
  *((_BYTE *)Context + 109) |= 0x40u;
}
