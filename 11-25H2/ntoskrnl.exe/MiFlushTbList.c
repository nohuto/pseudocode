/*
 * XREFs of MiFlushTbList
 * Callers:
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAgeTrimListsTail
 *     MiAgeWorkingSetTail
 *     MiBuildForkPte
 *     MiBuildPhysicalPageFreeChain
 *     MiCalibrateTbFlush
 *     MiCleanupLazyStampedPageTable
 *     MiClearDriverTablePtes
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiCloneVads
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiCreateSystemPageTable
 *     MiCreateSystemPageTableTail
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitLargePoolVa
 *     MiDecommitPagesTail
 *     MiDeleteNonPagedPoolTail
 *     MiDeleteSystemPageTableTail
 *     MiDemoteValidLargePageOneLevel
 *     MiFillSystemPtes
 *     MiFinishPteChangesInPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFlushSingleTbEntry
 *     MiFlushTbAsNeeded
 *     MiFlushValidPteFromTb
 *     MiFreeBootDriverPages
 *     MiFreeWsleList
 *     MiGetNextPageTablePte
 *     MiGetNextPageTableTail
 *     MiGetPteFromCopyList
 *     MiHandleForkTransitionPte
 *     MiLargePageFault
 *     MiLockCode
 *     MiMapMdlWithLargePages
 *     MiMapMemoryDumpMdl
 *     MiMarkBootKernelStack
 *     MiMoveDirtyBitsToPfns
 *     MiPageBootRegistry
 *     MiProtectAweRegion
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiQueryVpabAccessedState
 *     MiReadyReservedView
 *     MiReleaseLargePdeMappings
 *     MiReleasePteMappings
 *     MiReleasePtes
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiReservePtes
 *     MiRevokeExecuteTail
 *     MiScrubLargeMappedPage
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSharePages
 *     MiSwitchToTransition
 *     MiTrimSharedPageFromViews
 *     MiUnmapContiguousMemory
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiUpdateOldWorkingSetPagesTail
 *     MiWalkVaRange
 *     MiWritePteHighLevelIsr
 *     MiZeroAndFlushAweLazyPtes
 *     MiZeroPageWorkMapping
 *     MmDeleteShadowMapping
 *     MmOutPageKernelStack
 *     MmProtectMdlSystemAddress
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapProtectedKernelPageRange
 *     NtGetWriteWatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFlushTb
 *     HvlFlushRangeListTb
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiFlushRangeTb
 *     KiFlushRangeWorker
 *     KiIpiSendRequest
 *     KiIpiWaitForRequestBarrier
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPrepareFlushCurrentAffinity
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserTbFlushPending
 *     memset_0
 *     VmFlushTb
 *     VmpFlushTb
 *     VslGetNestedPageProtectionFlags
 */

