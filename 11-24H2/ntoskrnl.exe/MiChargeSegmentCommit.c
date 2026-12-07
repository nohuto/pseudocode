/*
 * XREFs of MiChargeSegmentCommit
 * Callers:
 *     MiCommitPagefileBackedSection
 *     MiMapViewOfDataSection
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MmCommitSessionMappedView
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiChargeCommit
 *     MiGetControlAreaPartition
 *     MiGetSubsectionCharges
 *     MiGetSubsectionCrossPartitionReferences
 *     MiMakeDemandZeroPte
 *     MiReturnCommit
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateControlAreaCommitCount
 *     MiUpdateProcessSharedCommit
 */

__int64 __fastcall MiChargeSegmentCommit(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v5; // r8
  unsigned __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rbp
  __int64 *v10; // rax
  __int64 *v11; // rsi
  unsigned __int64 v12; // rsi
  int SubsectionCrossPartitionReferences; // eax
  __int64 v14; // r8
  __int64 *v15; // rdi
  __int64 v16; // r13
  int v17; // r12d
  unsigned __int64 v18; // rdx
  __int64 *v19; // r13
  __int64 DemandZeroPte; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 updated; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  $782CF2A81CAEA01CE164638178FA3227 *v27; // rcx
  bool v28; // zf
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 ControlAreaPartition; // [rsp+20h] [rbp-78h]
  __int64 v34; // [rsp+28h] [rbp-70h]
  unsigned int *v35; // [rsp+30h] [rbp-68h]
  _QWORD *v36; // [rsp+38h] [rbp-60h]
  _QWORD *v37; // [rsp+40h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+A0h] [rbp+8h]
  __int64 *v39; // [rsp+A8h] [rbp+10h]

  v3 = (__int64)a1;
  CurrentThread = KeGetCurrentThread();
  v37 = (_QWORD *)*a1;
  v34 = *(_QWORD *)*a1;
  ControlAreaPartition = MiGetControlAreaPartition(*a1);
  v6 = (unsigned __int64 *)(v5 + 40);
  v7 = *(unsigned int *)(v3 + 44);
  v36 = (_QWORD *)(v3 + 8);
  v8 = *(_QWORD *)(v3 + 8);
  v9 = a2;
  --CurrentThread->SpecialApcDisable;
  v35 = (unsigned int *)(v3 + 44);
  v39 = (__int64 *)(v8 + 8 * v7);
  v10 = KeAbPreAcquire(v5 + 40, 0LL, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, (char *)v10, (__int64)v6);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  v12 = 0LL;
  SubsectionCrossPartitionReferences = MiGetSubsectionCrossPartitionReferences(v3);
  v15 = v39;
  v16 = (unsigned int)(v14 + 1);
  v17 = SubsectionCrossPartitionReferences;
  while ( 1 )
  {
    v18 = v12 + 1;
    if ( *v9 )
    {
      v18 = v12;
    }
    v14 += v16;
    ++v9;
    v12 = v18;
    if ( v14 == a3 )
    {
      break;
    }
    if ( v9 == v15 )
    {
      v3 = *(_QWORD *)(v3 + 16);
      v9 = *(__int64 **)(v3 + 8);
      v15 = &v9[*(unsigned int *)(v3 + 44)];
    }
  }
  v19 = a1;
  if ( !v18 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    v28 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v28 )
    {
      return 1LL;
    }
    v28 = CurrentThread->ApcState.ApcListHead[0].Flink == CurrentThread->ApcState.ApcListHead;
    goto LABEL_21;
  }
  if ( (unsigned int)MiChargeCommit(ControlAreaPartition, v18, 0) )
  {
    if ( v17 && (int)MiGetSubsectionCharges(v3, v12) < 0 )
    {
      MiReturnCommit(ControlAreaPartition, v12, 0);
      goto LABEL_28;
    }
    DemandZeroPte = MiMakeDemandZeroPte(*(_BYTE *)(v34 + 14) & 0x1F);
    v21 = *v36 + 8LL * *v35;
    v22 = 0LL;
    while ( 1 )
    {
      if ( !*a2 )
      {
        *a2 = DemandZeroPte;
      }
      ++v22;
      ++a2;
      if ( v22 == a3 )
      {
        break;
      }
      if ( a2 == (__int64 *)v21 )
      {
        v19 = (__int64 *)v19[2];
        a2 = (__int64 *)v19[1];
        v21 = (__int64)&a2[*((unsigned int *)v19 + 11)];
      }
    }
    MiUpdateProcessSharedCommit((__int64)v37, v12);
    updated = MiUpdateControlAreaCommitCount((__int64)v37, v12);
    if ( v17 && !updated )
    {
      MiReturnCrossPartitionSectionCharges(ControlAreaPartition, 0, v12);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    v28 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v28 )
    {
      return 1LL;
    }
    v27 = &CurrentThread->152;
    v28 = v27->ApcState.ApcListHead[0].Flink == (struct _LIST_ENTRY *)v27;
LABEL_21:
    if ( !v28 )
    {
      KiCheckForKernelApcDelivery(v27, v24, v25, v26);
    }
    return 1LL;
  }
LABEL_28:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  v28 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v28 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(1LL, v30, v31, v32);
  }
  return 0LL;
}
