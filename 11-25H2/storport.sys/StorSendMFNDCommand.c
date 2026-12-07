/*
 * XREFs of StorSendMFNDCommand
 * Callers:
 *     StorGetAndLogMFNDQoSStatistics
 *     StorGetAndLogNVMeDevicePanicWorkRoutine
 *     StorGetAndLogNVMeErrorInfoWorkRoutine
 *     StorGetAndLogNVMeSmartHealthInfoWorkRoutine
 *     StorGetMFNDCapabilities
 *     StorMFNDChildPFControl
 *     StorMFNDNameSpaceReadWrite
 *     StorMFNDNSPageMapControl
 *     StorQueryAndUpdateCachedMFNDOperationInfo
 *     StorQueryMFNDChildPFCommandPermission
 *     StorQueryMFNDChildPFGlobalProperty
 *     StorQueryMFNDChildPFList
 *     StorQueryMFNDChildPFQoSStatisticsLog
 *     StorQueryMFNDChildPFQoSStatisticsProperty
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDChildPFSettings
 *     StorQueryMFNDMigrationQoS
 *     StorQueryMFNDNamespacePageMap
 *     StorQueryMFNDOperationInfo
 *     StorResetMFND
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFCommandPermission
 *     StorSetMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFQoS
 *     StorSetMFNDChildPFQoSStatisticsProperty
 *     StorSetMFNDChildPFQueuesState
 *     StorSetMFNDChildPFSettings
 *     StorSetMFNDMigrationQoS
 *     StorSetMFNDOperationInfo
 *     StorSetMFNDOperationPrivilege
 * Callees:
 *     GatewayWaitForForwardIoWithTimeout
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAdapterResetBusNoLock
 *     RaidAllocateSrb
 *     RaidBuildMdlForXrb
 *     RaidFreeSrb
 *     RaidPauseAdapterQueue
 *     RaidResumeAndRestartAdapterQueues
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorSetIoGatewayEmptyEvent
 */