void __fastcall MiFlushTbList(__int64 a1)
{
  struct _KPRCB *v1; // rbp
  volatile _KAFFINITY_EX *v2; // rbx
  char v3; // dl
  int *v4; // rsi
  unsigned int v5; // r12d
  unsigned int v6; // r14d
  _KPROCESS *Process; // rcx
  unsigned __int64 v8; // r8
  int v9; // r9d
  unsigned __int64 *v10; // rdi
  int v11; // ecx
  unsigned int v12; // eax
  int v13; // r15d
  __int64 *v14; // r13
  int v15; // edx
  int v16; // eax
  unsigned __int8 v17; // r14
  unsigned __int8 CurrentIrql; // r14
  __int64 v19; // r10
  struct _KPRCB *CurrentPrcb; // rdx
  volatile _KAFFINITY_EX *ActiveProcessors; // r8
  unsigned __int16 i; // cx
  unsigned __int64 v23; // r9
  void **v24; // rax
  int v25; // ebx
  unsigned __int64 v26; // rdx
  __int64 v28; // r13
  unsigned __int64 v29; // r8
  bool v31; // zf
  unsigned __int8 v32; // r8
  char v33; // cl
  _KSTATIC_AFFINITY_BLOCK *p_StaticAffinity; // r14
  struct _KPRCB *v35; // rcx
  $B38C3B1372D6E954799962D5DD404846 *v36; // r12
  volatile _KAFFINITY_EX *v37; // r8
  unsigned __int16 Size; // dx
  unsigned __int16 Count; // ax
  unsigned __int16 v40; // cx
  __int64 v41; // rax
  __int64 v42; // r12
  unsigned int v43; // r8d
  __int64 v44; // rcx
  unsigned __int16 j; // cx
  unsigned __int64 v46; // rdx
  int v47; // ecx
  signed __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rax
  struct _LIST_ENTRY *Blink; // rcx
  _KPROCESS *v52; // rcx
  __int64 v53; // r15
  unsigned __int64 v54; // r10
  char v55; // dl
  volatile _KAFFINITY_EX *v56; // rax
  char v57; // al
  __int64 v58; // rax
  unsigned __int64 *v59; // r14
  struct _KPRCB *v60; // r12
  __int16 NestedPageProtectionFlags; // ax
  signed __int32 v62[8]; // [rsp+0h] [rbp-208h] BYREF
  char v63; // [rsp+40h] [rbp-1C8h]
  char v64; // [rsp+41h] [rbp-1C7h]
  int v65; // [rsp+44h] [rbp-1C4h]
  unsigned __int16 *p_Count; // [rsp+48h] [rbp-1C0h]
  unsigned __int64 v67; // [rsp+50h] [rbp-1B8h]
  int v68; // [rsp+58h] [rbp-1B0h]
  struct _KPRCB *v69; // [rsp+60h] [rbp-1A8h]
  __int64 v70; // [rsp+68h] [rbp-1A0h]
  volatile _KAFFINITY_EX *v71; // [rsp+70h] [rbp-198h]
  __int128 v72; // [rsp+78h] [rbp-190h] BYREF
  unsigned __int64 v73; // [rsp+88h] [rbp-180h]
  __int64 *v74; // [rsp+90h] [rbp-178h]
  __int128 v75; // [rsp+98h] [rbp-170h]
  __int128 v76; // [rsp+A8h] [rbp-160h]
  _BYTE v77[272]; // [rsp+C0h] [rbp-148h] BYREF

  v1 = (struct _KPRCB *)*(unsigned int *)(a1 + 28);
  v2 = (volatile _KAFFINITY_EX *)a1;
  v71 = (volatile _KAFFINITY_EX *)a1;
  if ( !(_DWORD)v1 )
  {
    return;
  }
  v3 = *(_BYTE *)(a1 + 24);
  v4 = (int *)(a1 + 8);
  v5 = 1;
  v6 = 2;
  if ( v3 )
  {
    v8 = -1LL;
  }
  else
  {
    if ( *v4 == 1 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process[3].ProcessListEntry.Blink || Process->SecureState.SecureHandle )
      {
        v8 = -1LL;
        goto LABEL_11;
      }
    }
    v8 = qword_140E2DE50;
  }
  if ( *v4 == 1 )
  {
LABEL_11:
    v9 = 0;
    goto LABEL_12;
  }
  if ( (v2->StaticBitmap[1] & 4) != 0 )
  {
    v9 = 2;
  }
  else
  {
    v9 = 1;
  }
