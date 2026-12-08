/*
 * XREFs of MiRemoveLockedPageChargeAndDecRef
 * Callers:
 *     MiBuildReservationCluster
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiDoubleUnlockMdlPage
 *     MiFinalizeImageHeaderPage
 *     MiFinishHardFault
 *     MiFinishLastForkPageTable
 *     MiHandleCollidedFault
 *     MiHardFaultPageRelease
 *     MiIdealClusterPage
 *     MiInitializeImageProtos
 *     MiJumpStackTarget
 *     MiLockDownWorkingSet
 *     MiMakeFaultPfnActive
 *     MiMigratePfn
 *     MiMirrorPerformBrownWrites
 *     MiPrivateFixup
 *     MiProbeLockFrame
 *     MiProbeUnlockPage
 *     MiResolveTransitionFault
 *     MiReturnPfnReferenceCountAtDpc
 *     MiSwapStackPage
 *     MiUnlockCodePage
 *     MiUnlockPagedAddress
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWaitForCollidedFaultComplete
 *     MiWalkVaRange
 *     MmCopyToCachedPage
 *     MmDbgMarkPfnModifiedWorker
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeBugCheckEx
 *     KeResetEvent
 *     KeSetEvent
 *     MiBadRefCount
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiReleaseSpinLockExclusive
 *     MiRestockOverCommit
 */

