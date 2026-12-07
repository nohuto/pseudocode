/*
 * XREFs of RaidAdapterSendSrbIoControlSynchronously
 * Callers:
 *     RaAdapterSetTemperatureThresholdIoctl
 *     RaGetProtocolCommandEffects
 *     RaidAdapterHwFirmwareActivateIoctl
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoFromMiniport
 *     RaidAdapterQueryBootLunsIoctl
 *     RaidAdapterSetBootLunIoctl
 *     RaidGetStorageAdapterPhysicalTopologyProperty
 *     RaidGetStorageAdapterProtocolSpecificProperty
 *     RaidGetStorageAdapterTemperatureProperty
 *     RaidSetStorageAdapterProtocolSpecificProperty
 * Callees:
 *     _guard_dispatch_icall
 *     GatewayWaitForForwardIoWithTimeout
 *     PortSrbTranslateSrbToNtStatus
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAdapterResetBus
 *     RaidAllocateSrb
 *     RaidBuildMdlForXrb
 *     RaidPauseAdapterQueue
 *     RaidResumeAndRestartAdapterQueues
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorSetIoGatewayEmptyEvent
 *     WPP_SF_qqq
 */

__int64 __fastcall RaidAdapterSendSrbIoControlSynchronously(
        __int64 a1,
        _IRP *a2,
        unsigned int *a3,
        ULONG a4,
        __int64 (__fastcall *a5)(_QWORD),
        char a6,
        int a7,
        unsigned int a8)
{
  __int64 v8; // r14
  _WORD *v11; // r15
  int v12; // ecx
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // ebx
  _WORD *Srb; // rdi
  __int64 v19; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v21; // rdx
  int v22; // ebp
  int v23; // eax
  int v24; // eax
  _IRP *v25; // rax
  __int64 v26; // r8
  char v27; // r12
  ULONG v28; // r8d
  int v29; // eax
  POHANDLE *v30; // rcx
  NTSTATUS v32; // eax
  bool v33; // zf
  KIRQL v34; // bl
  __int64 v35; // rbx
  unsigned int LockArray_high; // eax
  __int64 v37; // rdx
  _BYTE *v38; // [rsp+30h] [rbp-68h]
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-60h] BYREF
  _QWORD *v40; // [rsp+40h] [rbp-58h]
  _KEVENT Event; // [rsp+48h] [rbp-50h] BYREF
  LARGE_INTEGER v42; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int *v43; // [rsp+B0h] [rbp+18h]

  v43 = a3;
  v8 = 0LL;
  Timeout.QuadPart = 0LL;
  v11 = 0LL;
  v12 = *(_DWORD *)a1;
  memset(&Event, 0, sizeof(Event));
  if ( v12 == 1314275652 )
  {
    v15 = a1 + 274;
  }
  else
  {
    v15 = a1 + 482;
    if ( v12 != 1094997074 )
    {
      v15 = 98LL;
    }
  }
  v38 = (_BYTE *)v15;
  v16 = 316LL;
  if ( v12 != 1314275652 )
  {
    v16 = 524LL;
  }
  v17 = (*(_DWORD *)(v16 + a1) + 7) & 0xFFFFFFF8;
  Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 2, *(_BYTE *)v15, 0);
  ContiguousIoResources = StorAllocateContiguousIoResources(v17 + 1200, v19, (_QWORD *)a1);
  v40 = ContiguousIoResources;
  if ( !Srb || !ContiguousIoResources )
  {
    v22 = -1073741801;
    if ( !ContiguousIoResources )
    {
      goto LABEL_47;
    }
    goto LABEL_46;
  }
  v8 = (__int64)(ContiguousIoResources + 6);
  RaidZeroXrb((__int64)(ContiguousIoResources + 6), v21, 0, 0LL);
  v22 = RaidBuildMdlForXrb(v8, a3, a4);
  if ( v22 < 0 )
  {
    goto LABEL_43;
  }
  v23 = a7;
  if ( !a6 )
  {
    v23 = a7 | 0x102;
    if ( *((_BYTE *)Srb + 2) == 40 )
    {
      Srb[19] = 32;
    }
    else
    {
      *((_BYTE *)Srb + 9) = 32;
    }
  }
  v24 = v23 | 1;
  if ( *v38 == 1 )
  {
    v35 = *((unsigned int *)Srb + 13);
    v11 = Srb;
    *((_DWORD *)Srb + 5) = 2;
    *((_DWORD *)Srb + 6) = v24;
    if ( *(_DWORD *)a1 == 1094997074 && (*(_BYTE *)(a1 + 111) & 4) != 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      _InterlockedAdd(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 6168) + 8LL * LockArray_high), 1u);
      v37 = **(_QWORD **)(*(_QWORD *)(a1 + 6168) + 8LL * LockArray_high);
      *((_DWORD *)Srb + 11) = HIDWORD(v37);
    }
    else
    {
      LODWORD(v37) = -1;
    }
    *((_DWORD *)Srb + 8) = v37;
    *((_QWORD *)Srb + 8) = v43;
    *((_DWORD *)Srb + 15) = a4;
    Srb[18] = IoGetIoPriorityHint(a2);
    *((_DWORD *)Srb + 10) = *(_DWORD *)(a1 + 4124);
    *((_QWORD *)Srb + 12) = v8;
    *((_QWORD *)Srb + 10) = a2;
    *(_WORD *)((char *)Srb + v35 + 8) = 0;
    *((_BYTE *)Srb + v35 + 10) = 0;
    *(_QWORD *)(v8 + 168) = Srb;
    *(_QWORD *)(v8 + 184) = *((_QWORD *)Srb + 8);
    v25 = (_IRP *)*((_QWORD *)Srb + 12);
  }
  else
  {
    *((_DWORD *)Srb + 3) = v24;
    *((_QWORD *)Srb + 3) = v43;
    *Srb = 88;
    *((_BYTE *)Srb + 2) = 2;
    *((_BYTE *)Srb + 8) = -1;
    *((_DWORD *)Srb + 4) = a4;
    *((_DWORD *)Srb + 5) = *(_DWORD *)(a1 + 4124);
    *((_QWORD *)Srb + 6) = v8;
    *(_WORD *)((char *)Srb + 5) = 0;
    *((_BYTE *)Srb + 7) = 0;
    *(_QWORD *)(v8 + 168) = Srb;
    *(_QWORD *)(v8 + 184) = *((_QWORD *)Srb + 3);
    v25 = a2;
  }
  v26 = (__int64)(v40 + 150);
  *(_QWORD *)(v8 + 176) = v25;
  RaSrbSetMiniportContext((int *)a1, (__int64)Srb, v26);
  v27 = a6;
  if ( a6 )
  {
    *(_BYTE *)(v8 + 17) |= 8u;
  }
  KeInitializeEvent((PRKEVENT)(v8 + 664), NotificationEvent, 0);
  *(_QWORD *)(v8 + 656) = RaidXrbSignalCompletion;
  if ( v27 )
  {
    RaidPauseAdapterQueue(a1);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    StorSetIoGatewayEmptyEvent(*(_QWORD *)(a1 + 960), &Event);
    v42.QuadPart = -1200000000LL;
    v32 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v42);
    v33 = v32 == 0;
    if ( v32 >= 0 )
    {
      v33 = (unsigned int)GatewayWaitForForwardIoWithTimeout(a1, 0x1D4C0u) == 0;
    }
    if ( !v33 )
    {
      a2->IoStatus.Information = 0LL;
      v22 = -1073741823;
      goto LABEL_46;
    }
  }
  if ( *(_QWORD *)(a1 + 4960) )
  {
    if ( (*(_BYTE *)(a1 + 108) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 5280), 1uLL);
      if ( (*(_BYTE *)(a1 + 108) & 2) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 5288), 1uLL);
      }
    }
    v28 = 5;
    if ( !*(_DWORD *)(a1 + 92) )
    {
      v28 = 1;
    }
    PoFxActivateComponent(**(POHANDLE **)(a1 + 4960), 0, v28);
  }
  if ( *v38 == 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x3Cu,
        (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
        v8,
        v11,
        *((_QWORD *)v11 + 13));
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqq(
      WPP_GLOBAL_Control->Logger,
      0x3Du,
      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
      v8,
      Srb,
      *((_QWORD *)Srb + 7));
  }
  if ( *(_BYTE *)(a1 + 4370) )
  {
    v29 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v8);
  }
  else
  {
    v29 = RaidAdapterPostScatterGatherExecute(a1, v8);
  }
  v22 = v29;
  if ( v29 < 0 )
  {
LABEL_31:
    if ( v22 != 258 )
    {
      goto LABEL_32;
    }
    goto LABEL_60;
  }
  if ( a8 )
  {
    Timeout.QuadPart = -10000000LL * a8;
    v22 = KeWaitForSingleObject((PVOID)(v8 + 664), Executive, 0, 0, &Timeout);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v8 + 664), Executive, 0, 0, 0LL);
  }
  if ( v22 != 258 )
  {
    v22 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
    goto LABEL_31;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 6180), 1u);
