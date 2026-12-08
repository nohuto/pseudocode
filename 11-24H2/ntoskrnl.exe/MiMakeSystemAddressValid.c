/*
 * XREFs of MiMakeSystemAddressValid
 * Callers:
 *     MiAddPagesToEnclave
 *     MiBuildForkPageTable
 *     MiBuildForkPte
 *     MiCaptureDeleteHierarchy
 *     MiCloneVads
 *     MiCommitEnclavePages
 *     MiCommitExistingVad
 *     MiCommitHotPatchTable
 *     MiCopyToUserVa
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitLockNewPageTable
 *     MiFillHyperPtes
 *     MiHandleForkTransitionPte
 *     MiInsertViewOfPhysicalSection
 *     MiLockPagedAddress
 *     MiLockPageTableRange
 *     MiMakeProtoLeafValid
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapUserLargePages
 *     MiPrepareImagePagesForHotPatch
 *     MiProtectEnclavePages
 *     MiProtectPrivateMemory
 *     MiQueryImageExtensionInformation
 *     MiQueryImageExtensionInformationOld
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSoftFaultMappedView
 *     MiSplitPrivatePage
 *     MiStoreDiscardPoisonedPage
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiWorkingSetInfoCheckPageTable
 *     MiWriteAwePtes
 *     MiWriteEnclavePte
 *     MmStoreIsVirtualAddressPoisoned
 *     NtLockVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeWakeAddressAll
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiFastLockLeafPageTable
 *     MiFlushAllFilesystemPages
 *     MiLockWorkingSetExclusive
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 *     MmAccessFault
 *     MmIsAddressValidEx
 */