LABEL_12:
  v65 = v9;
  v10 = &v2->StaticBitmap[1];
  if ( !BYTE1(v2->StaticBitmap[2]) )
  {
    if ( !v3 && (v2->StaticBitmap[3] >= v8 || BYTE2(v2->StaticBitmap[2])) )
    {
      BYTE1(v2->StaticBitmap[2]) = 1;
      v10 = &v2->StaticBitmap[1];
      goto LABEL_40;
    }
    v11 = HIDWORD(v2->StaticBitmap[1]);
    v12 = v3 != 0 ? 0x80000000 : 0;
    if ( (v11 & 1) != 0 )
    {
      v12 |= 1u;
    }
    else if ( (v11 & 2) != 0 )
    {
      v12 |= 2u;
    }
    else if ( (v11 & 4) != 0 )
    {
      v12 |= 4u;
    }
    v13 = *v4;
    v10 = &v2->StaticBitmap[1];
    v14 = (__int64 *)&v2->StaticBitmap[4];
    v15 = v12 | 8;
    if ( (v11 & 0x100) == 0 )
    {
      v15 = v12;
    }
    v16 = *(_DWORD *)v10;
    v68 = v15;
    if ( (v16 & 1) != 0 )
    {
      if ( v13 == 1 )
      {
        if ( (unsigned __int64)*v14 <= 0x7FFFFFFEFFFFLL
          && KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle )
        {
          goto LABEL_25;
        }
      }
      else if ( !v13 && (v15 & 0x80000009) == 0x80000001 && (VslGetNestedPageProtectionFlags(0LL) & 0x4000) != 0 )
      {
        v5 = 2;
LABEL_25:
        v17 = (HvlEnlightenments & 0x800000) != 0 && (HvlEnlightenments & 2) != 0;
        if ( !v5 && !v17 )
        {
          goto LABEL_157;
        }
        memset_0(v77, 0, 0x108uLL);
        if ( KiKvaShadow )
        {
          if ( v13 )
          {
LABEL_102:
            v67 = 0LL;
            v63 = 1;
            goto LABEL_103;
          }
          v67 = 0LL;
          v63 = 0;
        }
        else
        {
          if ( v13 != 1 )
          {
            goto LABEL_102;
          }
          v63 = 0;
          v67 = KeGetCurrentThread()->ApcState.Process->DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
        }
LABEL_103:
        KiPrepareFlushCurrentAffinity((__int64)v77);
        if ( (unsigned __int8)HvlFlushRangeListTb(
                                v67,
                                (__int64)v77,
                                v63,
                                v5,
                                v17,
                                (unsigned int)v1,
                                (__int64 *)&v2->StaticBitmap[4]) )
        {
LABEL_30:
          if ( VmTbFlushEnabled )
          {
            VmFlushTb((unsigned int)v1, &v2->StaticBitmap[4], v13);
          }
          if ( !ExTbFlushActive )
          {
            goto LABEL_39;
          }
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(0xFuLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
          }
          ExFlushTb((unsigned int)v1, (__int64)&v2->StaticBitmap[4], v13);
LABEL_36:
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
LABEL_39:
          v9 = v65;
          goto LABEL_40;
        }
LABEL_157:
        v59 = &v2->StaticBitmap[4];
        v60 = v1;
        do
        {
          KiFlushRangeTb(*v59++, v13);
          v60 = (struct _KPRCB *)((char *)v60 - 1);
        }
        while ( v60 );
        goto LABEL_30;
      }
      v5 = 0;
      goto LABEL_25;
    }
    v64 = 0;
    if ( (HvlEnlightenments & 4) != 0 )
    {
      if ( (HvlEnlightenments & 2) != 0 )
      {
        v32 = 1;
        v63 = 1;
        goto LABEL_75;
      }
      if ( (KiFlushPcid & 3) == 1 )
      {
        v32 = 1;
        v63 = 1;
        goto LABEL_75;
      }
      if ( (_DWORD)KeNumberProcessors_0 != 1 )
      {
        if ( v9 )
        {
          v32 = 1;
          v63 = 1;
        }
        else
        {
          _InterlockedOr(v62, 0);
          v19 = KeGetCurrentIrql();
          v70 = v19;
          __writecr8(0xCuLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v19, 12);
            LOBYTE(v19) = v70;
          }
          CurrentPrcb = KeGetCurrentPrcb();
          ActiveProcessors = CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
          for ( i = 0; i < ActiveProcessors->Count; ++i )
          {
            v23 = ActiveProcessors->Bitmap[i];
            if ( v23 && (i != CurrentPrcb->Group || v23 != CurrentPrcb->GroupSetMember) )
            {
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v19);
                LOBYTE(v19) = v70;
              }
              __writecr8((unsigned __int8)v19);
              v15 = v68;
              v32 = 1;
              v63 = 1;
              goto LABEL_75;
            }
          }
          v63 = 0;
          v69 = v1;
          v24 = (void **)&v2->StaticBitmap[4];
          v25 = __ROL4__(1, v13) & 6;
          v74 = v14;
          LODWORD(v67) = v25;
          do
          {
            v26 = (unsigned __int64)*v24;
            p_Count = (unsigned __int16 *)*v24;
            if ( v25 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
            {
              if ( (KiFlushPcid & 2) != 0 )
              {
                *(_QWORD *)&v75 = 1LL;
                *((_QWORD *)&v75 + 1) = v26;
                _EAX = 0;
                __asm { invpcid eax, [rsp+208h+var_170] }
              }
              else
              {
                KiSetUserTbFlushPending();
                v26 = (unsigned __int64)p_Count;
              }
            }
            __invlpg((void *)v26);
            v28 = 4096LL << (9 * ((unsigned __int8)(v26 >> 10) & 3u));
            v29 = v26 & 0x3FF;
            v73 = v29;
            if ( (v26 & 0x3FF) != 0 )
            {
              do
              {
                v26 += v28;
                p_Count = (unsigned __int16 *)v26;
                if ( KiFlushPcid
                  && (unsigned int)(v13 - 1) <= 1
                  && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
                {
                  if ( (KiFlushPcid & 2) != 0 )
                  {
                    *(_QWORD *)&v76 = 1LL;
                    *((_QWORD *)&v76 + 1) = v26;
                    _EAX = 0;
                    __asm { invpcid eax, [rsp+208h+var_160] }
                  }
                  else
                  {
                    KiSetUserTbFlushPending();
                    v26 = (unsigned __int64)p_Count;
                    v29 = v73;
                  }
                }
                __invlpg((void *)v26);
                v73 = --v29;
              }
              while ( v29 );
              v25 = v67;
            }
            v24 = (void **)(v74 + 1);
            v31 = v69 == (struct _KPRCB *)1;
            v69 = (struct _KPRCB *)((char *)v69 - 1);
            ++v74;
          }
          while ( !v31 );
          v2 = v71;
          v6 = 2;
          v14 = (__int64 *)&v71->StaticBitmap[4];
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v70);
          }
          __writecr8((unsigned __int8)v70);
          v15 = v68;
          v32 = 0;
          v64 = 1;
        }