__int64 __fastcall StorSendMFNDCommand(
        __int64 a1,
        void *a2,
        __int64 a3,
        ULONG a4,
        _OWORD *a5,
        char a6,
        unsigned __int8 a7,
        char a8,
        unsigned int a9,
        _DWORD *a10,
        _DWORD *a11)
{
  int v12; // ecx
  __int64 v14; // r14
  char *v15; // r15
  int v16; // esi
  LARGE_INTEGER v17; // rdx
  __int64 v18; // rax
  int v19; // r13d
  __int64 v20; // rax
  unsigned int v21; // ebx
  _WORD *Srb; // rbp
  __int64 v23; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v25; // rdx
  __int64 v26; // rbx
  int v27; // esi
  LARGE_INTEGER v28; // r13
  unsigned int LockArray_high; // eax
  __int64 v30; // rdx
  unsigned int v31; // eax
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  NTSTATUS v35; // eax
  bool v36; // zf
  _WORD *v37; // rax
  int v39; // eax
  void *v40; // rcx
  KIRQL v41; // bl
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-88h] BYREF
  _QWORD *v43; // [rsp+38h] [rbp-80h]
  LARGE_INTEGER v44; // [rsp+40h] [rbp-78h] BYREF
  _WORD *v45; // [rsp+48h] [rbp-70h]
  _KEVENT Event; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v47; // [rsp+C0h] [rbp+8h]
  char v51; // [rsp+E8h] [rbp+30h]

  v44.QuadPart = 0LL;
  memset(&Event, 0, sizeof(Event));
  v12 = *(_DWORD *)a1;
  v45 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  if ( v12 == 1314275652 )
  {
    v17.QuadPart = a1 + 176;
  }
  else
  {
    v17.QuadPart = a1 + 384;
    if ( v12 != 1094997074 )
    {
      v17.QuadPart = 0LL;
    }
  }
  v18 = *(_QWORD *)(a1 + 608);
  Timeout = v17;
  if ( *(int *)(v18 + 184) >= 0 || !v17.QuadPart || *(_BYTE *)(v17.QuadPart + 98) != 1 )
  {
    return 3221225659LL;
  }
  v19 = a7 & 1;
  v47 = a9;
  if ( (a7 & 0x10) != 0 )
  {
    v51 = 1;
    if ( !a9 )
    {
      v47 = *(_DWORD *)(a1 + 4124);
    }
  }
  else
  {
    v51 = 0;
  }
  if ( ((_BYTE)v19 || (a7 & 2) != 0) && (!a2 || !a4) )
  {
    return 3221225485LL;
  }
  v20 = 316LL;
  if ( v12 != 1314275652 )
  {
    v20 = 524LL;
  }
  v21 = (*(_DWORD *)(v20 + a1) + 7) & 0xFFFFFFF8;
  Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 10, 1, 0);
  ContiguousIoResources = StorAllocateContiguousIoResources(v21 + 1200, v23, (_QWORD *)a1);
  v43 = ContiguousIoResources;
  v26 = (__int64)ContiguousIoResources;
  if ( !Srb || !ContiguousIoResources )
  {
    v27 = -1073741801;
    goto LABEL_86;
  }
  v14 = (__int64)(ContiguousIoResources + 6);
  RaidZeroXrb((__int64)(ContiguousIoResources + 6), v25, 0, 0LL);
  if ( (_BYTE)v19 || (a7 & 2) != 0 )
  {
    if ( a3 )
    {
      *(_BYTE *)(v14 + 16) &= ~1u;
      *(_QWORD *)(v14 + 104) = a3;
      goto LABEL_26;
    }
    v27 = RaidBuildMdlForXrb(v14, a2, a4);
    if ( v27 >= 0 )
    {
LABEL_26:
      v16 = v19 << 6;
      if ( (a7 & 2) != 0 )
      {
        v16 |= 0x80u;
      }
      goto LABEL_28;
    }
LABEL_86:
    v28 = Timeout;
    goto LABEL_48;
  }