__int64 __fastcall MiMakeSystemAddressValid(ULONG_PTR BugCheckParameter1, int a2, unsigned __int8 a3, char a4)
{
  unsigned __int8 v4; // si
  unsigned __int64 BugCheckParameter4; // rdi
  _MMSUPPORT_FULL *p_Blink; // r15
  int v7; // r14d
  ULONG_PTR v8; // rcx
  BOOL v9; // eax
  int v10; // ebx
  int v11; // eax
  ULONG_PTR v12; // rsi
  _MMSUPPORT_SHARED *p_Shared; // rax
  unsigned int v14; // edi
  _DWORD *v15; // rbx
  unsigned __int8 v16; // bp
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  _DWORD *MmInternal; // rcx
  volatile signed __int64 *v20; // r13
  struct _KPRCB *CurrentPrcb; // r8
  char v22; // al
  unsigned int v23; // ecx
  ULONG *p_SelfmapLock; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v25; // rcx
  _QWORD *v26; // rax
  __int64 i; // r14
  ULONG_PTR v28; // rsi
  signed __int64 v29; // rbx
  int v30; // ebp
  unsigned __int64 v31; // rdi
  struct _KPRCB *v33; // r8
  char v34; // al
  unsigned int v35; // ecx
  volatile __int64 *v36; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v37; // rcx
  _QWORD *v38; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v41; // rax
  signed __int64 v42; // rcx
  int v43; // eax
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rbx
  unsigned int v46; // ebp
  bool v47; // zf
  signed __int64 v48; // rax
  unsigned __int64 v49; // rcx
  __int64 v50; // r13
  int v51; // eax
  volatile signed __int32 *v52; // rcx
  struct _KPRCB *v53; // rdx
  char v54; // al
  __int64 v55; // rcx
  volatile signed __int64 **v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rdx
  _KPROCESS *v59; // rcx
  unsigned __int64 v60; // rdx
  __int64 v61; // rax
  unsigned __int64 v62; // rcx
  signed __int64 v63; // rdi
  signed __int64 v64; // rax
  unsigned __int8 CurrentIrql; // cl
  unsigned int v66; // r12d
  unsigned __int64 v67; // rdi
  char v68; // bl
  unsigned __int32 v69; // edx
  volatile signed __int32 *v70; // rdi
  int v71; // r15d
  signed __int32 v72; // eax
  int v73; // ecx
  signed __int32 v74; // eax
  signed __int64 v75; // rdx
  int v76; // [rsp+34h] [rbp-124h]
  _MMSUPPORT_FULL *v77; // [rsp+38h] [rbp-120h]
  unsigned __int64 v78; // [rsp+58h] [rbp-100h]
  _KPROCESS *BugCheckParameter3; // [rsp+60h] [rbp-F8h]
  ULONG_PTR v80; // [rsp+68h] [rbp-F0h]
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-E8h]
  ULONG_PTR v82; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v83; // [rsp+80h] [rbp-D8h]
  __int64 v84; // [rsp+88h] [rbp-D0h]
  _OWORD v85[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v86; // [rsp+B0h] [rbp-A8h]
  __int128 v87; // [rsp+C0h] [rbp-98h]
  __int128 v88; // [rsp+D0h] [rbp-88h]
  __int128 v89; // [rsp+E0h] [rbp-78h]
  __int128 v90; // [rsp+F0h] [rbp-68h]
  __int64 v91; // [rsp+100h] [rbp-58h]
  __int64 retaddr; // [rsp+158h] [rbp+0h]
  BOOL v94; // [rsp+168h] [rbp+10h]
  int v96; // [rsp+178h] [rbp+20h]

  memset(v85, 0, sizeof(v85));
  v4 = a3;
  BugCheckParameter4 = BugCheckParameter1;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v91 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  if ( (a4 & 4) != 0 )
  {
    BugCheckParameter3 = 0LL;
    p_Blink = (_MMSUPPORT_FULL *)&unk_140E38140;
  }
  else
  {
    BugCheckParameter3 = KeGetCurrentThread()->ApcState.Process;
    p_Blink = (_MMSUPPORT_FULL *)&BugCheckParameter3[2].ReadyListHead.Blink;
  }
  v77 = p_Blink;
  v7 = a4 & 8;
  DWORD2(v86) = a2;
  v76 = v7;
  LOBYTE(v85[0]) = (v7 != 0) + 7;
  v8 = (__int64)(BugCheckParameter1 << 25) >> 16;
  v80 = v8;
  v9 = v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL;
  v10 = a4 & 1;
  v94 = v9;
  v96 = v10;
  while ( 2 )
  {
    if ( v10 )
    {
      if ( MmIsAddressValidEx(BugCheckParameter4) )
      {
        return 0LL;
      }
      MiUnlockWorkingSetExclusive(p_Blink, v4);
      goto LABEL_11;
    }
    if ( v9 )
    {
      v43 = MiFastLockLeafPageTable((__int64)p_Blink, v8, 0);
      if ( v43 )
      {
        if ( v43 != 1 )
        {
          while ( 1 )
          {
            BugCheckParameter4 = ((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          }
        }
        return 0LL;
      }
    }
    BugCheckParameter2 = ((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v82 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v83 = ((v82 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v84 = ((v83 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v20 = (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v78 = 0xFFFFF6FB7DBEDF68uLL;
    v22 = p_Blink->Instance.Flags.EntireFlags & 0xF;
    if ( v22 )
    {
      if ( v22 == 7 )
      {
        v23 = 1;
        p_SelfmapLock = &MiState + 3234;
      }
      else
      {
        v23 = 3;
        if ( v22 == 5 )
        {
          v23 = 0;
        }
        p_SelfmapLock = &MiState + 2 * v23 + 3232;
      }
    }
    else
    {
      v23 = 2;
      p_SelfmapLock = (ULONG *)&p_Blink->Instance.SelfmapLock;
    }
    v25 = &CurrentPrcb->SelfmapLockHandle[0].LockQueue.Next + 2 * v23 + v23;
    *((_QWORD *)v25 + 1) = p_SelfmapLock;
    *v25 = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v26 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SelfmapLock, (__int64)v25);
      if ( v26 )
      {
        KxWaitForLockOwnerShip((__int64)v25, v26);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v25, (volatile __int64 *)p_SelfmapLock);
    }
    for ( i = 2LL; ; --i )
    {
      v28 = *(&BugCheckParameter2 + i);
      v29 = *(_QWORD *)v28;
      if ( v28 >= 0xFFFFF6FB7DBED000uLL
        && v28 <= 0xFFFFF6FB7DBED7F8uLL
        && (v29 & 1) != 0
        && ((v29 & 0x42) == 0 || (v29 & 0x20) == 0)
        && (MiFlags & 0x600000) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v41 = *(_QWORD *)(KernelWaitTime + 8 * ((v28 >> 3) & 0x1FF));
            if ( (v41 & 0x20) != 0 )
            {
              v29 |= 0x20uLL;
            }
            v42 = v29;
            v29 |= 0x42uLL;
            if ( (v41 & 0x42) == 0 )
            {
              v29 = v42;
            }
          }
        }
      }
      if ( (v29 & 0x81) != 1 )
      {
        break;
      }
      if ( (v29 & 0x20) == 0 )
      {
        v30 = 0;
        v31 = (__int64)(v28 << 25) >> 16;
        if ( (p_Blink->Instance.Flags.EntireFlags & 0xF) != 0
          && v28 >= 0xFFFFF6FB7DBED000uLL
          && v28 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v30 = 1;
          ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
        }
        if ( v31 < 0xFFFFF68000000000uLL || v31 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          MiWriteValidPteNewProtection(v28, v29 | 0x20);
        }
        else
        {
          do
          {
            v75 = v29;
            if ( (MiFlags & 0x2000000) != 0 )
            {
              _mm_lfence();
            }
            v29 = _InterlockedCompareExchange64((volatile signed __int64 *)v28, v29 | 0x20, v29);
          }
          while ( v29 != v75 );
        }
        if ( v30 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
        }
      }
      if ( (volatile signed __int64 *)v28 != v20 )
      {
        if ( v28 == 0xFFFFF6FB7DBEDF68uLL )
        {
          v33 = KeGetCurrentPrcb();
          v34 = p_Blink->Instance.Flags.EntireFlags & 0xF;
          if ( v34 )
          {
            if ( v34 == 7 )
            {
              v35 = 1;
            }
            else
            {
              v35 = 3;
              if ( v34 == 5 )
              {
                v35 = 0;
              }
            }
            v36 = (volatile __int64 *)(&MiState + 2 * v35 + 3232);
          }
          else
          {
            v35 = 2;
            v36 = (volatile __int64 *)&p_Blink->Instance.SelfmapLock;
          }
          v37 = &v33->SelfmapLockHandle[0].LockQueue.Next + 2 * v35 + v35;
          *((_QWORD *)v37 + 1) = v36;
          *v37 = 0LL;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            v38 = (_QWORD *)_InterlockedExchange64(v36, (__int64)v37);
            if ( v38 )
            {
              KxWaitForLockOwnerShip((__int64)v37, v38);
            }
          }
          else
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)v37, v36);
          }
        }
        else if ( (p_Blink->Instance.Flags.EntireFlags & 0xF) == 0
               && v28 >= 0xFFFFF6FB7DBED000uLL
               && v28 <= 0xFFFFF6FB7DBEDFFFuLL
               && (v44 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) != 0 )
        {
          ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v44 + 4LL * (((unsigned int)v28 >> 3) & 0x1FF)));
        }
        else
        {
          if ( (p_Blink->Instance.Flags.EntireFlags & 0xF) != 0
            && v28 >= 0xFFFFF6FB7DBED000uLL
            && v28 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            v66 = 0;
            v67 = (unsigned __int64)(2 * (unsigned int)((__int64)(v28 + 0x90482413000LL) >> 3)) >> 5;
            v68 = (2 * ((__int64)(v28 + 0x90482413000LL) >> 3)) & 0x1F;
            v69 = *(&MiState + v67 + 2459);
            v70 = (volatile signed __int32 *)(&MiState + v67 + 2459);
            v71 = 2 << v68;
            do
            {
              while ( ((v69 >> v68) & 1) != 0 )
              {
                if ( ((v69 >> v68) & 2) != 0 )
                {
                  do
                  {
                    if ( (++v66 & HvlLongSpinCountMask) == 0
                      && (HvlEnlightenments & 0x40) != 0
                      && KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v66);
                    }
                    else
                    {
                      _mm_pause();
                    }
                    v69 = *v70;
                  }
                  while ( (((unsigned __int32)*v70 >> v68) & 1) != 0 );
                }
                else
                {
                  v73 = v71 | v69;
                  v74 = _InterlockedCompareExchange(v70, v71 | v69, v69);
                  v47 = v69 == v74;
                  v69 = v74;
                  if ( v47 )
                  {
                    v69 = v73;
                  }
                }
              }
              v72 = _InterlockedCompareExchange(v70, ~(2 << v68) & ((1 << v68) | v69), v69);
              v47 = v69 == v72;
              v69 = v72;
            }
            while ( !v47 );
          }
          else
          {
            v45 = *(_QWORD *)v28;
            v46 = 0;
            if ( v28 >= 0xFFFFF6FB7DBED000uLL
              && v28 <= 0xFFFFF6FB7DBED7F8uLL
              && (v45 & 1) != 0
              && ((v45 & 0x42) == 0 || (v45 & 0x20) == 0)
              && (MiFlags & 0x600000) != 0 )
            {
              v59 = KeGetCurrentThread()->ApcState.Process;
              if ( v59->AddressPolicy != 1 )
              {
                v60 = v59[2].KernelWaitTime;
                if ( v60 )
                {
                  v61 = *(_QWORD *)(v60 + 8 * ((v28 >> 3) & 0x1FF));
                  if ( (v61 & 0x20) != 0 )
                  {
                    v45 |= 0x20uLL;
                  }
                  v62 = v45;
                  v45 |= 0x42uLL;
                  if ( (v61 & 0x42) == 0 )
                  {
                    v45 = v62;
                  }
                }
              }
            }
            while ( (v45 & 1) != 0 )
            {
              if ( (v45 & 0x1000000000000000LL) != 0 )
              {
                if ( ((v45 >> 60) & 2) != 0 )
                {
                  do
                  {
                    if ( (++v46 & HvlLongSpinCountMask) == 0
                      && (HvlEnlightenments & 0x40) != 0
                      && KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v46);
                    }
                    else
                    {
                      _mm_pause();
                    }
                    v45 = *(_QWORD *)v28;
                  }
                  while ( (*(_QWORD *)v28 & 0x1000000000000000LL) != 0 );
                }
                else
                {
                  v63 = v45 | 0x2000000000000000LL;
                  if ( (MiFlags & 0x2000000) != 0 )
                  {
                    _mm_lfence();
                  }
                  if ( _bittest64(&MiFlags, 0x24u) && (v45 & 0x21) == 1 && v28 >= 0xFFFFF6C000000000uLL )
                  {
                    MiCheckLinearProtectedPteAccessedBit(v28, v45 | 0x2000000000000000LL, 128);
                  }
                  v64 = _InterlockedCompareExchange64((volatile signed __int64 *)v28, v63, v45);
                  v47 = v45 == v64;
                  v45 = v64;
                  if ( v47 )
                  {
                    v45 = v63;
                  }
                }
              }
              else
              {
                if ( (MiFlags & 0x2000000) != 0 )
                {
                  _mm_lfence();
                }
                v48 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)v28,
                        v45 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                        v45);
                v47 = v45 == v48;
                v45 = v48;
                if ( v47 )
                {
                  break;
                }
              }
            }
            v20 = (volatile signed __int64 *)v78;
          }
          p_Blink = v77;
        }
        if ( v20 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
        {
          v53 = KeGetCurrentPrcb();
          v54 = p_Blink->Instance.Flags.EntireFlags & 0xF;
          if ( v54 )
          {
            if ( v54 == 7 )
            {
              v55 = 1LL;
            }
            else
            {
              v55 = 3LL;
              if ( v54 == 5 )
              {
                v55 = 0LL;
              }
            }
          }
          else
          {
            v55 = 2LL;
          }
          v56 = (volatile signed __int64 **)&v53->SelfmapLockHandle[v55];
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            _m_prefetchw(v56);
            v57 = (__int64)*v56;
            if ( !*v56 )
            {
              if ( v56 == (volatile signed __int64 **)_InterlockedCompareExchange64(v56[1], 0LL, (signed __int64)v56) )
              {
                goto LABEL_92;
              }
              v57 = KxWaitForLockChainValid((__int64 *)v56);
            }
            *v56 = 0LL;
            v58 = (__int64)v56[1];
            if ( (((unsigned __int8)v58 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v57 + 8), v58)) & 4) == 0 )
            {
              goto LABEL_92;
            }
            KeWakeAddressAll(v57 + 8);
            v20 = (volatile signed __int64 *)v28;
            v78 = v28;
          }
          else
          {
            KiReleaseQueuedSpinLockInstrumented(v56, retaddr);
            v20 = (volatile signed __int64 *)v28;
            v78 = v28;
          }
        }
        else if ( (p_Blink->Instance.Flags.EntireFlags & 0xF) != 0
               || (unsigned __int64)v20 < 0xFFFFF6FB7DBED000uLL
               || (unsigned __int64)v20 > 0xFFFFF6FB7DBEDFFFuLL
               || (v49 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
        {
          if ( (p_Blink->Instance.Flags.EntireFlags & 0xF) == 0
            || (unsigned __int64)v20 < 0xFFFFF6FB7DBED000uLL
            || (unsigned __int64)v20 > 0xFFFFF6FB7DBEDFFFuLL )
          {
            _InterlockedAnd64(v20, 0xCFFFFFFFFFFFFFFFuLL);
LABEL_92:
            v20 = (volatile signed __int64 *)v28;
            v78 = v28;
            goto LABEL_49;
          }
          _InterlockedAnd(
            (volatile signed __int32 *)&MiState
          + ((unsigned __int64)(2 * (unsigned int)((__int64)(v20 + 0x12090482600LL) >> 3)) >> 5)
          + 2459,
            ~(3 << ((2 * ((__int64)(v20 + 0x12090482600LL) >> 3)) & 0x1F)));
          v20 = (volatile signed __int64 *)v28;
          v78 = v28;
        }
        else
        {
          v50 = ((unsigned int)v20 >> 3) & 0x1FF;
          v51 = *(_DWORD *)(v49 + 4 * v50);
          v52 = (volatile signed __int32 *)(v49 + 4 * v50);
          if ( (v51 & 0x3FFFFFFF) != 0 )
          {
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
            {
              _InterlockedAnd(v52, 0xBFFFFFFF);
              _InterlockedDecrement(v52);
              v20 = (volatile signed __int64 *)v28;
              v78 = v28;
            }
            else
            {
              ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v52, retaddr);
              v20 = (volatile signed __int64 *)v28;
              v78 = v28;
            }
          }
          else
          {
            if ( v51 >= 0 )
            {
              KeBugCheckEx(0x10u, (ULONG_PTR)v52, 0x100uLL, 0LL, 0LL);
            }
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
            {
              *v52 = 0;
              v20 = (volatile signed __int64 *)v28;
              v78 = v28;
            }
            else
            {
              ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v52, retaddr);
              v20 = (volatile signed __int64 *)v28;
              v78 = v28;
            }
          }
        }
      }