LABEL_60:
  RaidAdapterResetBus(a1, 0);
LABEL_32:
  if ( v27 )
  {
    v34 = KfRaiseIrql(2u);
    RaidResumeAndRestartAdapterQueues(a1);
    KeLowerIrql(v34);
  }
  if ( (*(_BYTE *)(v8 + 17) & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(a1, *(_DWORD *)(v8 + 748));
    *(_BYTE *)(v8 + 17) &= ~1u;
  }
  v30 = *(POHANDLE **)(a1 + 4960);
  if ( v30 )
  {
    PoFxIdleComponent(*v30, 0, 0);
  }
  if ( v22 >= 0 )
  {
    if ( v22 == 258 )
    {
LABEL_44:
      v22 = -1073741643;
      goto LABEL_46;
    }
    if ( !a5 || (v22 = a5(v43[5]), v22 >= 0) )
    {
      v22 = PortSrbTranslateSrbToNtStatus(*((_BYTE *)Srb + 3));
    }
  }
LABEL_43:
  if ( v22 == 258 )
  {
    goto LABEL_44;
  }
LABEL_46:
  RaidXrbDeallocateResources(v8, 0);
  StorFreeContiguousIoResources(a1, (__int64)v40);
LABEL_47:
  if ( Srb )
  {
    if ( *v38 == 1 )
    {
      if ( !v11 )
      {
        v11 = Srb;
      }
      *((_QWORD *)v11 + 10) = 0LL;
      *((_QWORD *)v11 + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
    }
    ExFreePoolWithTag(Srb, 'rSaR');
  }
  return (unsigned int)v22;
}
