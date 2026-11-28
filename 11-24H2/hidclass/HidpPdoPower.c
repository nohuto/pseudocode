/*
 * XREFs of HidpPdoPower @ 0x180012E40
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x180002758 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqccL @ 0x1800141BC (WPP_RECORDER_AND_TRACE_SF_qdqqccL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqq @ 0x180015068 (WPP_RECORDER_AND_TRACE_SF_qdqq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcc @ 0x180016168 (WPP_RECORDER_AND_TRACE_SF_qdqqcc.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x180017BDC (EnqueueCollectionWaitWakeIrp.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqccd @ 0x180021218 (WPP_RECORDER_AND_TRACE_SF_qdqqccd.c)
 */

__int64 __fastcall HidpPdoPower(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v3; // rdi
  __int64 v4; // r10
  int v6; // edx
  char v7; // si
  PDEVICE_OBJECT v8; // rcx
  bool v9; // r8
  int v10; // ebx
  __int64 v11; // rbp
  unsigned int Status; // ebx
  int v13; // edx
  int v14; // r8d
  unsigned int v15; // ecx
  int v16; // edx
  int v17; // r8d
  unsigned int LowPart; // eax
  POWER_STATE v20; // ebx
  unsigned int Options; // ecx
  char v22; // dl
  int Context; // [rsp+20h] [rbp-98h]
  __int64 v24; // [rsp+48h] [rbp-70h]
  _IRP *v25; // [rsp+58h] [rbp-60h]
  unsigned __int8 MinorFunction; // [rsp+C0h] [rbp+8h]
  __int64 v27; // [rsp+C8h] [rbp+10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = a1 + 32;
  v4 = *(_QWORD *)(a1 + 96) + 32LL;
  v27 = v4;
  v6 = 4;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( (unsigned int)MinorFunction - 2 >= 2 )
    {
      v7 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v6) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        LOBYTE(v6) = 0;
      }
      if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdqqcc(
          WPP_GLOBAL_Control->AttachedDevice,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 704LL),
          3,
          9,
          22,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          (char)a2,
          22,
          MinorFunction);
      goto LABEL_33;
    }
    if ( CurrentStackLocation->Parameters.Create.Options )
    {
      v8 = WPP_GLOBAL_Control;
      v7 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v6) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        LOBYTE(v6) = 0;
      }
      v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = a2;
        goto LABEL_32;
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      v7 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v6) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        LOBYTE(v6) = 0;
      }
      v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = a2;
LABEL_32:
        WPP_RECORDER_AND_TRACE_SF_qdqqccL(v8->AttachedDevice, v6, v9, *(_QWORD *)(v4 + 672));
      }
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    v7 = 1;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (LOBYTE(v6) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      LOBYTE(v6) = 0;
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = a2;
      goto LABEL_32;
    }
  }
LABEL_33:
  if ( (unsigned int)(*(_DWORD *)(v3 + 4) - 3) > 2 )
  {
    if ( !MinorFunction )
    {
      Status = -1073741101;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (v22 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        v22 = 0;
      }
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = v27;
        LODWORD(v24) = *(_DWORD *)(v3 + 8);
        WPP_RECORDER_AND_TRACE_SF_qdq(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v22,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(v27 + 672),
          4u,
          9u,
          0x1Au,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          v24,
          *(_QWORD *)(v3 + 48),
          v25);
        goto LABEL_44;
      }
      goto LABEL_43;
    }
    v10 = MinorFunction - 2;
    if ( MinorFunction != 2 )
    {
LABEL_37:
      v11 = v27;
      if ( v10 == 1 )
        Status = 0;
      else
        Status = a2->IoStatus.Status;
LABEL_44:
      PoStartNextPowerIrp(a2);
      a2->IoStatus.Status = Status;
      IofCompleteRequest(a2, 0);
      if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
        {
          v7 = 0;
        }
        if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = v7;
          LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqqccd(
            WPP_GLOBAL_Control->AttachedDevice,
            v16,
            v17,
            *(_QWORD *)(v11 + 672),
            Context,
            9,
            27,
            (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(v3 + 48),
            (char)a2,
            22,
            MinorFunction,
            Status);
        }
      }
      return Status;
    }
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( Options )
    {
      if ( Options == 1 )
        *(_DWORD *)(v3 + 80) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    }
    else
    {
      *(_DWORD *)(v3 + 76) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    }
    goto LABEL_68;
  }
  if ( !MinorFunction )
  {
    v11 = v27;
    if ( *(_DWORD *)(v27 + 360) <= *(_DWORD *)(v27 + 340) )
    {
      Status = EnqueueCollectionWaitWakeIrp(v27, v3, a2, 0LL);
      if ( Status == 259 )
        return Status;
    }
    else
    {
      Status = -1073741101;
    }
    goto LABEL_44;
  }
  if ( MinorFunction == 1 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (LOBYTE(v6) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v6) = 0;
    }
    if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(v27 + 672),
        2,
        9,
        25,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
        *(_DWORD *)(v3 + 8),
        *(_QWORD *)(v3 + 48),
        (char)a2);
    goto LABEL_42;
  }
  v10 = MinorFunction - 2;
  if ( MinorFunction != 2 )
    goto LABEL_37;
  PoSetPowerState(
    *(PDEVICE_OBJECT *)(v3 + 48),
    CurrentStackLocation->Parameters.Power.Type,
    CurrentStackLocation->Parameters.Power.State);
  v15 = CurrentStackLocation->Parameters.Create.Options;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v13) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
      {
        LOBYTE(v13) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (LOBYTE(v14) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
      {
        LOBYTE(v14) = 0;
      }
      if ( (_BYTE)v13 || (_BYTE)v14 )
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          WPP_GLOBAL_Control->AttachedDevice,
          v13,
          v14,
          *(_QWORD *)(v27 + 672),
          5,
          9,
          24,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          *(_DWORD *)(v3 + 8),
          *(_QWORD *)(v3 + 48),
          CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 1);
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1
        || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2
        || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 3 <= 1 )
      {
        *(_DWORD *)(v3 + 80) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
LABEL_68:
        Status = 0;
        goto LABEL_43;
      }
    }
LABEL_42:
    Status = a2->IoStatus.Status;
LABEL_43:
    v11 = v27;
    goto LABEL_44;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v20.SystemState = PowerSystemWorking;
  *(_DWORD *)(v3 + 76) = LowPart;
  if ( LowPart != 1 )
    v20.SystemState = PowerSystemSleeping3;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || (LOBYTE(v13) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
  {
    LOBYTE(v13) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v14) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
  {
    LOBYTE(v14) = 0;
  }
  if ( (_BYTE)v13 || (_BYTE)v14 )
    WPP_RECORDER_AND_TRACE_SF_qdqL(
      WPP_GLOBAL_Control->AttachedDevice,
      v13,
      v14,
      *(_QWORD *)(v27 + 672),
      5,
      9,
      23,
      (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
      *(_DWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 48),
      LOBYTE(v20.SystemState) - 1);
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v3 + 48), 2u, v20, CollectionPowerRequestCompletion, a2, 0LL);
  return 259;
}