__int64 __fastcall MiRemoveLockedPageChargeAndDecRef(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v2; // di
  int v3; // edx
  int v4; // ecx
  __int64 v5; // rax
  char v6; // al
  __int64 v8; // rsi
  unsigned __int64 v9; // r9
  struct _KPRCB *v10; // r8
  signed __int32 CachedResidentAvailable; // edx
  bool v12; // zf
  signed __int32 v13; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  unsigned __int64 v17; // rbp
  struct _KPRCB *CurrentPrcb; // r8
  __int64 i; // rdx
  signed __int32 v20; // eax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  _KPROCESS *v25; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  LONG *v30; // rcx
  KIRQL v31; // r12
  KIRQL v32; // bp
  unsigned __int64 v33; // rcx
  __int64 v34; // rax
  _KEVENT *v35; // rcx
  _KEVENT *v36; // rcx
  _KEVENT *v37; // rcx
  LONG *v38; // rcx
  int v39; // [rsp+70h] [rbp+8h]
  int v40; // [rsp+70h] [rbp+8h]
  unsigned __int64 v41; // [rsp+78h] [rbp+10h]

  v1 = a1;
  if ( !(unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    MiBadRefCount(a1);
  }
  HIWORD(v39) = HIWORD(*(_DWORD *)(a1 + 32));
  v2 = *(_DWORD *)(a1 + 32) - 1;
  LOWORD(v39) = v2;
  *(_DWORD *)(a1 + 32) = v39;
  if ( v2 || (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0 )
  {
    if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 || (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
    {
      return 0LL;
    }
    v3 = *(_DWORD *)(a1 + 32);
    v4 = 0;
    v5 = *(_QWORD *)(v1 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    if ( (_WORD)v3 )
    {
      if ( (_WORD)v3 == 1 )
      {
        if ( v5 || (*(_BYTE *)(v1 + 34) & 8) != 0 )
        {
          v4 = 1;
        }
        if ( !v4 )
        {
          return 0LL;
        }
      }
      else if ( (_WORD)v3 != 2 || !v5 || (*(_BYTE *)(v1 + 34) & 8) == 0 )
      {
        return 0LL;
      }
    }
    if ( (*(_QWORD *)(v1 + 8) | 0x8000000000000000uLL) > 0xFFFFF6BFFFFFFF78uLL
      || (*(_QWORD *)(v1 + 8) | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL )
    {
      v6 = *(_BYTE *)(v1 + 35);
      if ( (v6 & 0x20) != 0 )
      {
        *(_BYTE *)(v1 + 35) = v6 & 0xDF;
        goto LABEL_15;
      }
    }
    v8 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v1 + 40) >> 43) & 0x3FFLL));
    if ( *(__int64 *)(v1 + 40) < 0 && (*(_DWORD *)(v1 + 16) & 0x400LL) != 0
      || (*(_QWORD *)(v1 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
      && (*(_QWORD *)(v1 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
      && (*(_BYTE *)(v1 + 35) & 0x20) != 0
      || !v2 && (*(_QWORD *)(v1 + 24) & 0x4000000000000000LL) != 0 )
    {
      v17 = 1LL;
      if ( !*(_QWORD *)(v8 + 16904) )
      {
        goto LABEL_47;
      }
      v30 = (LONG *)(v8 + 16888);
      if ( KeGetCurrentIrql() == 2 )
      {
        v31 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(v30);
      }
      else
      {
        v31 = ExAcquireSpinLockExclusive(v30);
      }
      v17 = MiRestockOverCommit(v8, 1uLL);
      MiReleaseSpinLockExclusive((_DWORD *)(v8 + 16888), v31);
      if ( v17 )
      {
LABEL_47:
        if ( (ULONG *)v8 == &MiSystemPartition )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
          for ( i = CurrentPrcb->CachedCommit; i + v17 <= 0x100; i = v20 )
          {
            v20 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i + v17, i);
            if ( v20 == i )
            {
              v9 = 1LL;
              goto LABEL_23;
            }
          }
        }
        _InterlockedAdd64((volatile signed __int64 *)(v8 + 19328), -(__int64)v17);
        v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 19264), -(__int64)v17);
        v22 = *(_QWORD *)(v8 + 16864);
        v23 = *(_QWORD *)(v8 + 16856);
        v24 = v21 - v17;
        if ( v21 - v17 > v21 )
        {
          if ( v24 >= v22 && v21 < v22 || v24 >= v23 && v21 < v23 )
          {
LABEL_112:
            v38 = (LONG *)(v8 + 16888);
            if ( KeGetCurrentIrql() == 2 )
            {
              v32 = 17;
              ExAcquireSpinLockExclusiveAtDpcLevel(v38);
            }
            else
            {
              v32 = ExAcquireSpinLockExclusive(v38);
            }
            v33 = *(_QWORD *)(v8 + 19264);
            if ( v33 < *(_QWORD *)(v8 + 16856) )
            {
              v36 = *(_KEVENT **)(v8 + 296);
              if ( !v36->Header.SignalState )
              {
                KeSetEvent(v36, 0, 0);
              }
              v37 = *(_KEVENT **)(v8 + 304);
              if ( v37->Header.SignalState != 1 )
              {
                goto LABEL_106;
              }
              KeResetEvent(v37);
              v35 = *(_KEVENT **)(v8 + 312);
            }
            else
            {
              v34 = *(_QWORD *)(v8 + 304);
              if ( v33 >= *(_QWORD *)(v8 + 16864) )
              {
                if ( !*(_DWORD *)(v34 + 4) )
                {
                  KeSetEvent(*(PRKEVENT *)(v8 + 304), 0, 0);
                }
                if ( *(_QWORD *)(v8 + 19608) == *(_QWORD *)(v8 + 16840) )
                {
                  KeSetEvent(*(PRKEVENT *)(v8 + 312), 0, 0);
                }
                v35 = *(_KEVENT **)(v8 + 296);
                if ( v35->Header.SignalState != 1 )
                {
                  goto LABEL_106;
                }
              }
              else
              {
                if ( *(_DWORD *)(v34 + 4) == 1 )
                {
                  KeResetEvent(*(PRKEVENT *)(v8 + 304));
                  KeResetEvent(*(PRKEVENT *)(v8 + 312));
                }
                v35 = *(_KEVENT **)(v8 + 296);
                if ( v35->Header.SignalState != 1 )
                {
                  goto LABEL_106;
                }
              }
            }
            KeResetEvent(v35);
LABEL_106:
            MiReleaseSpinLockExclusive((_DWORD *)(v8 + 16888), v32);
          }
        }
        else if ( v21 >= v22 && v24 < v22 || v21 >= v23 && v24 < v23 )
        {
          goto LABEL_112;
        }
      }
    }
    v9 = 1LL;
    if ( (ULONG *)v8 == &MiSystemPartition )
    {
LABEL_23:
      v10 = KeGetCurrentPrcb();
      CachedResidentAvailable = v10->CachedResidentAvailable;
      if ( CachedResidentAvailable == -1 )
      {
        v9 = 1LL;
      }
      else
      {
        do
        {
          if ( (unsigned __int64)(CachedResidentAvailable + 1LL) > 0x100 )
          {
            break;
          }
          v13 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&v10->CachedResidentAvailable,
                  CachedResidentAvailable + 1,
                  CachedResidentAvailable);
          v12 = CachedResidentAvailable == v13;
          CachedResidentAvailable = v13;
          if ( v12 )
          {
            goto LABEL_15;
          }
        }
        while ( v13 != -1 );
        if ( CachedResidentAvailable > 192
          && CachedResidentAvailable == _InterlockedCompareExchange(
                                          (volatile signed __int32 *)&v10->CachedResidentAvailable,
                                          192,
                                          CachedResidentAvailable) )
        {
          v9 = CachedResidentAvailable - 192 + 1LL;
        }
        if ( !v9 )
        {
LABEL_15:
          if ( !v2 )
          {
            a1 = v1;
            goto LABEL_34;
          }
          return 0LL;
        }
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v8 + 18752), v9);
    goto LABEL_15;
  }
LABEL_34:
  if ( (*(_QWORD *)(v1 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
  {
    KeBugCheckEx(
      0x4Eu,
      7uLL,
      0xAAAAAAAAAAAAAAABuLL * ((v1 + 0x220000000000LL) >> 4),
      *(_QWORD *)(v1 + 24) & 0x3FFFFFFFFFFFFFFFLL,
      0LL);
  }
  if ( (*(_QWORD *)(v1 + 24) & 0x4000000000000000LL) != 0 )
  {
    if ( (*(_BYTE *)(v1 + 35) & 0x10) != 0 && (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0 )
    {
      v40 = *(_DWORD *)(v1 + 32);
      HIBYTE(v40) &= ~0x10u;
      *(_DWORD *)(v1 + 32) = v40;
    }
    v29 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    v41 = *(_QWORD *)(v1 + 16);
    if ( (v41 & 0x400) == 0 && ((v41 & 4) != 0 || (v41 & 2) != 0) && v41 )
    {
      MiReleasePageFileInfo(v29, v41, 1);
    }
    MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((v1 + 0x220000000000LL) >> 4), 2);
    return 1LL;
  }
  v14 = *(_QWORD *)(v1 + 16);
  v15 = v1 + 16;
  if ( (unsigned __int64)(v1 + 16) >= 0xFFFFF6FB7DBED000uLL
    && v15 <= 0xFFFFF6FB7DBED7F8uLL
    && (v14 & 1) != 0
    && ((v14 & 0x42) == 0 || (v14 & 0x20) == 0) )
  {
    v25 = MiPteHasShadow();
    if ( v25 )
    {
      KernelWaitTime = v25[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v27 = *(_QWORD *)(KernelWaitTime + 8 * ((v15 >> 3) & 0x1FF));
        if ( (v27 & 0x20) != 0 )
        {
          v14 |= 0x20uLL;
        }
        v28 = v14;
        v14 |= 0x42uLL;
        if ( (v27 & 0x42) == 0 )
        {
          v14 = v28;
        }
      }
    }
  }
  v16 = -9LL;
  if ( (v14 & 0x400) != 0 )
  {
    v16 = -2049LL;
  }
  *(_QWORD *)v15 = v14 & v16;
  if ( (*(_BYTE *)(v1 + 34) & 0x10) != 0 )
  {
    MiInsertPageInList(v1, 8u);
    return 1LL;
  }
  MiInsertPageInList(v1, 4u);
  return 1LL;
}
