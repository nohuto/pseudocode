/*
 * XREFs of MiUnlockProtoPoolPage
 * Callers:
 *     MiAllocateInPageSupport
 *     MiAnyProtosAreMapped
 *     MiBuildReservationCluster
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiCopyHeaderIfResident
 *     MiDeleteMergedPte
 *     MiDeletePerSessionProtos
 *     MiEliminateStaleExtents
 *     MiEnableLargeSubsection
 *     MiFillFileOnlyProtoAsBad
 *     MiFinishHardFault
 *     MiFinishMdlForMappedFileFault
 *     MiFlushSection
 *     MiGetPageProtection
 *     MiGetWorkingSetInfoList
 *     MiHandleCollidedFault
 *     MiHandleTransitionFault
 *     MiIdealClusterPage
 *     MiInitializeDynamicPfns
 *     MiInitializeImageProtos
 *     MiInitializeNewImageSectionProtos
 *     MiInsertLargeVadMapping
 *     MiLockCode
 *     MiMakeImageReadOnly
 *     MiMakePageAvoidRead
 *     MiMigratePfn
 *     MiPfPutPagesInTransition
 *     MiPurgeFileOnlyPfn
 *     MiPurgeSubsection
 *     MiReleasePageFileSectionInfo
 *     MiReplaceLockedPage
 *     MiReservePageFileSpace
 *     MiResolveDemandZeroFault
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiResolveProtoCombine
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 *     MiSoftFaultMappedView
 *     MiStealPage
 *     MiTranslatePageForCopy
 *     MiUnlockDataCopyPages
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForPageWriteCompletion
 *     MiWalkEntireImage
 *     MiWalkVaRange
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCheckCachedPageStates
 *     MmCopyMemory
 *     MmCopyToCachedPage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeResetEvent
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiBadRefCount
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiReleaseSpinLockExclusive
 *     MiRestockOverCommit
 */