LABEL_49:
      if ( !i )
      {
        break;
      }
    }
    BugCheckParameter4 = BugCheckParameter1;
    if ( v20 == (volatile signed __int64 *)(((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) )
    {
      return 0LL;
    }
    MiUnlockPageTable((__int64)p_Blink, (unsigned __int64)v20);
    MiUnlockWorkingSetShared((__int64)p_Blink, a3);
    v10 = v96;
    v7 = v76;
LABEL_11:
    v11 = MmAccessFault(2uLL, BugCheckParameter4, 0, (ULONG_PTR)v85 + 1);
    v12 = v11;
    if ( v11 < 0 && !v7 )
    {
      MiFlushAllFilesystemPages(1);
      KeBugCheckEx(0x7Au, 1uLL, v12, (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
    }
    if ( v10 )
    {
      MiLockWorkingSetExclusive(p_Blink);
    }
    else if ( (p_Blink->Instance.Flags.EntireFlags & 0xF) >= 6 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    else
    {
      if ( (p_Blink->Instance.Flags.EntireFlags & 0xF) == 1 )
      {
        p_Shared = (_MMSUPPORT_SHARED *)&unk_140E388C0;
      }
      else
      {
        p_Shared = &p_Blink->Shared;
      }
      v14 = (KeGetPcr()->Prcb.Number >> 1) & 3;
      v15 = (char *)p_Shared->WorkingSetLockArray + 64 * (unsigned __int64)v14;
      v16 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v16, 2);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 && !PopHibernateInProgress )
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v15, v16);
      }
      else
      {
        _m_prefetchw(v15);
        v17 = *v15 & 0x7FFFFFFF;
        while ( 1 )
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange(v15, v17 + 1, v17);
          if ( v18 == v17 )
          {
            break;
          }
          if ( v17 < 0 )
          {
            ExpWaitForSpinLockSharedAndAcquire(v15, v16);
            break;
          }
        }
      }
      v10 = v96;
      MmInternal = KeGetCurrentPrcb()->MmInternal;
      if ( MmInternal )
      {
        MmInternal[81] = v14;
      }
      BugCheckParameter4 = BugCheckParameter1;
    }
    if ( (v12 & 0x80000000) == 0LL )
    {
      v8 = v80;
      v9 = v94;
      v4 = a3;
      continue;
    }
    return (unsigned int)v12;
  }
}
