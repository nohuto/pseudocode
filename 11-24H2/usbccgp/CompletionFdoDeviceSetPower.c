/*
 * XREFs of CompletionFdoDeviceSetPower @ 0x140006230
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     GetD3ColdLastTransitionStatus @ 0x14000644C (GetD3ColdLastTransitionStatus.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 */

__int64 __fastcall CompletionFdoDeviceSetPower(__int64 a1, _IRP *a2, __int64 a3)
{
  $CED46D45A6A8A9547B35CF2807CA28C5 *v3; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  _IRP *v6; // rdi
  $CED46D45A6A8A9547B35CF2807CA28C5 *v7; // rbp
  int Status; // ecx
  _DEVICE_OBJECT *v9; // rcx

  v3 = &a2->Tail.Overlay.64;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = a2;
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    v7 = &a2->Tail.Overlay.64;
    if ( *(_BYTE *)(a3 + 441) )
    {
      GetD3ColdLastTransitionStatus(a3);
      v7 = &v6->Tail.Overlay.64;
    }
    Status = v6->IoStatus.Status;
    if ( Status >= 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a3 + 1376),
          4u,
          3u,
          0xDu,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *(_QWORD *)(a3 + 32));
      v9 = *(_DEVICE_OBJECT **)(a3 + 32);
      *(_DWORD *)(a3 + 4) = 1;
      PoSetPowerState(v9, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
      goto LABEL_8;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a3 + 1376),
        (_DWORD)a2,
        3,
        14,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        Status);
LABEL_8:
      v3 = v7;
    }
  }
  PoStartNextPowerIrp(v6);
  if ( v6->PendingReturned )
    v3->CurrentStackLocation->Control |= 1u;
  UsbcReleaseRemoveLock(a3, v6);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), v6, 0x20u);
  return 0LL;
}