LABEL_28:
  if ( !a8 )
  {
    v16 |= 0x102u;
    if ( *((_BYTE *)Srb + 2) == 40 )
    {
      Srb[19] = 32;
    }
    else
    {
      *((_BYTE *)Srb + 9) = 32;
    }
  }
  RaSrbSetMiniportContext((int *)a1, (__int64)Srb, v26 + 1200);
  if ( a8 )
  {
    *(_BYTE *)(v14 + 17) |= 8u;
  }
  v28 = Timeout;
  if ( *(_BYTE *)(Timeout.QuadPart + 98) == 1 )
  {
    v15 = (char *)Srb + *((unsigned int *)Srb + 30);
    *((_DWORD *)Srb + 5) = 10;
    *((_DWORD *)Srb + 6) = v16;
    *((_BYTE *)Srb + 3) = 0;
    v36 = *(_DWORD *)a1 == 1094997074;
    v45 = Srb;
    if ( v36 && (*(_BYTE *)(a1 + 111) & 4) != 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 6168) + 8LL * LockArray_high));
      v30 = **(_QWORD **)(*(_QWORD *)(a1 + 6168) + 8LL * LockArray_high);
      *((_DWORD *)Srb + 11) = HIDWORD(v30);
    }
    else
    {
      LODWORD(v30) = -1;
    }
    *((_DWORD *)Srb + 8) = v30;
    *((_QWORD *)Srb + 8) = a2;
    *((_DWORD *)Srb + 15) = a4;
    v31 = *(_DWORD *)(a1 + 4124);
    *((_QWORD *)Srb + 12) = v14;
    if ( v47 > v31 )
    {
      v31 = v47;
    }
    *((_DWORD *)Srb + 10) = v31;
    *(_QWORD *)(v14 + 168) = Srb;
    *(_QWORD *)(v14 + 184) = *((_QWORD *)Srb + 8);
    *(_QWORD *)(v14 + 176) = *((_QWORD *)Srb + 12);
    *((_WORD *)v15 + 41) = a7;
    *(_DWORD *)v15 = 67;
    *((_DWORD *)v15 + 1) = 100;
    v15[80] = 1;
    v32 = a5[1];
    *((_OWORD *)v15 + 1) = *a5;
    v33 = a5[2];
    *((_OWORD *)v15 + 2) = v32;
    v34 = a5[3];
    *((_OWORD *)v15 + 3) = v33;
    *((_OWORD *)v15 + 4) = v34;
  }
  KeInitializeEvent((PRKEVENT)(v14 + 664), NotificationEvent, 0);
  RaidXrbSetCompletionRoutine(v14, (__int64)RaidXrbSignalCompletion);
  if ( !a8 )
  {
    goto LABEL_91;
  }
  RaidPauseAdapterQueue(a1);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  StorSetIoGatewayEmptyEvent(*(_QWORD *)(a1 + 960), &Event);
  Timeout.QuadPart = -1200000000LL;
  v35 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
  v36 = v35 == 0;
  if ( v35 >= 0 )
  {
    v36 = (unsigned int)GatewayWaitForForwardIoWithTimeout(a1, 0x1D4C0u) == 0;
  }
  if ( v36 )
  {
LABEL_91:
    if ( *(_QWORD *)(a1 + 4960) )
    {
      RaidAdapterPoFxActivateComponent(a1, 0, 1u);
    }
    if ( *(_BYTE *)(a1 + 4370) )
    {
      v39 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v14);
    }
    else
    {
      v39 = RaidAdapterPostScatterGatherExecute(a1, v14);
    }
    v27 = v39;
    if ( v39 >= 0 )
    {
      v40 = (void *)(v14 + 664);
      if ( v51 )
      {
        v44.QuadPart = -10000000LL * v47;
        v27 = KeWaitForSingleObject(v40, Executive, 0, 0, &v44);
      }
      else
      {
        KeWaitForSingleObject(v40, Executive, 0, 0, 0LL);
      }
      if ( v27 == 258 )
      {
        v27 = -1073741643;
      }
      else
      {
        v27 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
      }
    }
    if ( a8 )
    {
      v41 = KfRaiseIrql(2u);
      RaidResumeAndRestartAdapterQueues(a1);
      KeLowerIrql(v41);
    }
    if ( (*(_BYTE *)(v14 + 17) & 1) != 0 )
    {
      RaidAdapterPoFxIdleComponentFromMiniport(a1, *(_DWORD *)(v14 + 748));
      *(_BYTE *)(v14 + 17) &= ~1u;
    }
    if ( *(_QWORD *)(a1 + 4960) )
    {
      RaidAdapterPoFxIdleComponent(a1, 0, 0);
    }
    if ( v27 >= 0 && a10 )
    {
      v26 = (__int64)v43;
      if ( v15 )
      {
        *a10 = *((_DWORD *)v15 + 24);
      }
      goto LABEL_48;
    }
  }
  else
  {
    v27 = -1073741823;
  }
  v26 = (__int64)v43;
LABEL_48:
  if ( a11 && v15 )
  {
    *a11 = *((unsigned __int16 *)v15 + 43);
  }
  if ( v51 && v27 == -1073741643 )
  {
    RaidAdapterResetBusNoLock(a1);
  }
  if ( v26 )
  {
    RaidXrbDeallocateResources(v14, 0);
    StorFreeContiguousIoResources(a1, v26);
  }
  if ( Srb )
  {
    if ( (*(_BYTE *)(v28.QuadPart + 98) & 1) != 0 )
    {
      v37 = v45;
      if ( !v45 )
      {
        v37 = Srb;
      }
      *((_QWORD *)v37 + 10) = 0LL;
      *((_QWORD *)v37 + 13) = 0LL;
    }
    RaidFreeSrb(Srb);
  }
  return (unsigned int)v27;
}
