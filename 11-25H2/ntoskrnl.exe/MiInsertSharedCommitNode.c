/*
 * XREFs of MiInsertSharedCommitNode
 * Callers:
 *     MiAllocateChildVads
 *     MiAllocateSplitVads
 *     MiInsertSharedCommitNode
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiSectionOpen
 *     MmLinkJobProcess
 * Callees:
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetCommittedPages
 *     MiIncludeSharedCommit
 *     MiInsertSharedCommitNode
 *     MiRemoveSharedCommitNode
 *     MmGetCurrentProcessorColor
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiInsertSharedCommitNode(__int64 a1, unsigned __int64 a2, char a3)
{
  int inserted; // ebp
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 *v9; // r12
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int64 *v11; // rbx
  __int64 *v12; // rax
  __int64 *v13; // r13
  unsigned __int64 *v14; // rbx
  __int64 *v15; // rax
  __int64 *v16; // r13
  _QWORD *v17; // rbx
  bool v18; // r12
  unsigned __int64 v19; // r13
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  bool v24; // zf
  _QWORD *v26; // rax
  int CurrentProcessorColor; // eax
  unsigned __int64 PoolMm; // rax
  unsigned __int64 CommittedPages; // r8
  _QWORD *v30; // r9
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // [rsp+20h] [rbp-48h]
  ULONG_PTR v38; // [rsp+28h] [rbp-40h]
  unsigned __int64 v39; // [rsp+30h] [rbp-38h]
  unsigned __int64 *v40; // [rsp+38h] [rbp-30h]
  unsigned __int64 v41; // [rsp+88h] [rbp+20h]

  if ( !(unsigned int)MiIncludeSharedCommit(a1) || (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    return 0LL;
  }
  inserted = 0;
  v7 = a2;
  if ( (a2 & 1) == 0 )
  {
    v41 = a2;
    if ( (*(_DWORD *)(a2 + 1532) & 0x10) == 0 )
    {
      v39 = 0LL;
      v38 = 64LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  v38 = 40LL;
  v39 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
  v7 = 0LL;
  v41 = 0LL;
LABEL_6:
  v8 = *(_QWORD *)a1;
  v9 = (unsigned __int64 *)(*(_QWORD *)a1 + 72LL);
  CurrentThread = KeGetCurrentThread();
  v40 = v9;
  v37 = *(_QWORD *)a1;
  if ( (a3 & 1) == 0 )
  {
    --CurrentThread->SpecialApcDisable;
    v11 = (unsigned __int64 *)(v7 + 1712);
    v12 = KeAbPreAcquire(v7 + 1712, 0LL, 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11, (char *)v12, (__int64)v11);
    }
    v8 = v37;
    if ( v13 )
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  if ( (a3 & 2) == 0 )
  {
    --CurrentThread->SpecialApcDisable;
    v14 = (unsigned __int64 *)(v8 + 40);
    v15 = KeAbPreAcquire(v8 + 40, 0LL, 0LL);
    v16 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v14, (char *)v15, (__int64)v14);
    }
    if ( v16 )
    {
      *((_BYTE *)v16 + 10) = 1;
    }
  }
  v17 = (_QWORD *)*v9;
  v18 = 0;
  if ( !v17 )
  {
    goto LABEL_29;
  }
  while ( 1 )
  {
    if ( a2 < v17[3] )
    {
      v26 = (_QWORD *)*v17;
      if ( !*v17 )
      {
        goto LABEL_29;
      }
      goto LABEL_35;
    }
    if ( a2 <= v17[3] )
    {
      ++v17[4];
      v19 = v41;
      goto LABEL_20;
    }
    v26 = (_QWORD *)v17[1];
    if ( !v26 )
    {
      break;
    }
LABEL_35:
    v17 = v26;
  }
  v18 = 1;
LABEL_29:
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(0x100uLL, v38, 1850960205, CurrentProcessorColor | 0x80000000);
  if ( PoolMm )
  {
    *(_QWORD *)(PoolMm + 32) = 1LL;
    *(_QWORD *)(PoolMm + 24) = a2;
    v19 = v41;
    CommittedPages = MiGetCommittedPages((_QWORD *)a1);
    if ( v41 )
    {
      v30[7] = a1;
      v31 = *(_QWORD **)(v41 + 1728);
      v32 = v30 + 5;
      if ( *v31 != v41 + 1720 )
      {
        __fastfail(3u);
      }
      *v32 = v41 + 1720;
      v30[6] = v31;
      *v31 = v32;
      *(_QWORD *)(v41 + 1728) = v32;
      _InterlockedAdd64((volatile signed __int64 *)(v41 + 1704), CommittedPages);
      RtlAvlInsertNodeEx(v40, (unsigned __int64)v17, v18, v30);
      if ( (*(_DWORD *)(v41 + 1532) & 8) != 0 )
      {
        inserted = MiInsertSharedCommitNode(a1, *(_QWORD *)(v41 + 672) | 1LL, 3LL);
        if ( inserted < 0 )
        {
          MiRemoveSharedCommitNode(a1, v41, a3 | 7);
        }
      }
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v39 + 1568), CommittedPages);
      RtlAvlInsertNodeEx(v40, (unsigned __int64)v17, v18, v30);
    }
  }
  else
  {
    v19 = v41;
    inserted = -1073741670;
  }
LABEL_20:
  if ( (a3 & 2) == 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v37 + 40));
    }
    KeAbPostRelease(v37 + 40);
    v24 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v24 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v34, v33, v35, v36);
    }
  }
  if ( (a3 & 1) == 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 1712), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v19 + 1712));
    }
    KeAbPostRelease(v19 + 1712);
    v24 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v24 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v21, v20, v22, v23);
    }
  }
  return (unsigned int)inserted;
}
