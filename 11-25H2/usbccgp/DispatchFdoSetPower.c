/*
 * XREFs of DispatchFdoSetPower @ 0x140008F4C
 * Callers:
 *     DispatchFdoPower @ 0x140008D44 (DispatchFdoPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     DisableIdleTimer @ 0x140004E90 (DisableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     SetCompletionRoutine @ 0x1400072A4 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_qqL @ 0x14000A210 (WPP_RECORDER_SF_qqL.c)
 */

__int64 __fastcall DispatchFdoSetPower(__int64 a1, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned int v5; // ebp
  unsigned int Options; // ecx
  _IO_STACK_LOCATION *v8; // rax
  KIRQL v10; // al
  unsigned int v11; // ecx
  char v12; // r14
  _IO_STACK_LOCATION *v13; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 1376),
            2u,
            3u,
            0x31u,
            (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
            *(_QWORD *)(a1 + 32),
            a2);
      }
      else
      {
        switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
        {
          case 2u:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qq(
                *(_QWORD *)(a1 + 1376),
                2u,
                3u,
                0x32u,
                (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
                *(_QWORD *)(a1 + 32),
                a2);
            PoSetPowerState(
              *(PDEVICE_OBJECT *)(a1 + 32),
              CurrentStackLocation->Parameters.Power.Type,
              CurrentStackLocation->Parameters.Power.State);
            *(_DWORD *)(a1 + 4) = 2;
            break;
          case 3u:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qq(
                *(_QWORD *)(a1 + 1376),
                2u,
                3u,
                0x33u,
                (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
                *(_QWORD *)(a1 + 32),
                a2);
            PoSetPowerState(
              *(PDEVICE_OBJECT *)(a1 + 32),
              CurrentStackLocation->Parameters.Power.Type,
              CurrentStackLocation->Parameters.Power.State);
            *(_DWORD *)(a1 + 4) = 3;
            break;
          case 4u:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qq(
                *(_QWORD *)(a1 + 1376),
                2u,
                3u,
                0x34u,
                (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
                *(_QWORD *)(a1 + 32),
                a2);
            PoSetPowerState(
              *(PDEVICE_OBJECT *)(a1 + 32),
              CurrentStackLocation->Parameters.Power.Type,
              CurrentStackLocation->Parameters.Power.State);
            *(_DWORD *)(a1 + 4) = 4;
            break;
          default:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qqL(
                *(_QWORD *)(a1 + 1376),
                CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
                a3,
                53);
            *(_DWORD *)(a1 + 4) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
            break;
        }
        *(_DWORD *)(a1 + 576) = 1;
      }
      v8 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v8[-1].MajorFunction = *(_OWORD *)&v8->MajorFunction;
      *(_OWORD *)&v8[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v8->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v8[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v8->Parameters.SetQuota + 6);
      v8[-1].FileObject = v8->FileObject;
      v8[-1].Control = 0;
      SetCompletionRoutine(
        *(_QWORD *)(a1 + 1376),
        *(_DEVICE_OBJECT **)(a1 + 32),
        a2,
        (IO_COMPLETION_ROUTINE *)CompletionFdoDeviceSetPower,
        (PVOID)a1);
      return (unsigned int)PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1376), (_DWORD)a2, a3, 48);
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
      v11 = *(_DWORD *)(a1 + 1236);
      if ( (v11 & 4) != 0 )
      {
        v11 = v11 & 0xFFFFFFFA | 1;
        *(_DWORD *)(a1 + 1236) = v11;
      }
      if ( (v11 & 1) != 0 )
      {
        v12 = 0;
      }
      else
      {
        v12 = 1;
        *(_DWORD *)(a1 + 1236) = v11 | 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v10);
      if ( v12 )
        DisableIdleTimer(a1);
      CancelFdoIdleIrp(a1, 1);
    }
    *(_DWORD *)(a1 + 8) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v13 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v13->MajorFunction;
    *(_OWORD *)&v13[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v13->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v13[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v13->Parameters.SetQuota + 6);
    v13[-1].FileObject = v13->FileObject;
    v13[-1].Control = 0;
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1376),
      *(_DEVICE_OBJECT **)(a1 + 32),
      a2,
      (IO_COMPLETION_ROUTINE *)&CompletionFdoSystemSetPower,
      (PVOID)a1);
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    return 259;
  }
  return v5;
}
