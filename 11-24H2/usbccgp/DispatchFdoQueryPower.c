/*
 * XREFs of DispatchFdoQueryPower @ 0x14000A0B4
 * Callers:
 *     DispatchFdoPower @ 0x140008D58 (DispatchFdoPower.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     DisableIdleTimer @ 0x140004E90 (DisableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     SetCompletionRoutine @ 0x1400072A4 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_qqL @ 0x14000A30C (WPP_RECORDER_SF_qqL.c)
 */

__int64 __fastcall DispatchFdoQueryPower(__int64 a1, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned int Options; // ecx
  KIRQL v7; // al
  unsigned int v8; // ecx
  char v9; // si
  _IO_STACK_LOCATION *v10; // rax
  unsigned __int32 v11; // esi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1376), (_DWORD)a2, a3, 46);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x2Fu,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a1 + 32));
    }
    PoStartNextPowerIrp(a2);
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    v11 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    UsbcReleaseRemoveLock(a1, (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1376), (_DWORD)a2, a3, 45);
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
      v8 = *(_DWORD *)(a1 + 1236);
      if ( (v8 & 4) != 0 )
      {
        v8 = v8 & 0xFFFFFFFA | 1;
        *(_DWORD *)(a1 + 1236) = v8;
      }
      if ( (v8 & 1) != 0 )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        *(_DWORD *)(a1 + 1236) = v8 | 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v7);
      if ( v9 )
        DisableIdleTimer(a1);
      CancelFdoIdleIrp(a1, 1);
    }
    v10 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v10[-1].MajorFunction = *(_OWORD *)&v10->MajorFunction;
    *(_OWORD *)&v10[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v10->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v10[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v10->Parameters.SetQuota + 6);
    v10[-1].FileObject = v10->FileObject;
    v10[-1].Control = 0;
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1376),
      *(_DEVICE_OBJECT **)(a1 + 32),
      a2,
      (IO_COMPLETION_ROUTINE *)&CompletionFdoSystemQueryPower,
      (PVOID)a1);
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    return 259;
  }
  return v11;
}
