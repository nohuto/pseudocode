/*
 * XREFs of DispatchPdoSetPower @ 0x140004624
 * Callers:
 *     DispatchPdoPower @ 0x140008BC8 (DispatchPdoPower.c)
 * Callees:
 *     CancelRemoteWakeNotificationIrp @ 0x14000213C (CancelRemoteWakeNotificationIrp.c)
 *     WPP_RECORDER_SF_qL @ 0x140002390 (WPP_RECORDER_SF_qL.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1400024C4 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     CompletePdoWaitWakeIrp @ 0x1400028A8 (CompletePdoWaitWakeIrp.c)
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     ResumeIdleTimer @ 0x140004314 (ResumeIdleTimer.c)
 *     SetPdoIdle @ 0x140004AB8 (SetPdoIdle.c)
 *     ParentSetD0 @ 0x140004C78 (ParentSetD0.c)
 *     CompleteFunctionIdleIrp @ 0x1400054A4 (CompleteFunctionIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 *     WPP_RECORDER_SF_qqL @ 0x14000A30C (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 */

__int64 __fastcall DispatchPdoSetPower(char *PeekContext, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v5; // r15
  unsigned int v6; // r14d
  unsigned int Options; // ecx
  unsigned int LowPart; // edx
  int v10; // eax
  unsigned int v11; // ebx
  _DEVICE_OBJECT **v12; // rcx
  _DEVICE_OBJECT *v13; // rcx
  int v15; // eax
  char v16; // r12
  int v17; // r9d
  char v18; // al
  KIRQL v19; // al
  char *v20; // rdi
  unsigned int v21; // r9d
  int v22; // edx
  _IRP *v23; // rax
  __int64 v24; // [rsp+30h] [rbp-38h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = *((_QWORD *)PeekContext + 29);
  v6 = 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !Options )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1376), (_DWORD)a2, a3, 63);
    return 0;
  }
  if ( Options != 1 )
    return (unsigned int)a2->IoStatus.Status;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v5 + 1376),
        4u,
        3u,
        0x40u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *((_QWORD *)PeekContext + 28),
        a2);
    SetPdoIdle(v5, (_DWORD)PeekContext, 2, 0, 1);
    if ( *(_BYTE *)(v5 + 1370) )
    {
      v23 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
      if ( v23 )
        CancelRemoteWakeNotificationIrp(PeekContext, v23);
    }
    v10 = ParentSetD0(v5, 0, (_DWORD)PeekContext, (_DWORD)a2, (__int64)DispatchPdoSetPower_SetParentD0Completion);
    v11 = v10;
    if ( v10 != 259 )
    {
      if ( v10 < 0 )
      {
        v12 = (_DEVICE_OBJECT **)(PeekContext + 224);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_10;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(v5 + 1376),
          4u,
          3u,
          0x41u,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *((_QWORD *)PeekContext + 28),
          a2);
      }
      v12 = (_DEVICE_OBJECT **)(PeekContext + 224);
LABEL_10:
      v13 = *v12;
      *((_DWORD *)PeekContext + 4) = 1;
      PoSetPowerState(v13, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
      CompleteFunctionIdleIrp(PeekContext);
      if ( !*(_BYTE *)(v5 + 1370) )
        return 0;
      v21 = 2;
LABEL_34:
      LockSendSetFeatureControlRequestForFunctionSuspend(v5, (__int64)PeekContext, a2, v21);
      return 259;
    }
  }
  else if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2
         || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 3 <= 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      HIDWORD(v24) = HIDWORD(a2);
      WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1376), LowPart, a3, 66);
    }
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4 && !PeekContext[116] )
    {
      CompletePdoWaitWakeIrp(PeekContext, -1073741101);
      if ( !PeekContext[302] )
        CompleteFunctionIdleIrp(PeekContext);
    }
    v15 = *((_DWORD *)PeekContext + 4);
    *((_DWORD *)PeekContext + 28) = 1;
    if ( v15 != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v24) = v15;
        WPP_RECORDER_SF_qL(
          *(_QWORD *)(v5 + 1376),
          4u,
          3u,
          0x43u,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *((_QWORD *)PeekContext + 28),
          v24);
      }
      return 0;
    }
    *((_DWORD *)PeekContext + 4) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( CurrentStackLocation->Parameters.Create.EaLength - 2 <= 4 )
    {
      v16 = 1;
    }
    else
    {
      v16 = 0;
      if ( !PeekContext[300]
        && (int)AllocateWorker(v5, SetSelectiveSuspendRegistryFlag, PeekContext) < 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v22) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1376), v22, 3, 68, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids);
        v16 = 0;
      }
    }
    v11 = 0;
    PoSetPowerState(
      *((PDEVICE_OBJECT *)PeekContext + 28),
      CurrentStackLocation->Parameters.Power.Type,
      CurrentStackLocation->Parameters.Power.State);
    if ( *(_BYTE *)(v5 + 1370) )
    {
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 400));
      v20 = (char *)*((_QWORD *)PeekContext + 12);
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 400), v19);
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      LOBYTE(v6) = v20 != PeekContext + 96;
      v21 = v6;
      goto LABEL_34;
    }
    LOBYTE(v17) = 1;
    v18 = SetPdoIdle(v5, (_DWORD)PeekContext, 2, v17, 1);
    if ( !v16 && v18 )
      ResumeIdleTimer(v5);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(LowPart) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v5 + 1376),
        LowPart,
        3,
        69,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *((_QWORD *)PeekContext + 28),
        CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
    }
    return (unsigned int)a2->IoStatus.Status;
  }
  return v11;
}
