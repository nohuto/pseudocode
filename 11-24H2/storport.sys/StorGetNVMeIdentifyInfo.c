/*
 * XREFs of StorGetNVMeIdentifyInfo
 * Callers:
 *     RaidAdapterStartMiniport
 *     StorAdapterNVMeEnumerateZNS
 *     StorAdapterNVMeInitializeEnumUnitIdentifyInfo
 * Callees:
 *     memset_0
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidBuildMdlForXrb
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 */

__int64 __fastcall StorGetNVMeIdentifyInfo(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, char a7, void *a8)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  _WORD *v10; // r14
  int v11; // ecx
  __int64 v12; // r12
  __int64 v13; // r15
  __int64 v14; // rax
  unsigned int v15; // esi
  _WORD *Srb; // rdi
  __int64 v17; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v19; // rdx
  __int64 v20; // r13
  int v21; // esi
  __int64 v22; // rcx
  int v23; // eax
  char *v24; // r8
  __int64 v25; // rdx
  ULONG v26; // r8d
  int v27; // eax
  unsigned int LockArray_high; // eax
  char v31; // [rsp+88h] [rbp+20h]

  v31 = a4;
  v8 = 0LL;
  v9 = a1;
  v10 = 0LL;
  if ( !a8 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    v9 = *(_QWORD *)(a2 + 24);
  }
  if ( *(int *)(*(_QWORD *)(v9 + 608) + 184LL) >= 0 )
  {
    return 3221225659LL;
  }
  v11 = *(_DWORD *)v9;
  if ( *(_DWORD *)v9 == 1314275652 )
  {
    v12 = v9 + 274;
  }
  else
  {
    v12 = v9 + 482;
    if ( v11 != 1094997074 )
    {
      v12 = 98LL;
    }
  }
  v13 = 316LL;
  v14 = 316LL;
  if ( v11 != 1314275652 )
  {
    v14 = 524LL;
  }
  v15 = (*(_DWORD *)(v14 + v9) + 7) & 0xFFFFFFF8;
  if ( a4 )
  {
    if ( a4 != 1 && a4 != 2 && a4 != 3 && a4 != 5 )
    {
      return 3221225488LL;
    }
    memset_0(a8, 0, 0x1000uLL);
  }
  Srb = RaidAllocateSrb(*(PVOID *)(v9 + 8), 10, *(_BYTE *)v12, 0);
  ContiguousIoResources = StorAllocateContiguousIoResources(v15 + 1200, v17, (_QWORD *)v9);
  v20 = (__int64)ContiguousIoResources;
  if ( Srb && ContiguousIoResources )
  {
    v8 = (__int64)(ContiguousIoResources + 6);
    RaidZeroXrb((__int64)(ContiguousIoResources + 6), v19, 0, 0LL);
    v21 = RaidBuildMdlForXrb(v8, a8, 0x1000u);
    if ( v21 >= 0 )
    {
      v22 = v20 + 1200;
      v23 = *(_DWORD *)v9;
      if ( *((_BYTE *)Srb + 2) == 40 )
      {
        if ( v23 != 1314275652 )
        {
          v13 = 524LL;
        }
        if ( ((*(_DWORD *)(v13 + v9) + 7) & 0xFFFFFFF8) != 0 )
        {
          *((_QWORD *)Srb + 13) = v22;
        }
      }
      else
      {
        if ( v23 != 1314275652 )
        {
          v13 = 524LL;
        }
        if ( ((*(_DWORD *)(v13 + v9) + 7) & 0xFFFFFFF8) != 0 )
        {
          *((_QWORD *)Srb + 7) = v22;
        }
      }
      *(_BYTE *)(v8 + 17) |= 8u;
      if ( *(_BYTE *)v12 == 1 )
      {
        v24 = (char *)Srb + *((unsigned int *)Srb + 30);
        *((_DWORD *)Srb + 5) = 10;
        *((_DWORD *)Srb + 6) = 322;
        v10 = Srb;
        *((_BYTE *)Srb + 3) = 0;
        if ( *(_DWORD *)v9 == 1094997074 && (*(_BYTE *)(v9 + 111) & 4) != 0 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          _InterlockedAdd(*(volatile signed __int32 **)(*(_QWORD *)(v9 + 6168) + 8LL * LockArray_high), 1u);
          v25 = **(_QWORD **)(*(_QWORD *)(v9 + 6168) + 8LL * LockArray_high);
          *((_DWORD *)Srb + 11) = HIDWORD(v25);
        }
        else
        {
          LODWORD(v25) = -1;
        }
        *((_DWORD *)Srb + 8) = v25;
        *((_QWORD *)Srb + 8) = a8;
        *((_DWORD *)Srb + 15) = 4096;
        *((_DWORD *)Srb + 10) = *(_DWORD *)(v9 + 4124);
        *((_QWORD *)Srb + 12) = v8;
        *(_QWORD *)(v8 + 168) = Srb;
        *(_QWORD *)(v8 + 184) = *((_QWORD *)Srb + 8);
        *(_QWORD *)(v8 + 176) = *((_QWORD *)Srb + 12);
        *((_DWORD *)v24 + 5) = a3;
        v24[56] = v31;
        v24[63] = a7;
        v24[80] = 1;
        *((_WORD *)v24 + 41) = 1;
        v24[16] = 6;
        *(_DWORD *)(v24 + 58) = 0;
        if ( *((_BYTE *)Srb + 2) == 40 )
        {
          Srb[19] = 32;
        }
        else
        {
          *((_BYTE *)Srb + 9) = 32;
        }
        KeInitializeEvent((PRKEVENT)(v8 + 664), NotificationEvent, 0);
        RaidXrbSetCompletionRoutine(v8, (__int64)RaidXrbSignalCompletion);
        if ( *(_QWORD *)(v9 + 4960) )
        {
          if ( (*(_BYTE *)(v9 + 108) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v9 + 5280), 1uLL);
            if ( (*(_BYTE *)(v9 + 108) & 2) != 0 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v9 + 5288), 1uLL);
            }
          }
          v26 = 5;
          if ( !*(_DWORD *)(v9 + 92) )
          {
            v26 = 1;
          }
          PoFxActivateComponent(**(POHANDLE **)(v9 + 4960), 0, v26);
        }
        if ( *(_BYTE *)(v9 + 4370) )
        {
          v27 = RaidAdapterRaiseIrqlAndExecuteXrb(v9, v8);
        }
        else
        {
          v27 = RaidAdapterPostScatterGatherExecute(v9, v8);
        }
        v21 = v27;
        if ( v27 >= 0 )
        {
          KeWaitForSingleObject((PVOID)(v8 + 664), Executive, 0, 0, 0LL);
          v21 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
        }
        if ( (*(_BYTE *)(v8 + 17) & 1) != 0 )
        {
          RaidAdapterPoFxIdleComponentFromMiniport(v9, *(_DWORD *)(v8 + 748));
          *(_BYTE *)(v8 + 17) &= ~1u;
        }
        if ( *(_QWORD *)(v9 + 4960) )
        {
          RaidAdapterPoFxIdleComponent(v9, 0, 0);
        }
      }
      else
      {
        v21 = -1073741637;
      }
    }
  }
  else
  {
    v21 = -1073741801;
    if ( !ContiguousIoResources )
    {
      goto LABEL_49;
    }
  }
  RaidXrbDeallocateResources(v8, 0);
  StorFreeContiguousIoResources(v9, v20);
LABEL_49:
  if ( Srb )
  {
    if ( (*(_BYTE *)v12 & 1) != 0 )
    {
      if ( !v10 )
      {
        v10 = Srb;
      }
      *((_QWORD *)v10 + 10) = 0LL;
      *((_QWORD *)v10 + 13) = 0LL;
    }
    RaidFreeSrb(Srb);
  }
  return (unsigned int)v21;
}