LABEL_75:
        if ( v13 == 1 )
        {
          if ( (unsigned __int64)*v14 <= 0x7FFFFFFEFFFFLL
            && KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle )
          {
            v6 = 1;
            goto LABEL_143;
          }
        }
        else if ( !v13 && (v15 & 0x80000009) == 0x80000001 )
        {
          NestedPageProtectionFlags = VslGetNestedPageProtectionFlags(0LL);
          v32 = v63;
          if ( (NestedPageProtectionFlags & 0x4000) != 0 )
          {
            goto LABEL_143;
          }
        }
        v6 = 0;
        if ( !v32 )
        {
          v33 = v64;
          goto LABEL_80;
        }
LABEL_143:
        if ( KiKvaShadow )
        {
          if ( !v13 )
          {
            v54 = 0LL;
            v55 = 0;
            goto LABEL_146;
          }
        }
        else if ( v13 == 1 )
        {
          v54 = KeGetCurrentThread()->ApcState.Process->DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
          v55 = 0;
          goto LABEL_146;
        }
        v54 = 0LL;
        v55 = 1;
LABEL_146:
        if ( v65 )
        {
          v56 = 0LL;
        }
        else
        {
          _InterlockedOr(v62, 0);
          v56 = KeGetCurrentThread()->ApcState.Process->ActiveProcessors;
        }
        v57 = HvlFlushRangeListTb(v54, (__int64)v56, v55, v6, v32, (unsigned int)v1, v14);
        v33 = v57 | v64;
LABEL_80:
        if ( v33 )
        {
          goto LABEL_129;
        }
        *(_QWORD *)&v72 = v14;
        *((_QWORD *)&v72 + 1) = __PAIR64__(v13, (unsigned int)v1);
        p_StaticAffinity = (_KSTATIC_AFFINITY_BLOCK *)KeGetCurrentIrql();
        p_Count = &p_StaticAffinity->KeFlushTbAffinity.Count;
        __writecr8(0xCuLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags((unsigned __int8)p_StaticAffinity, 12);
        }
        v35 = KeGetCurrentPrcb();
        v69 = v35;
        if ( v65 )
        {
          if ( (unsigned int)KeNumberProcessors_0 <= 1 )
          {
LABEL_120:
            KiFlushRangeWorker((__int64)&v72);
LABEL_126:
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)p_StaticAffinity);
            }
            __writecr8((unsigned __int8)p_StaticAffinity);
