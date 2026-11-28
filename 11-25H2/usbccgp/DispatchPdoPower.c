/*
 * XREFs of DispatchPdoPower @ 0x140008BB4
 * Callers:
 *     USBC_Power @ 0x140008AD4 (USBC_Power.c)
 * Callees:
 *     DispatchPdoWaitWake @ 0x140003358 (DispatchPdoWaitWake.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qqL @ 0x14000A210 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 */

__int64 __fastcall DispatchPdoPower(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int Status; // edi
  __int64 v4; // rsi
  int v7; // edx
  unsigned int Options; // eax
  int v9; // r9d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = 0;
  v4 = *(_QWORD *)(a1 + 232);
  if ( CurrentStackLocation->MinorFunction )
  {
    if ( CurrentStackLocation->MinorFunction == 1 )
    {
LABEL_3:
      Status = a2->IoStatus.Status;
LABEL_4:
      PoStartNextPowerIrp(a2);
      goto LABEL_5;
    }
    v7 = CurrentStackLocation->MinorFunction - 2;
    if ( CurrentStackLocation->MinorFunction != 2 )
    {
      if ( CurrentStackLocation->MinorFunction == 3 )
      {
        Options = CurrentStackLocation->Parameters.Create.Options;
        if ( Options )
        {
          if ( Options != 1 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_4;
          v9 = 39;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_4;
          v9 = 38;
        }
        WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 392), 1, (_DWORD)CurrentStackLocation, v9);
        goto LABEL_4;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 4;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(v4 + 1376),
          v7,
          3,
          40,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          (char)a2,
          CurrentStackLocation->MinorFunction);
      }
      goto LABEL_3;
    }
    Status = DispatchPdoSetPower((char *)a1, a2, (int)CurrentStackLocation);
    if ( Status != 259 )
      goto LABEL_4;
  }
  else
  {
    Status = DispatchPdoWaitWake(a1, a2);
  }
LABEL_5:
  if ( Status != 259 )
  {
    a2->IoStatus.Status = Status;
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(v4, (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), a2, 0x20u);
  }
  return Status;
}
