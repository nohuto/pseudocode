/*
 * XREFs of HidpFdoPower @ 0x1800135CC
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 * Callees:
 *     HidpCallDriver @ 0x18000A930 (HidpCallDriver.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqccL @ 0x180013BFC (WPP_RECORDER_AND_TRACE_SF_qqccL.c)
 *     CancelAllPingPongIrps @ 0x180013E4C (CancelAllPingPongIrps.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x180015E9C (CompleteAllCollectionWaitWakeIrps.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcc @ 0x180018538 (WPP_RECORDER_AND_TRACE_SF_qqcc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqccd @ 0x180021744 (WPP_RECORDER_AND_TRACE_SF_qqccd.c)
 */

__int64 __fastcall HidpFdoPower(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned int v5; // r14d
  unsigned int v6; // r8d
  int v7; // edx
  PDEVICE_OBJECT v8; // rcx
  char v9; // di
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int Options; // ecx
  char v13; // si
  int v14; // edx
  int v15; // r8d
  NTSTATUS v17; // eax
  int v18; // edx
  int v19; // r8d
  int LowPart; // esi
  __int64 v21; // rcx
  _IO_STACK_LOCATION *v22; // rax
  _IO_STACK_LOCATION *v23; // rax
  ULONG RemlockSize; // [rsp+20h] [rbp-88h]
  _IRP *v25; // [rsp+48h] [rbp-60h]
  char v27; // [rsp+C0h] [rbp+18h]
  unsigned __int8 MinorFunction; // [rsp+C8h] [rbp+20h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v27 = 0;
  v5 = 0x80000000;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v6 = MinorFunction;
  v7 = 4;
  if ( MinorFunction )
  {
    v6 = MinorFunction - 2;
    if ( v6 > 1 )
    {
      v9 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        LOBYTE(v7) = 0;
      }
      if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qqcc(
          WPP_GLOBAL_Control->AttachedDevice,
          v7,
          v6,
          *(_QWORD *)(a1 + 704),
          3,
          9,
          31,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *(_QWORD *)(a1 + 32),
          (char)a2,
          22,
          MinorFunction);
      }
    }
    else if ( CurrentStackLocation->Parameters.Create.Options )
    {
      v8 = WPP_GLOBAL_Control;
      v9 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        LOBYTE(v7) = 0;
      }
      LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = a2;
LABEL_10:
        WPP_RECORDER_AND_TRACE_SF_qqccL(v8->AttachedDevice, v7, v6, *(_QWORD *)(a1 + 704));
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      v9 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        LOBYTE(v7) = 0;
      }
      LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = a2;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    v9 = 1;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      LOBYTE(v7) = 0;
    }
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = a2;
      goto LABEL_10;
    }
  }
  if ( !*(_DWORD *)(a1 + 1752) )
  {
    LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        v7,
        v6,
        *(_QWORD *)(a1 + 704),
        3,
        9,
        32,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)(a1 + 32),
        v25);
    }
  }
  if ( !MinorFunction )
  {
    *(_QWORD *)(a1 + 400) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 408), 4, 2) == 3 )
    {
      *(_DWORD *)(a1 + 408) = 7;
      v5 = -1073741536;
LABEL_81:
      v27 = 1;
    }
LABEL_19:
    v13 = 0;
    goto LABEL_20;
  }
  if ( MinorFunction != 2 )
    goto LABEL_19;
  PoSetPowerState(
    *(PDEVICE_OBJECT *)(a1 + 32),
    CurrentStackLocation->Parameters.Power.Type,
    CurrentStackLocation->Parameters.Power.State);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
      {
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2
          || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 3 < 2 )
        {
          CancelAllPingPongIrps(a1 + 32);
          *(_DWORD *)(a1 + 396) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        }
        goto LABEL_19;
      }
      v17 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 672), a2, File, 1u, 0x20u);
      v5 = v17;
      if ( v17 < 0 )
      {
        LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v19) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v18,
            v19,
            *(_QWORD *)(a1 + 704),
            2,
            9,
            33,
            (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
            *(_QWORD *)(a1 + 32),
            v17);
        }
        goto LABEL_81;
      }
    }
    goto LABEL_19;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v21 = a1 + 2280;
  *(_DWORD *)(a1 + 392) = LowPart;
  if ( LowPart <= 1 )
    v21 = a1 + 2288;
  KeQuerySystemTimePrecise(v21, v10, v11);
  if ( LowPart > *(_DWORD *)(a1 + 372) )
    CompleteAllCollectionWaitWakeIrps(a1 + 32, 3221226195LL);
  v13 = 1;
LABEL_20:
  PoStartNextPowerIrp(a2);
  if ( v27 )
  {
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    v22 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v22[-1].MajorFunction = *(_OWORD *)&v22->MajorFunction;
    *(_OWORD *)&v22[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v22->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v22[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v22->Parameters.SetQuota + 6);
    v22[-1].FileObject = v22->FileObject;
    v22[-1].Control = 0;
    v23 = a2->Tail.Overlay.CurrentStackLocation;
    v23[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpFdoPowerCompletion;
    v23[-1].Context = (void *)a1;
    v23[-1].Control = -32;
    if ( v13 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      HidpCallDriver(*(_QWORD *)(a1 + 32), (ULONG_PTR)a2);
      return 259;
    }
    v5 = HidpCallDriver(*(_QWORD *)(a1 + 32), (ULONG_PTR)a2);
  }
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741637 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v9 = 0;
    }
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = v9;
      LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qqccd(
        WPP_GLOBAL_Control->AttachedDevice,
        v14,
        v15,
        *(_QWORD *)(a1 + 704),
        RemlockSize,
        9,
        34,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)(a1 + 32),
        (char)a2,
        22,
        MinorFunction,
        v5);
    }
  }
  return v5;
}
