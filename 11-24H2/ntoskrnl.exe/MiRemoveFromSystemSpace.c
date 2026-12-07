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
  unsigned __int64 v12; // r8
  char *v13; // rsi
  void *v14; // r14
  __int64 v15; // rdi
  struct _KTHREAD *v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // rbp
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  bool v24; // zf
  unsigned int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // rcx
  char **v28; // rax
  LONG *v29; // rdi
  KIRQL v30; // al
  unsigned __int8 v31; // r14
  unsigned __int64 v32; // r8
  char v33[152]; // [rsp+38h] [rbp-C0h] BYREF

  v2 = a2;
  memset_0(v33, 0, 0x90uLL);
  CurrentThread = KeGetCurrentThread();
  v5 = ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (BugCheckParameter1 & 0x3FFFFFFF) != 0 )
  {
    goto LABEL_2;
  }
  v29 = (LONG *)((char *)&unk_140E36300 + 16 * (unsigned __int8)(BugCheckParameter1 >> 30));
  v30 = ExAcquireSpinLockExclusive(v29 + 3);
  v10 = *(char **)v29;
  v31 = v30;
  while ( v10 )
  {
    v32 = *((_QWORD *)v10 + 11) & 0xFFFFFFFFFFFFF000uLL;
    if ( BugCheckParameter1 < v32 + *((_QWORD *)v10 + 4) )
    {
      if ( BugCheckParameter1 >= v32 )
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
    RtlAvlRemoveNode((unsigned __int64 *)v29, (__int64)v10);
    --v29[2];
  }
  MiReleaseSpinLockExclusive(v29 + 3, v31);
  if ( !v10 )
  {
LABEL_2:
    --CurrentThread->SpecialApcDisable;
    v6 = KeAbPreAcquire((__int64)&qword_140E360C0, 0LL, 0LL);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E360C0, 0LL);
    v8 = v6;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E360C0, (char *)v6, (__int64)&qword_140E360C0);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    v9 = MiLockWorkingSetExclusive((__int64)&unk_140E38000);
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
    --dword_140E360D0;
    RtlAvlRemoveNode((unsigned __int64 *)&P, (__int64)v10);
    MiUnlockWorkingSetExclusive((__int64)&unk_140E38000, v11);
    v13 = v10 + 72;
    v14 = (void *)*((_QWORD *)v10 + 8);
    v15 = **((_QWORD **)v10 + 6);
    v16 = KeGetCurrentThread();
    --v16->SpecialApcDisable;
    v17 = KeAbPreAcquire(v15 + 104, 0LL, 0LL);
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
      v27 = *(_QWORD *)v13;
      if ( *(char **)(*(_QWORD *)v13 + 8LL) != v13 || (v28 = (char **)*((_QWORD *)v10 + 10), *v28 != v13) )
      {
        __fastfail(3u);
      }
      *v28 = (char *)v27;
      *(_QWORD *)(v27 + 8) = v28;
    }
    MiUnlockControlAreaFileObjectExclusive(v15, v18);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E360C0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E360C0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E360C0);
    v24 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v24 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v21, v20, v22, v23);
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
    MiRemoveMappedPtes((__int64)v10, (__int64)&unk_140E38000);
  }
  v25 = *((_DWORD *)v10 + 24);
  if ( v25 != 0x7FFFF )
  {
    MiDereferencePerSessionProtos((__int64 *)v15, v25);
  }
  v26 = ((*((_QWORD *)v10 + 4) >> 12) + 15LL) & 0xFFFFFFF0LL;
  if ( (v10[56] & 0x18) == 0x18 )
  {
    MiReleasePtes((__int64)&unk_140E35EA0, v5, v26);
  }
  else
  {
    MiReturnSystemVa(
      *((_QWORD *)v10 + 11) & 0xFFFFFFFFFFFFF000uLL,
      (*((_QWORD *)v10 + 11) & 0xFFFFFFFFFFFFF000uLL) + (v26 << 12),
      12LL);
  }
  ExFreePoolWithTag(v10, 0);
}