LABEL_129:
            if ( v13 == 1 )
            {
              if ( VmTbFlushEnabled )
              {
                Blink = KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
                if ( Blink )
                {
                  VmpFlushTb((__int64)Blink, (unsigned int)v1, (unsigned __int64 *)v14);
                }
              }
            }
            if ( !ExTbFlushActive )
            {
              goto LABEL_39;
            }
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(0xFuLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
            }
            v52 = KeGetCurrentThread()->ApcState.Process;
            if ( v13 != 1 )
            {
              guard_dispatch_icall_no_overrides(ExpSvmIommuSystemContext, (unsigned int)v1, v14);
              goto LABEL_36;
            }
            v53 = v52[4].Padding[1];
            if ( v52[3].ActiveGroupPadding[1] )
            {
              guard_dispatch_icall_no_overrides(v52[3].ActiveGroupPadding[1], (unsigned int)v1, v14);
              if ( !v53 )
              {
                goto LABEL_36;
              }
            }
            else if ( !v53 )
            {
              goto LABEL_36;
            }
            guard_dispatch_icall_no_overrides(v53, (unsigned int)v1, v14);
            goto LABEL_36;
          }
          v50 = 2147483652LL;
          if ( v65 != 1 )
          {
            v50 = 4LL;
          }
          KiIpiSendRequest((__int64)v35, 1, 0LL, &v72, v50);
          v42 = (__int64)v69;
        }
        else
        {
          _InterlockedOr(v62, 0);
          p_StaticAffinity = &v35->StaticAffinity;
          v36 = &v35->StaticAffinity.KeFlushTbAffinity.8;
          v71 = v35->CurrentThread->ApcState.Process->ActiveProcessors;
          *(_QWORD *)&v35->StaticAffinity.KeFlushTbAffinity.Count = 2097153LL;
          memset_0(&v35->StaticAffinity.KeRcuAffinity.8, 0, sizeof(v35->StaticAffinity.KeRcuAffinity.8));
          v37 = v71;
          Size = p_StaticAffinity->KeFlushTbAffinity.Size;
          Count = v71->Count;
          p_StaticAffinity->KeFlushTbAffinity.Size = Size;
          if ( Count <= Size )
          {
            Size = Count;
          }
          p_StaticAffinity->KeFlushTbAffinity.Count = Size;
          v40 = 0;
          p_StaticAffinity->KeFlushTbAffinity.Reserved = 0;
          if ( Size )
          {
            v48 = (char *)v37 - (char *)p_StaticAffinity;
            v49 = Size;
            v40 = Size;
            do
            {
              v36->Bitmap[0] = *(unsigned __int64 *)((char *)v36->Bitmap + v48);
              v36 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v36 + 8);
              --v49;
            }
            while ( v49 );
          }
          for ( ; v40 < p_StaticAffinity->KeFlushTbAffinity.Size; p_StaticAffinity->KeFlushTbAffinity.Bitmap[v41] = 0LL )
          {
            v41 = v40++;
          }
          v42 = (__int64)v69;
          v43 = *((_DWORD *)KiGlobalState + v69->Number);
          v44 = v43 >> 6;
          if ( p_StaticAffinity->KeFlushTbAffinity.Count > (unsigned int)v44 )
          {
            p_StaticAffinity->KeFlushTbAffinity.Bitmap[v44] &= ~(1LL << (v43 & 0x3F));
          }
          for ( j = 0; ; ++j )
          {
            if ( j >= p_StaticAffinity->KeFlushTbAffinity.Count )
            {
              LOBYTE(p_StaticAffinity) = (_BYTE)p_Count;
              goto LABEL_120;
            }
            v46 = p_StaticAffinity->KeFlushTbAffinity.Bitmap[j];
            if ( v46 )
            {
              if ( j != *(unsigned __int8 *)(v42 + 208) || v46 != *(_QWORD *)(v42 + 200) )
              {
                break;
              }
            }
          }
          v58 = 2147483652LL;
          if ( v65 != 1 )
          {
            v58 = 4LL;
          }
          KiIpiSendRequest(v42, 0, (char *)p_StaticAffinity, &v72, v58);
          LOBYTE(p_StaticAffinity) = (_BYTE)p_Count;
        }
        KiFlushRangeWorker((__int64)&v72);
        KiIpiWaitForRequestBarrier(v42);
        goto LABEL_126;
      }
    }
    v32 = 0;
    v63 = 0;
    goto LABEL_75;
  }
LABEL_40:
  if ( BYTE1(v2->StaticBitmap[2]) )
  {
    v47 = *v4;
    if ( (*(_DWORD *)v10 & 1) != 0 )
    {
      KeFlushCurrentTbOnly(v47);
    }
    else
    {
      KeFlushTb(v47, v9);
    }
  }
  *(_DWORD *)v10 &= ~4u;
  *(_DWORD *)v10 &= ~0x20u;
  HIDWORD(v2->StaticBitmap[2]) = 0;
  v2->StaticBitmap[3] = 0LL;
  *(_WORD *)((char *)&v2->StaticBitmap[2] + 1) = 0;
}
