/*
 * XREFs of StorGetNVMePollingInformation
 * Callers:
 *     StorCheckForNvmeTimeoutUpdates
 * Callees:
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidBuildMdlForXrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 */

__int64 __fastcall StorGetNVMePollingInformation(__int64 a1, void *a2)
{
  _WORD *v2; // r14
  int v5; // ecx
  __int64 v6; // r12
  __int64 v7; // rax
  unsigned int v8; // ebx
  _WORD *Srb; // rsi
  __int64 v10; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v12; // rdx
  __int64 v13; // r13
  __int64 v14; // rbp
  int v15; // ebx
  char *v16; // r15
  unsigned int LockArray_high; // eax
  __int64 v18; // rdx
  int v19; // eax

  v2 = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v5 = *(_DWORD *)a1;
  if ( v5 == 1314275652 )
  {
    v6 = a1 + 274;
  }
  else
  {
    v6 = a1 + 482;
    if ( v5 != 1094997074 )
    {
      v6 = 98LL;
    }
  }
  v7 = 316LL;
  if ( v5 != 1314275652 )
  {
    v7 = 524LL;
  }
  v8 = (*(_DWORD *)(v7 + a1) + 7) & 0xFFFFFFF8;
  Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 10, *(_BYTE *)v6, 0);
  ContiguousIoResources = StorAllocateContiguousIoResources(v8 + 1200, v10, (_QWORD *)a1);
  v13 = (__int64)ContiguousIoResources;
  if ( Srb && ContiguousIoResources )
  {
    v14 = (__int64)(ContiguousIoResources + 6);
    RaidZeroXrb((__int64)(ContiguousIoResources + 6), v12, 0, 0LL);
    v15 = RaidBuildMdlForXrb(v14, a2, 0x1000u);
    if ( v15 >= 0 )
    {
      RaSrbSetMiniportContext((int *)a1, (__int64)Srb, v13 + 1200);
      *(_BYTE *)(v14 + 17) |= 8u;
      if ( *(_BYTE *)v6 == 1 )
      {
        v16 = (char *)Srb + *((unsigned int *)Srb + 30);
        *((_DWORD *)Srb + 5) = 10;
        *((_DWORD *)Srb + 6) = 322;
        v2 = Srb;
        *((_BYTE *)Srb + 3) = 0;
        if ( *(_DWORD *)a1 == 1094997074 && (*(_BYTE *)(a1 + 111) & 4) != 0 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          _InterlockedAdd(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 6168) + 8LL * LockArray_high), 1u);
          v18 = **(_QWORD **)(*(_QWORD *)(a1 + 6168) + 8LL * LockArray_high);
          *((_DWORD *)Srb + 11) = HIDWORD(v18);
        }
        else
        {
          LODWORD(v18) = -1;
        }
        *((_DWORD *)Srb + 8) = v18;
        *((_QWORD *)Srb + 8) = a2;
        *((_DWORD *)Srb + 15) = 4096;
        *((_DWORD *)Srb + 10) = *(_DWORD *)(a1 + 4124);
        *((_QWORD *)Srb + 12) = v14;
        *(_QWORD *)(v14 + 168) = Srb;
        *(_QWORD *)(v14 + 184) = *((_QWORD *)Srb + 8);
        *(_QWORD *)(v14 + 176) = *((_QWORD *)Srb + 12);
        v16[56] = -48;
        *((_DWORD *)v16 + 14) &= 0xFFFFF8FF;
        v16[80] = 1;
        *((_WORD *)v16 + 41) = 1;
        *((_DWORD *)v16 + 5) = 0;
        v16[16] = 10;
        if ( *((_BYTE *)Srb + 2) == 40 )
        {
          Srb[19] = 32;
        }
        else
        {
          *((_BYTE *)Srb + 9) = 32;
        }
        KeInitializeEvent((PRKEVENT)(v14 + 664), NotificationEvent, 0);
        *(_QWORD *)(v14 + 656) = RaidXrbSignalCompletion;
        if ( *(_QWORD *)(a1 + 4960) )
        {
          RaidAdapterPoFxActivateComponent(a1, 0, 1u);
        }
        if ( *(_BYTE *)(a1 + 4370) )
        {
          v19 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v14);
        }
        else
        {
          v19 = RaidAdapterPostScatterGatherExecute(a1, v14);
        }
        v15 = v19;
        if ( v19 >= 0 )
        {
          KeWaitForSingleObject((PVOID)(v14 + 664), Executive, 0, 0, 0LL);
          v15 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
          if ( v15 >= 0 && *((_DWORD *)v16 + 24) != 1313882949 )
          {
            v15 = -1073741637;
          }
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
      }
      else
      {
        v15 = -1073741637;
      }
    }
    goto LABEL_34;
  }
  v14 = 0LL;
  v15 = -1073741801;
  if ( ContiguousIoResources )
  {
LABEL_34:
    RaidXrbDeallocateResources(v14, 0);
    StorFreeContiguousIoResources(a1, v13);
  }
  if ( Srb )
  {
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      if ( !v2 )
      {
        v2 = Srb;
      }
      *((_QWORD *)v2 + 10) = 0LL;
      *((_QWORD *)v2 + 13) = 0LL;
    }
    ExFreePoolWithTag(Srb, 'rSaR');
  }
  return (unsigned int)v15;
}