__int64 __fastcall MiUnlockProtoPoolPage(ULONG_PTR a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rsi
  unsigned int v3; // edi
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int16 v10; // di
  int v11; // edx
  int v12; // ecx
  __int64 v13; // rax
  char v14; // al
  __int64 result; // rax
  __int64 v16; // rbp
  unsigned __int64 v17; // r9
  struct _KPRCB *v18; // r8
  signed __int32 CachedResidentAvailable; // edx
  bool v20; // zf
  signed __int32 v21; // eax
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  __int64 v24; // rax
  unsigned __int64 v25; // r15
  struct _KPRCB *CurrentPrcb; // r8
  __int64 i; // rdx
  signed __int32 v28; // eax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  _KPROCESS *v33; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  LONG *v37; // rcx
  KIRQL v38; // r15
  unsigned __int64 v39; // rdx
  _KEVENT *v40; // rcx
  _KEVENT *v41; // rcx
  _KEVENT *v42; // rcx
  _KEVENT *v43; // rcx
  LONG *v44; // rcx
  unsigned __int64 v45; // [rsp+70h] [rbp+8h]
  int v46; // [rsp+78h] [rbp+10h]
  int v47; // [rsp+78h] [rbp+10h]
  int v48; // [rsp+78h] [rbp+10h]
  KIRQL v49; // [rsp+78h] [rbp+10h]

  v2 = a2;
  v3 = 0;
  if ( a2 == 18 )
  {
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  else
  {
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  if ( (*(_QWORD *)a1 & 0xFFFFFFFFFFELL) != 0 )
  {
    v6 = *(_QWORD *)a1 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
    v7 = *(_QWORD *)(8 * v6);
    v5 = 8 * v6;
    if ( v7 == 8 * v6 )
    {
      *(_QWORD *)a1 &= 0xFFFFF00000000001uLL;
    }
    else
    {
      v8 = *(_QWORD *)v7;
      if ( *(_QWORD *)(v7 + 8) != v5 || *(_QWORD *)(v8 + 8) != v7 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v5 = v8;
      *(_QWORD *)(v8 + 8) = v5;
      if ( *(_QWORD *)v5 == v5 )
      {
        *(_QWORD *)v7 = v7;
        v9 = (_QWORD *)v7;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)v5 + 8LL) = v7;
        v9 = *(_QWORD **)(v5 + 8);
        *v9 = v7;
      }
      *(_QWORD *)(v7 + 8) = v9;
      *(_QWORD *)a1 = (2 * (v7 >> 4)) ^ ((2 * (v7 >> 4)) ^ *(_QWORD *)a1) & 0xFFFFF00000000001uLL;
    }
  }
  else
  {
    v5 = 0LL;
    v46 = *(_DWORD *)(a1 + 32);
    BYTE2(v46) &= ~0x20u;
    *(_DWORD *)(a1 + 32) = v46;
  }
  if ( !(unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    MiBadRefCount(a1);
  }
  HIWORD(v47) = HIWORD(*(_DWORD *)(a1 + 32));
  v10 = *(_DWORD *)(a1 + 32) - 1;
  LOWORD(v47) = v10;
  *(_DWORD *)(a1 + 32) = v47;
  if ( !v10 && (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
  {
LABEL_56:
    if ( (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
    {
      KeBugCheckEx(
        0x4Eu,
        7uLL,
        0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4),
        *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL,
        0LL);
    }
    if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 35) & 0x10) != 0 && (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0 )
      {
        v48 = *(_DWORD *)(a1 + 32);
        HIBYTE(v48) &= ~0x10u;
        *(_DWORD *)(a1 + 32) = v48;
      }
      v45 = *(_QWORD *)(a1 + 16);
      if ( (v45 & 0x400) == 0 && ((v45 & 4) != 0 || (v45 & 2) != 0) && v45 )
      {
        MiReleasePageFileInfo(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)), v45, 1);
      }
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4));
    }
    else
    {
      v22 = *(_QWORD *)(a1 + 16);
      v23 = a1 + 16;
      if ( a1 + 16 >= 0xFFFFF6FB7DBED000uLL
        && v23 <= 0xFFFFF6FB7DBED7F8uLL
        && (v22 & 1) != 0
        && ((v22 & 0x42) == 0 || (v22 & 0x20) == 0) )
      {
        v33 = MiPteHasShadow();
        if ( v33 )
        {
          KernelWaitTime = v33[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v35 = *(_QWORD *)(KernelWaitTime + 8 * ((v23 >> 3) & 0x1FF));
            if ( (v35 & 0x20) != 0 )
            {
              v22 |= 0x20uLL;
            }
            v36 = v22;
            v22 |= 0x42uLL;
            if ( (v35 & 0x42) == 0 )
            {
              v22 = v36;
            }
          }
        }
      }
      v24 = -9LL;
      if ( (v22 & 0x400) != 0 )
      {
        v24 = -2049LL;
      }
      *(_QWORD *)v23 = v22 & v24;
      if ( (*(_BYTE *)(a1 + 34) & 0x10) != 0 )
      {
        MiInsertPageInList(a1, 8u);
      }
      else
      {
        MiInsertPageInList(a1, 4u);
      }
    }
    goto LABEL_33;
  }
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 || (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_33;
  }
  v11 = *(_DWORD *)(a1 + 32);
  v12 = 0;
  v13 = *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  if ( !(_WORD)v11 )
  {
LABEL_28:
    if ( (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) > 0xFFFFF6BFFFFFFF78uLL
      || (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL )
    {
      v14 = *(_BYTE *)(a1 + 35);
      if ( (v14 & 0x20) != 0 )
      {
        *(_BYTE *)(a1 + 35) = v14 & 0xDF;
        goto LABEL_32;
      }
    }
    v16 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    if ( *(__int64 *)(a1 + 40) < 0 && (*(_DWORD *)(a1 + 16) & 0x400LL) != 0
      || (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
      && (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
      && (*(_BYTE *)(a1 + 35) & 0x20) != 0
      || !v10 && (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
    {
      v25 = 1LL;
      if ( !*(_QWORD *)(v16 + 16904) )
      {
        goto LABEL_68;
      }
      v37 = (LONG *)(v16 + 16888);
      if ( KeGetCurrentIrql() == 2 )
      {
        v49 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(v37);
      }
      else
      {
        v49 = ExAcquireSpinLockExclusive(v37);
      }
      v25 = MiRestockOverCommit(v16, 1uLL);
      MiReleaseSpinLockExclusive((_DWORD *)(v16 + 16888), v49);
      if ( v25 )
      {
LABEL_68:
        if ( (ULONG *)v16 == &MiSystemPartition )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
          for ( i = CurrentPrcb->CachedCommit; i + v25 <= 0x100; i = v28 )
          {
            v28 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i + v25, i);
            if ( v28 == i )
            {
              v17 = 1LL;
              goto LABEL_43;
            }
          }
        }
        _InterlockedAdd64((volatile signed __int64 *)(v16 + 19328), -(__int64)v25);
        v29 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 19264), -(__int64)v25);
        v30 = *(_QWORD *)(v16 + 16864);
        v31 = *(_QWORD *)(v16 + 16856);
        v32 = v29 - v25;
        if ( v29 - v25 > v29 )
        {
          if ( v32 >= v30 && v29 < v30 || v32 >= v31 && v29 < v31 )
          {
LABEL_144:
            v44 = (LONG *)(v16 + 16888);
            if ( KeGetCurrentIrql() == 2 )
            {
              v38 = 17;
              ExAcquireSpinLockExclusiveAtDpcLevel(v44);
            }
            else
            {
              v38 = ExAcquireSpinLockExclusive(v44);
            }
            v39 = *(_QWORD *)(v16 + 19264);
            if ( v39 < *(_QWORD *)(v16 + 16856) )
            {
              v42 = *(_KEVENT **)(v16 + 296);
              if ( !v42->Header.SignalState )
              {
                KeSetEvent(v42, 0, 0);
              }
              v43 = *(_KEVENT **)(v16 + 304);
              if ( v43->Header.SignalState != 1 )
              {
                goto LABEL_138;
              }
              KeResetEvent(v43);
              v41 = *(_KEVENT **)(v16 + 312);
            }
            else
            {
              v40 = *(_KEVENT **)(v16 + 304);
              if ( v39 >= *(_QWORD *)(v16 + 16864) )
              {
                if ( !v40->Header.SignalState )
                {
                  KeSetEvent(v40, 0, 0);
                }
                if ( *(_QWORD *)(v16 + 19608) == *(_QWORD *)(v16 + 16840) )
                {
                  KeSetEvent(*(PRKEVENT *)(v16 + 312), 0, 0);
                }
                v41 = *(_KEVENT **)(v16 + 296);
                if ( v41->Header.SignalState != 1 )
                {
                  goto LABEL_138;
                }
              }
              else
              {
                if ( v40->Header.SignalState == 1 )
                {
                  KeResetEvent(v40);
                  KeResetEvent(*(PRKEVENT *)(v16 + 312));
                }
                v41 = *(_KEVENT **)(v16 + 296);
                if ( v41->Header.SignalState != 1 )
                {
                  goto LABEL_138;
                }
              }
            }
            KeResetEvent(v41);
LABEL_138:
            MiReleaseSpinLockExclusive((_DWORD *)(v16 + 16888), v38);
          }
        }
        else if ( v29 >= v30 && v32 < v30 || v29 >= v31 && v32 < v31 )
        {
          goto LABEL_144;
        }
      }
    }
    v17 = 1LL;
    if ( (ULONG *)v16 == &MiSystemPartition )
    {
LABEL_43:
      v18 = KeGetCurrentPrcb();
      CachedResidentAvailable = v18->CachedResidentAvailable;
      if ( CachedResidentAvailable == -1 )
      {
        v17 = 1LL;
      }
      else
      {
        do
        {
          if ( (unsigned __int64)(CachedResidentAvailable + 1LL) > 0x100 )
          {
            break;
          }
          v21 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&v18->CachedResidentAvailable,
                  CachedResidentAvailable + 1,
                  CachedResidentAvailable);
          v20 = CachedResidentAvailable == v21;
          CachedResidentAvailable = v21;
          if ( v20 )
          {
            goto LABEL_32;
          }
        }
        while ( v21 != -1 );
        if ( CachedResidentAvailable > 192
          && CachedResidentAvailable == _InterlockedCompareExchange(
                                          (volatile signed __int32 *)&v18->CachedResidentAvailable,
                                          192,
                                          CachedResidentAvailable) )
        {
          v17 = CachedResidentAvailable - 192 + 1LL;
        }
        if ( !v17 )
        {
LABEL_32:
          if ( v10 )
          {
            goto LABEL_33;
          }
          goto LABEL_56;
        }
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v16 + 18752), v17);
    goto LABEL_32;
  }
  if ( (_WORD)v11 != 1 )
  {
    if ( (_WORD)v11 != 2 || !v13 || (*(_BYTE *)(a1 + 34) & 8) == 0 )
    {
      goto LABEL_33;
    }
    goto LABEL_28;
  }
  if ( v13 || (*(_BYTE *)(a1 + 34) & 8) != 0 )
  {
    v12 = 1;
  }
  if ( v12 )
  {
    goto LABEL_28;
  }
LABEL_33:
  if ( v5 )
  {
    *(_DWORD *)(v5 + 16) = 1;
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v2 <= 1u )
  {
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
    }
    __writecr8(v2);
  }
  return result;
}
