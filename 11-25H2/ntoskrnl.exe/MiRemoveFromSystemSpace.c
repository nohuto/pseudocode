/*
 * XREFs of MiRemoveFromSystemSpace
 * Callers:
 *     AlpcViewDestroyProcedure
 *     CmFcpUnmapSection
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageSamplerCleanup
 *     EtwpCoverageSamplerSetBloomFilter
 *     ExInitializeLeapSecondData
 *     IopDeleteIoRing
 *     KsepSdbMapToMemory
 *     KsepSdbUnmapFromMemory
 *     MiInsertInSystemSpace
 *     MiUnmapImageInSystemSpace
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MmUnmapViewInSystemSpace
 *     NtMapCMFModule
 *     PspDeleteServerSiloGlobals
 *     PspSchedulerSharedDataRegionDelete
 *     RtlNlsDeleteState
 *     SLUpdateLicenseDataInternal
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiDereferencePerSessionProtos
 *     MiLockWorkingSetExclusive
 *     MiReleasePtes
 *     MiReleaseSpinLockExclusive
 *     MiRemoveMappedPtes
 *     MiReturnSystemVa
 *     MiUnlockControlAreaFileObjectExclusive
 *     MiUnlockWorkingSetExclusive
 *     ObfDereferenceObjectWithTag
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemoveFromSystemSpace(ULONG_PTR BugCheckParameter1, int a2)
{
  int v2; // r12d
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 v5; // r15
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rbx
  unsigned __int8 v9; // al
  char *v10; // rbx
  unsigned __int8 v11; // di
  ULONG_PTR v12; // r8
  char *v13; // rsi
  void *v14; // r14
  __int64 v15; // rdi
  struct _KTHREAD *v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // rbp
  bool v20; // zf
  unsigned int v21; // edx
  __int64 v22; // rdx
  __int64 v23; // rcx
  char **v24; // rax
  LONG *v25; // rdi
  KIRQL v26; // al
  unsigned __int8 v27; // r14
  ULONG_PTR v28; // r8
  char v29[152]; // [rsp+38h] [rbp-C0h] BYREF

  v2 = a2;
  memset_0(v29, 0, 0x90uLL);
  CurrentThread = KeGetCurrentThread();
  v5 = ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (BugCheckParameter1 & 0x3FFFFFFF) != 0 )
  {
    goto LABEL_2;
  }
  v25 = (LONG *)((char *)&unk_140E36400 + 16 * (unsigned __int8)(BugCheckParameter1 >> 30));
  v26 = ExAcquireSpinLockExclusive(v25 + 3);
  v10 = *(char **)v25;
  v27 = v26;
  while ( v10 )
  {
    v28 = *((_QWORD *)v10 + 11) & 0xFFFFFFFFFFFFF000uLL;
    if ( BugCheckParameter1 < v28 + *((_QWORD *)v10 + 4) )
    {
      if ( BugCheckParameter1 >= v28 )
      {
        break;
      }
      v10 = *(char **)v10;
    }
    else
    {
      v10 = (char *)*((_QWORD *)v10 + 1);
    }
  }
  if ( v10 )
  {
    RtlAvlRemoveNode((struct _LIST_ENTRY *)v25, (__int64)v10);
    --v25[2];
  }
  MiReleaseSpinLockExclusive(v25 + 3, v27);
  if ( !v10 )
  {
LABEL_2:
    --CurrentThread->SpecialApcDisable;
    v6 = KeAbPreAcquire((__int64)&qword_140E361C0, 0LL);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E361C0, 0LL);
    v8 = v6;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E361C0, (char *)v6, (__int64)&qword_140E361C0);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    v9 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)&unk_140E38100);
    v10 = (char *)P;
    v11 = v9;
    while ( v10 )
    {
      v12 = *((_QWORD *)v10 + 11) & 0xFFFFFFFFFFFFF000uLL;
      if ( BugCheckParameter1 >= v12 + *((_QWORD *)v10 + 4) )
      {
        v10 = (char *)*((_QWORD *)v10 + 1);
      }
      else
      {
        if ( BugCheckParameter1 >= v12 )
        {
          break;
        }
        v10 = *(char **)v10;
      }
    }
    if ( !v10 )
    {
      KeBugCheckEx(0xD7u, BugCheckParameter1, 1uLL, 0LL, 0LL);
    }
    --dword_140E361D0;
    RtlAvlRemoveNode((struct _LIST_ENTRY *)&P, (__int64)v10);
    MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&unk_140E38100, v11);
    v13 = v10 + 72;
    v14 = (void *)*((_QWORD *)v10 + 8);
    v15 = **((_QWORD **)v10 + 6);
    v16 = KeGetCurrentThread();
    --v16->SpecialApcDisable;
    v17 = KeAbPreAcquire(v15 + 104, 0LL);
    v19 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 104), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v15 + 104), (char *)v17, v15 + 104);
    }
    if ( v19 )
    {
      *((_BYTE *)v19 + 10) = 1;
    }
    if ( (*(_DWORD *)(v15 + 56) & 0x400) == 0 )
    {
      v23 = *(_QWORD *)v13;
      if ( *(char **)(*(_QWORD *)v13 + 8LL) != v13 || (v24 = (char **)*((_QWORD *)v10 + 10), *v24 != v13) )
      {
        __fastfail(3u);
      }
      *v24 = (char *)v23;
      *(_QWORD *)(v23 + 8) = v24;
    }
    MiUnlockControlAreaFileObjectExclusive(v15, v18);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E361C0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E361C0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E361C0);
    v20 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v20 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v2 = a2;
  }
  else
  {
    v14 = (void *)*((_QWORD *)v10 + 8);
    v15 = **((_QWORD **)v10 + 6);
  }
  if ( v14 )
  {
    ObfDereferenceObjectWithTag(v14, 'cSmM');
  }
  if ( (*((_DWORD *)v10 + 14) & 1) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v15 + 92), 0xFFFFFFFF);
  }
  if ( v2 )
  {
    MiRemoveMappedPtes((__int64)v10, (__int64)&unk_140E38100);
  }
  v21 = *((_DWORD *)v10 + 24);
  if ( v21 != 0x7FFFF )
  {
    MiDereferencePerSessionProtos((__int64 *)v15, v21);
  }
  v22 = ((*((_QWORD *)v10 + 4) >> 12) + 15LL) & 0xFFFFFFF0LL;
  if ( (v10[56] & 0x18) == 0x18 )
  {
    MiReleasePtes((__int64)&unk_140E35FA0, v5, v22);
  }
  else
  {
    MiReturnSystemVa(
      *((_QWORD *)v10 + 11) & 0xFFFFFFFFFFFFF000uLL,
      (*((_QWORD *)v10 + 11) & 0xFFFFFFFFFFFFF000uLL) + (v22 << 12),
      12);
  }
  ExFreePoolWithTag(v10, 0);
}
