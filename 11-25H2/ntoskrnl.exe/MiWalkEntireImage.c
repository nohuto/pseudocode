/*
 * XREFs of MiWalkEntireImage
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiCheckControlArea
 *     MiFreeRetpolineImportInfo
 *     MiRelocateImage
 *     MiSwitchBaseAddress
 *     MiValidateSectionCreate
 *     MiWalkEntireImage
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MI_NODE_FROM_PFN
 *     MI_PAGE_TO_FULL_COLOR
 *     MiAddLockedPageCharge
 *     MiAddPageToHeatList
 *     MiAllocatePool
 *     MiApplyDebuggerPatches
 *     MiCaptureDirtyBitToPfn
 *     MiCheckProtoPtePageState
 *     MiCheckSlabPage
 *     MiCreateDecayPfn
 *     MiDecayPfnFullyInitialized
 *     MiDeleteTransitionPte
 *     MiDereferenceSubsectionProtos
 *     MiDiscardTransitionPteEx
 *     MiFlushFileOnlyDeleteChain
 *     MiFreeSubsectionProtos
 *     MiGetEffectivePagePriorityThread
 *     MiGetNextDirectFixupProto
 *     MiGetPagingFileOffset
 *     MiGetPfnSlabType
 *     MiGetSectionStrongImageReference
 *     MiGetSharedProtos
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInitializePageFaultPacket
 *     MiInitializePageHeatList
 *     MiInsertProtectedStandbyPage
 *     MiIssuePageHeatList
 *     MiLockLeafPage
 *     MiLockPageInline
 *     MiLockProtoPoolPage
 *     MiObtainProtoReference
 *     MiPageHasRelocations
 *     MiPfnReferenceCountIsZero
 *     MiPrefetchControlArea
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageLocked
 *     MiReleasePageFileInfo
 *     MiRelocateImagePfn
 *     MiRemoveLockedPageCharge
 *     MiReplaceTransitionPage
 *     MiSetActivePfnHeat
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSplitDirectMapPage
 *     MiStartingOffset
 *     MiTrimSharedPage
 *     MiUnlinkPageFromListEx
 *     MiUnlockPage
 *     MiUnlockProtoPoolPage
 *     MiUpdateImagePfnImportRelocations
 *     MiUseSlabAllocator
 *     MiValidateImagePfn
 *     MiWaitForCollidedFaultComplete
 *     MiWalkEntireImage
 *     MiWalkEntireImagePageNeedsProcessing
 *     MmAccessFault
 *     VslApplySecureImageFixups
 */

__int64 __fastcall MiWalkEntireImage(ULONG_PTR a1, ULONG_PTR a2, int a3, unsigned int a4)
{
  char v4; // si
  ULONG_PTR v5; // r13
  _QWORD *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  int v10; // r14d
  unsigned int v11; // edi
  _DWORD *v12; // rcx
  bool v13; // zf
  _DWORD *v14; // rbx
  __int64 v15; // r15
  int v16; // r12d
  ULONG_PTR v17; // rsi
  __int64 result; // rax
  __int64 v19; // r8
  unsigned __int64 v20; // rdx
  unsigned int v21; // ecx
  __int64 v22; // rbx
  PVOID Pool; // rax
  struct _KTHREAD *v24; // r14
  unsigned __int64 v25; // r14
  __int64 v26; // r15
  int v27; // eax
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rsi
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // r15
  char v35; // bl
  __int64 v36; // r15
  int v37; // ebx
  char v38; // r14
  unsigned int v39; // edi
  unsigned int v40; // edi
  int v41; // edx
  unsigned int v42; // r14d
  unsigned __int64 v43; // rcx
  unsigned int v44; // edi
  int updated; // eax
  __int64 v46; // r13
  unsigned __int64 v47; // rbx
  unsigned __int8 v48; // al
  __int64 v49; // rcx
  unsigned int v50; // r14d
  __int64 v51; // rax
  int v52; // eax
  _DWORD *v53; // r14
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v55; // rcx
  int v56; // eax
  __int64 v57; // rax
  unsigned __int8 v58; // bl
  __int64 v59; // rcx
  signed __int64 *v60; // rbx
  __int64 *v61; // rsi
  __int64 *SharedProtos; // rax
  __int64 *v63; // rsi
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // rax
  unsigned int v67; // eax
  char v68; // r8
  int v69; // eax
  __int64 v70; // rax
  int HasRelocations; // eax
  unsigned int EffectivePagePriorityThread; // eax
  signed __int64 v73; // rdx
  int v74; // r9d
  unsigned __int64 v75; // r8
  int v76; // eax
  int v77; // r8d
  unsigned int v78; // eax
  int v79; // eax
  int PfnSlabType; // eax
  unsigned __int64 v81; // r10
  char v82; // al
  unsigned __int64 v83; // rax
  __int64 v84; // rax
  signed __int64 *v85; // rbx
  __int64 *v86; // rsi
  char BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v88; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v89[8]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR v90; // [rsp+58h] [rbp-A8h]
  __int64 SlabPage; // [rsp+60h] [rbp-A0h]
  __int64 v92; // [rsp+68h] [rbp-98h]
  int v93; // [rsp+70h] [rbp-90h]
  int v94; // [rsp+74h] [rbp-8Ch]
  unsigned int v95; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h]
  int v97; // [rsp+88h] [rbp-78h]
  unsigned int v98; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned __int64 v99; // [rsp+90h] [rbp-70h]
  unsigned __int64 v100; // [rsp+98h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+A0h] [rbp-60h]
  _DWORD *v102; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v103; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v104; // [rsp+B8h] [rbp-48h]
  __int64 v105; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v106; // [rsp+C8h] [rbp-38h]
  int v107; // [rsp+D0h] [rbp-30h] BYREF
  int v108; // [rsp+D4h] [rbp-2Ch]
  ULONG_PTR v109; // [rsp+D8h] [rbp-28h]
  unsigned __int64 NextDirectFixupProto; // [rsp+E0h] [rbp-20h]
  unsigned int v111; // [rsp+E8h] [rbp-18h]
  ULONG_PTR BugCheckParameter2; // [rsp+F0h] [rbp-10h]
  _DWORD *v113; // [rsp+F8h] [rbp-8h]
  __int64 v114; // [rsp+100h] [rbp+0h]
  _QWORD *v115; // [rsp+108h] [rbp+8h] BYREF
  __int64 v116; // [rsp+110h] [rbp+10h]
  _KPROCESS *Process; // [rsp+118h] [rbp+18h]
  ULONG_PTR v118; // [rsp+120h] [rbp+20h]
  _DWORD *v119; // [rsp+128h] [rbp+28h]
  __int128 v120; // [rsp+130h] [rbp+30h] BYREF
  __int64 v121; // [rsp+140h] [rbp+40h]
  __int128 v122; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v123[9]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v124[20]; // [rsp+1F0h] [rbp+F0h] BYREF

  v4 = a3;
  v93 = a3;
  v109 = a2;
  v5 = a1;
  v118 = a1;
  v107 = 0;
  v95 = a4;
  v122 = 0LL;
  memset_0(v123, 0, sizeof(v123));
  v6 = 0LL;
  v7 = *(_QWORD *)(v5 + 96);
  v8 = *(_WORD *)(v5 + 60) & 0x3FF;
  v105 = *(_QWORD *)v5;
  v9 = v7 & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = v4 & 4;
  v106 = v9;
  v11 = 0;
  v97 = v10;
  v114 = *((_QWORD *)qword_140E30208 + v8);
  if ( (*(_BYTE *)(v5 + 62) & 0xC) == 4 && (v4 & 4) == 0 )
  {
    v12 = (_DWORD *)(v5 + 56);
    goto LABEL_3;
  }
  v12 = (_DWORD *)(v5 + 56);
  v13 = (*(_DWORD *)(v5 + 56) & 0x800) == 0;
  v113 = (_DWORD *)(v5 + 56);
  if ( !v13 )
  {
LABEL_3:
    v113 = v12;
    v11 = 2;
  }
  DWORD1(v123[0]) = -1;
  CurrentThread = KeGetCurrentThread();
  v121 = 0LL;
  NextDirectFixupProto = 0LL;
  v94 = v4 & 0x10;
  v120 = 0LL;
  P = v123;
  if ( (v4 & 0x10) != 0 )
  {
    v11 = 0;
    *((_QWORD *)&v123[0] + 1) = qword_140E2EE78;
    *(_QWORD *)&v123[0] = 131LL;
  }
  else if ( (v4 & 4) != 0 )
  {
    MiInitializePageColorBase(
      (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
      3,
      (*v12 >> 20) & 0x7F,
      (__int64)&v122);
    v9 = v106;
    v6 = 0LL;
    v123[0] = 0LL;
    LODWORD(v123[0]) = 128;
  }
  v14 = (_DWORD *)(v5 + 128);
  v15 = -1LL;
  v102 = (_DWORD *)(v5 + 128);
  v16 = 0;
  v98 = 0;
  v17 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v116 = *(_QWORD *)(v5 + 136);
  v89[0] = 17;
  v90 = 0LL;
  BugCheckParameter2 = 0LL;
  SlabPage = -1LL;
  if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(v5 + 92) & 0xC0000) != 0 && !*(_QWORD *)(v9 + 64) )
  {
    result = MiGetSectionStrongImageReference(v9);
    v6 = 0LL;
    v16 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v111 = 0;
  if ( v10 )
  {
    NextDirectFixupProto = MiGetNextDirectFixupProto(v109, 0);
  }
  v19 = 1LL;
  v20 = v105;
  if ( DWORD1(v123[0]) == -1 )
  {
    goto LABEL_27;
  }
  v21 = *(_DWORD *)(v105 + 8);
  v22 = 511LL;
  if ( v21 < 0x1FF )
  {
    v22 = v21;
  }
  if ( (unsigned int)v22 <= LODWORD(v123[0]) >> 3 )
  {
    v14 = (_DWORD *)(v5 + 128);
    goto LABEL_27;
  }
  Pool = MiAllocatePool(0x42uLL, 8 * v22 + 16, 1818782029);
  v6 = 0LL;
  P = Pool;
  if ( Pool )
  {
    MiInitializePageHeatList((__int64)Pool, v123[0] & 1, (LODWORD(v123[0]) >> 1) & 3, v22);
    v14 = (_DWORD *)(v5 + 128);
    goto LABEL_25;
  }
  P = v123;
  v14 = (_DWORD *)(v5 + 128);
  while ( 1 )
  {
    v20 = v105;
    v19 = 1LL;
LABEL_27:
    if ( !v14 )
    {
      goto LABEL_132;
    }
    v25 = *((_QWORD *)v14 + 1);
    v26 = (__int64)(v25 - v116) >> 3;
    v119 = (_DWORD *)*((_QWORD *)v14 + 2);
    v27 = v14[8];
    v104 = v25;
    v92 = v26;
    if ( (v27 & 0x20000) != 0 )
    {
      if ( (v93 & 1) != 0 )
      {
        v24 = CurrentThread;
LABEL_272:
        v15 = SlabPage;
        goto LABEL_23;
      }
      if ( (*v113 & 0x8000000) != 0 )
      {
        v24 = CurrentThread;
        if ( (v93 & 0x16) != 0 )
        {
          goto LABEL_272;
        }
        --CurrentThread->SpecialApcDisable;
        v60 = (signed __int64 *)(v20 + 40);
        v61 = KeAbPreAcquire(v20 + 40, 0LL);
        if ( _InterlockedCompareExchange64(v60, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v60, 0, v61, (__int64)v60);
        }
        if ( v61 )
        {
          *((_BYTE *)v61 + 10) = 1;
        }
        if ( !*((_QWORD *)v102 + 3)
          || (SharedProtos = MiGetSharedProtos(v5, v95, (__int64)v102), (v63 = SharedProtos) == 0LL) )
        {
          if ( _InterlockedCompareExchange64(v60, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v60);
          }
          KeAbPostRelease((ULONG_PTR)v60);
          v13 = v24->SpecialApcDisable++ == -1;
          if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)v24->ApcState.ApcListHead[0].Flink != &v24->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          v15 = SlabPage;
LABEL_146:
          v6 = 0LL;
          goto LABEL_23;
        }
        ++*((_DWORD *)SharedProtos + 20);
        if ( _InterlockedCompareExchange64(v60, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v60);
        }
        KeAbPostRelease((ULONG_PTR)v60);
        v13 = v24->SpecialApcDisable++ == -1;
        if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)v24->ApcState.ApcListHead[0].Flink != &v24->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        v25 = v63[9];
        v11 |= 8u;
        v17 = v90;
        v14 = v102;
        v104 = v25;
      }
    }
    v28 = MiStartingOffset((__int64)v14, v25, v95);
    v29 = (unsigned int)v14[11];
    v6 = 0LL;
    v100 = v28;
    v30 = v25 + 8 * v29;
    v103 = v30;
    if ( !NextDirectFixupProto )
    {
      goto LABEL_30;
    }
    if ( NextDirectFixupProto < v30 )
    {
      break;
    }
    v15 = SlabPage;
LABEL_22:
    v24 = CurrentThread;
LABEL_23:
    if ( (v11 & 8) != 0 )
    {
      --v24->SpecialApcDisable;
      v85 = (signed __int64 *)(v105 + 40);
      v115 = v6;
      v86 = KeAbPreAcquire(v105 + 40, 0LL);
      if ( _InterlockedCompareExchange64(v85, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v85, 0, v86, (__int64)v85);
      }
      if ( v86 )
      {
        *((_BYTE *)v86 + 10) = 1;
      }
      MiDereferenceSubsectionProtos((__int64)v102, v95, (__int64 *)&v115);
      if ( _InterlockedCompareExchange64(v85, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v85);
      }
      KeAbPostRelease((ULONG_PTR)v85);
      v13 = v24->SpecialApcDisable++ == -1;
      if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)v24->ApcState.ApcListHead[0].Flink != &v24->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      MiFreeSubsectionProtos(&v115);
      v11 &= ~8u;
    }
    v14 = v119;
    v17 = v90;
    v102 = v119;
LABEL_25:
    v6 = 0LL;
  }
  v104 = NextDirectFixupProto;
  v59 = NextDirectFixupProto - v25;
  v25 = NextDirectFixupProto;
  v59 >>= 3;
  v26 = (unsigned int)(v59 + v26);
  v92 = v26;
  v100 = (v59 << 12) + v28;
LABEL_30:
  v99 = 0LL;
  while ( 1 )
  {
LABEL_31:
    if ( v25 >= v30 )
    {
LABEL_19:
      if ( v17 )
      {
        MiUnlockProtoPoolPage(v17, v89[0]);
        v6 = 0LL;
        v90 = 0LL;
      }
      v15 = SlabPage;
      if ( SlabPage != -1 )
      {
        MiReleaseFreshPage(48 * SlabPage - 0x220000000000LL);
        v24 = CurrentThread;
        v15 = -1LL;
        SlabPage = -1LL;
        goto LABEL_146;
      }
      goto LABEL_22;
    }
    if ( (v25 & 0xFFF) != 0 && v17 )
    {
      break;
    }
    if ( v17 )
    {
      MiUnlockProtoPoolPage(v17, v89[0]);
    }
    if ( (v11 & 2) != 0 )
    {
      v51 = MiLockProtoPoolPage(v25, v89);
    }
    else
    {
      v51 = MiCheckProtoPtePageState(v5, v25, 0, v89);
    }
    v6 = 0LL;
    v90 = v51;
    v17 = v51;
    if ( v51 )
    {
      v30 = v103;
      break;
    }
    if ( (v11 & 2) == 0 )
    {
      v55 = (unsigned __int64)(4096 - (unsigned int)(v25 & 0xFFF)) >> 3;
      v100 += v55 << 12;
      v26 = (unsigned int)(v55 + v26);
      v25 += 8 * v55;
      v92 = v26;
      v104 = v25;
LABEL_156:
      v30 = v103;
      continue;
    }
    MmAccessFault(2uLL, v25, 0, 0LL);
    v30 = v103;
    v6 = 0LL;
  }
  v31 = MiLockLeafPage((unsigned __int64 *)v25, 0);
  v6 = 0LL;
  v32 = v31;
  if ( !v31 )
  {
    if ( v97 )
    {
      dword_140E2D978 = 121;
      goto LABEL_130;
    }
    if ( (v11 & 2) != 0 )
    {
      if ( (*(_QWORD *)v25 & 0x400LL) != 0 || !(unsigned int)MiGetPagingFileOffset(*(_QWORD *)v25) )
      {
        v17 = v90;
        goto LABEL_38;
      }
      MiUnlockProtoPoolPage(v90, v89[0]);
      v17 = 0LL;
      v90 = 0LL;
      if ( (v93 & 2) != 0 )
      {
        HasRelocations = MiPageHasRelocations(*(_QWORD *)(v106 + 32), v26, 1);
        v6 = 0LL;
        if ( !HasRelocations )
        {
          goto LABEL_38;
        }
      }
      EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
      if ( EffectivePagePriorityThread > 5 )
      {
        EffectivePagePriorityThread = 5;
      }
      if ( v25 == v99 )
      {
        v75 = 4096LL;
      }
      else
      {
        v99 = v25;
        v75 = (__int64)(v30 - v25) >> 3 << 12;
      }
      v76 = MiPrefetchControlArea(v5, v73, v75, EffectivePagePriorityThread, v74, v95);
      v6 = 0LL;
      if ( v76 < 0 )
      {
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
        v6 = 0LL;
      }
      v16 = 0;
    }
    else
    {
      v17 = v90;
LABEL_38:
      if ( (_QWORD *)NextDirectFixupProto == v6 )
      {
        v30 = v103;
        v25 += 8LL;
        v26 = (unsigned int)(v26 + 1);
        v104 = v25;
        v100 += 4096LL;
        v92 = v26;
      }
      else
      {
        v83 = MiGetNextDirectFixupProto(v109, ++v111);
        NextDirectFixupProto = v83;
        v19 = v83;
        if ( !v83 )
        {
          if ( v17 )
          {
            MiUnlockProtoPoolPage(v17, v89[0]);
          }
          goto LABEL_131;
        }
        v30 = v103;
        if ( v83 >= v103 )
        {
          goto LABEL_19;
        }
        v84 = (__int64)(v83 - v25) >> 3;
        v26 = (unsigned int)(v84 + v26);
        v100 += v84 << 12;
        v92 = v26;
        if ( v17 )
        {
          if ( ((v19 ^ v25) & 0xFFFFFFFFFFFFF000uLL) != 0 )
          {
            MiUnlockProtoPoolPage(v17, v89[0]);
            v19 = NextDirectFixupProto;
            v6 = 0LL;
            v17 = 0LL;
            v90 = 0LL;
          }
        }
        v25 = v19;
        v104 = v19;
      }
    }
    goto LABEL_31;
  }
  v33 = *(_QWORD *)v25;
  v34 = *(_QWORD *)v25;
  if ( (*(_QWORD *)v25 & 1) == 0 && qword_140E2DE00 )
  {
    if ( (v33 & 0x10) != 0 )
    {
      v34 &= ~0x10uLL;
    }
    else
    {
      v34 = v33 & ~qword_140E2DE00;
    }
  }
  v35 = v93;
  v36 = (v34 >> 12) & 0xFFFFFFFFFFLL;
  if ( (v93 & 1) != 0 && ((*(_QWORD *)(v31 + 40) >> 60) & 7) == 3
    || (*(_DWORD *)(v31 + 16) & 0x400LL) == 0 && (v93 & 0x10) == 0 && (v11 & 2) == 0 )
  {
    goto LABEL_167;
  }
  if ( (*(_DWORD *)(v31 + 32) & 0x40000000) != 0 && v97 )
  {
    dword_140E2D978 = 122;
    goto LABEL_129;
  }
  if ( (*(_BYTE *)(v31 + 35) & 0x10) != 0 )
  {
    if ( !v97 )
    {
LABEL_167:
      _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v17 = v90;
      LODWORD(v26) = v92;
      goto LABEL_38;
    }
    dword_140E2D978 = 123;
LABEL_129:
    _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_130:
    MiUnlockProtoPoolPage(v90, v89[0]);
    v16 = -1073740023;
LABEL_131:
    v15 = SlabPage;
    goto LABEL_132;
  }
  if ( (v33 & 1) == 0 && (*(_BYTE *)(v31 + 34) & 0x20) != 0 )
  {
    memset_0(v124, 0, 0x98uLL);
    v6 = 0LL;
    if ( v94 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_96;
    }
    if ( (v35 & 2) != 0 && (*(_DWORD *)(v5 + 56) & 2) == 0 )
    {
      MiDeleteTransitionPte((__int64 *)v25, v32, 0x11u, 0);
      v17 = v90;
      v6 = 0LL;
      LODWORD(v26) = v92;
      goto LABEL_38;
    }
    MiInitializePageFaultPacket(0LL, 0LL, 0, 0LL, 0LL, (__int64)v124);
    v107 = v77 + 1;
    MiObtainProtoReference(v90, v77 + 1);
    MiWaitForCollidedFaultComplete(v124, v32, v90, v89[0], &v107);
    LODWORD(v26) = v92;
    v6 = 0LL;
    v17 = 0LL;
    v90 = 0LL;
    v16 = 0;
    goto LABEL_156;
  }
  if ( v94 )
  {
    if ( (v33 & 1) != 0 )
    {
      goto LABEL_167;
    }
    v64 = *(_QWORD *)(v31 + 16);
    v65 = v64 >> 11;
    v66 = v64 >> 3;
    if ( (*(_QWORD *)(v32 + 16) & 0x400LL) != 0 )
    {
      LOBYTE(v66) = v65;
    }
    if ( (v66 & 1) == 0 )
    {
      goto LABEL_167;
    }
  }
  v37 = 8;
  v108 = 8;
  if ( (v33 & 1) != 0 )
  {
    goto LABEL_52;
  }
  if ( (unsigned int)MiGetPfnSlabType(v32) == 9 && (*(_DWORD *)(v32 + 32) & 0x8000000) != 0 )
  {
    v37 = HIBYTE(*(_DWORD *)(v32 + 32)) & 7;
    v108 = v37;
  }
  if ( (MiUnlinkPageFromListEx(v32, 0) & 3) != 0 )
  {
    MiDiscardTransitionPteEx(v32, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v17 = v90;
    LODWORD(v26) = v92;
    v30 = v103;
    v6 = 0LL;
    if ( (v11 & 2) == 0 )
    {
      goto LABEL_38;
    }
    goto LABEL_31;
  }
  *(_QWORD *)(v32 + 24) &= 0xC000000000000000uLL;
LABEL_52:
  v38 = v93;
  if ( (v93 & 0x11) == 1
    && *(char *)(v32 + 35) >= 0
    && (v67 = MI_NODE_FROM_PFN(v32), (unsigned int)MiUseSlabAllocator(v114, v102, *(_QWORD *)(v32 + 16), v67, &v98))
    && v98 <= 4
    && ((unsigned int)MiGetPfnSlabType(v32) == 9 || !(unsigned int)MiCheckSlabPage(v32, v98, 4)) )
  {
    v39 = v11 | 0x10;
  }
  else
  {
    v39 = v11 & 0xFFFFFFEF;
  }
  MiAddLockedPageCharge(v32, 1);
  if ( v94 )
  {
    v39 &= ~0x40u;
  }
  else
  {
    if ( (v39 & 0x80u) != 0 || (HvlEnlightenments & 0x200000) == 0 )
    {
      goto LABEL_57;
    }
    v70 = *(_QWORD *)(v32 + 16) >> 3;
    if ( (*(_QWORD *)(v32 + 16) & 0x400LL) != 0 )
    {
      LOBYTE(v70) = *(_QWORD *)(v32 + 16) >> 11;
    }
    if ( (v70 & 1) == 0 )
    {
LABEL_57:
      v40 = v39 & 0xFFFFFFDF;
      goto LABEL_58;
    }
  }
  v40 = v39 | 0x20;
LABEL_58:
  _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v90, v89[0]);
  v41 = 0;
  v90 = 0LL;
  if ( (v40 & 0x20) != 0 )
  {
    v68 = v38;
    v42 = v92;
    v69 = MiWalkEntireImagePageNeedsProcessing(v106, v92, v68);
    v41 = 0;
    if ( v69 )
    {
      if ( v94 )
      {
        MiAddPageToHeatList((unsigned int *)P, v36, 3);
        v40 |= 0x40u;
      }
      else
      {
        MiWalkEntireImage(v5, v109, v93 | 0x10, v95);
        v40 |= 0x80u;
      }
      v41 = 0;
    }
  }
  else
  {
    v42 = v92;
  }
  v43 = *(_QWORD *)(v32 + 40);
  if ( (v43 & 0x20000000000000LL) != 0 )
  {
    v44 = v40 | 1;
  }
  else
  {
    v44 = v40 & 0xFFFFFFFE;
  }
  if ( v94 )
  {
    v16 = 0;
    goto LABEL_69;
  }
  if ( v97 )
  {
    v56 = MiPageHasRelocations(*(_QWORD *)(v106 + 32), v42, 1);
    v41 = 0;
    if ( !v56 )
    {
      goto LABEL_69;
    }
    v53 = P;
    v57 = MiSplitDirectMapPage(v102, (__int64)&v122, v36, (unsigned int *)P, (__int64 *)&v120);
    if ( v57 == -1 )
    {
      dword_140E2D978 = 120;
      v58 = MiLockPageInline(v32);
      if ( (unsigned int)MiRemoveLockedPageCharge(v32) )
      {
        MiPfnReferenceCountIsZero(v32, v36);
      }
      MiUnlockPage(v32, v58);
      v15 = SlabPage;
      v16 = -1073740023;
      goto LABEL_133;
    }
    v32 = 48 * v57 - 0x220000000000LL;
    v36 = v57;
LABEL_171:
    v41 = 0;
    goto LABEL_69;
  }
  if ( (v93 & 2) != 0 )
  {
    if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(v5 + 92) & 0xC0000) != 0 && ((v43 >> 60) & 7) == 3 )
    {
      v52 = VslApplySecureImageFixups(*(_QWORD *)(v106 + 64), v42, v36);
      v41 = 0;
      v16 = v52;
      if ( v52 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x51511uLL, v52, v36, v5);
      }
      goto LABEL_69;
    }
    updated = MiRelocateImagePfn((__int64 *)v5, v109, v42, v36, 0LL, v88, 65);
LABEL_67:
    v41 = 0;
    v16 = updated;
    if ( updated )
    {
      if ( updated == 1 )
      {
        v16 = 0;
      }
    }
    else
    {
      v44 |= 4u;
    }
    goto LABEL_69;
  }
  if ( (v93 & 8) == 0 )
  {
    if ( (v93 & 0x20) != 0 )
    {
      MiApplyDebuggerPatches(v5, 0LL, v42, v36, 1);
    }
    else
    {
      v16 = MiValidateImagePfn(
              v5,
              v100,
              (__int64)Process,
              v42,
              BugCheckParameter4,
              (v102[8] >> 1) & 0x1F,
              v36,
              0x4000000,
              0);
    }
    goto LABEL_171;
  }
  if ( (MiFlags & 0x2000) == 0 || (*(_DWORD *)(v5 + 92) & 0xC0000) == 0 || ((v43 >> 60) & 7) != 3 )
  {
    updated = MiUpdateImagePfnImportRelocations(v5, v109, v42, v36);
    goto LABEL_67;
  }
  v79 = VslApplySecureImageFixups(*(_QWORD *)(v106 + 64), v42, v36);
  v41 = 0;
  v16 = v79;
  if ( v79 < 0 )
  {
    KeBugCheckEx(0x1Au, 0x51512uLL, v79, v36, v5);
  }
LABEL_69:
  if ( v37 != 8 && !BugCheckParameter2 && (v44 & 1) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v41) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v41);
    }
    BugCheckParameter2 = (ULONG_PTR)MiCreateDecayPfn();
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( (v44 & 0x10) != 0 && SlabPage == -1 )
  {
    v78 = MI_PAGE_TO_FULL_COLOR(v36);
    SlabPage = MiGetSlabPage(v114, v98, v78, 0, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
    if ( SlabPage == -1 )
    {
      v44 &= ~0x10u;
    }
  }
  v46 = 0LL;
  v47 = 0LL;
  v48 = MiLockPageInline(v32);
  v49 = *(_QWORD *)(v32 + 24);
  v89[0] = v48;
  if ( (v49 & 0x4000000000000000LL) != 0 )
  {
    if ( (v44 & 0x10) != 0 )
    {
      v44 &= ~0x10u;
    }
  }
  else if ( (v44 & 0x40) != 0 )
  {
    MiSetActivePfnHeat(v32, 0);
  }
  v50 = v44 & 0xFFFFFFEF;
  if ( *(char *)(v32 + 35) >= 0 )
  {
    v50 = v44;
  }
  if ( ((v93 & 8) != 0 || (v93 & 0x12) == 2) && (*(_QWORD *)(v32 + 16) & 0x400LL) == 0 )
  {
    v47 = MiCaptureDirtyBitToPfn(v32);
    v46 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v32 + 40) >> 43) & 0x3FFLL));
  }
  v11 = v50;
  if ( (v50 & 0x10) != 0 && (*(_BYTE *)(v32 + 34) & 7) == 6 )
  {
    MiTrimSharedPage(v32, v89[0], 0);
    MiLockPageInline(v32);
    if ( (*(_QWORD *)(v32 + 24) & 0x4000000000000000LL) != 0 )
    {
      v11 = v50 & 0xFFFFFFEF;
    }
  }
  if ( (unsigned int)MiRemoveLockedPageCharge(v32) )
  {
    if ( (v11 & 1) == 0
      && v108 != 8
      && (*(_BYTE *)(v32 + 34) & 0x10) == 0
      && (*(_QWORD *)(v32 + 24) & 0x4000000000000000LL) == 0
      && (v11 & 0x10) == 0 )
    {
      if ( BugCheckParameter2 )
      {
        MiInsertProtectedStandbyPage(BugCheckParameter2, v32);
      }
      else
      {
        MiPfnReferenceCountIsZero(v32, v36);
      }
      MiUnlockPage(v32, v89[0]);
      v89[0] = 17;
LABEL_85:
      v15 = SlabPage;
      goto LABEL_86;
    }
    MiPfnReferenceCountIsZero(v32, v36);
  }
  if ( (v11 & 0x10) == 0
    || (unsigned __int8)((*(_BYTE *)(v32 + 34) & 7) - 2) > 1u
    || (unsigned __int16)*(_DWORD *)(v32 + 32)
    || *(char *)(v32 + 35) < 0 )
  {
    goto LABEL_85;
  }
  v15 = SlabPage;
  if ( (unsigned int)MiGetPfnSlabType(48 * SlabPage - 0x220000000000LL) != 9 )
  {
    PfnSlabType = MiGetPfnSlabType(v32);
    v82 = MiReplaceTransitionPage(v32, v81, PfnSlabType, 0);
    v11 ^= ((unsigned __int8)v11 ^ (unsigned __int8)(16 * v82)) & 0x10;
    if ( (v82 & 1) != 0 )
    {
      v15 = -1LL;
      *(_QWORD *)(v32 + 16) = CLFS_LSN_NULL_EXT;
      SlabPage = -1LL;
      MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v32 + 16));
      MiReleaseFreshPageLocked(v32);
    }
  }
LABEL_86:
  if ( v89[0] != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v6 = 0LL;
  if ( v47 )
  {
    MiReleasePageFileInfo(v46, v47, 1);
    v6 = 0LL;
  }
  LOBYTE(v20) = v89[0];
  if ( v89[0] != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v89[0]);
      v6 = 0LL;
    }
    __writecr8(v89[0]);
    v89[0] = 17;
  }
  if ( v16 >= 0 )
  {
    v25 = v104;
    v5 = v118;
LABEL_96:
    v17 = v90;
    LODWORD(v26) = v92;
    goto LABEL_38;
  }
  dword_140E2D978 = (v16 != -1073741670) + 113;
LABEL_132:
  v53 = P;
LABEL_133:
  if ( BugCheckParameter2 )
  {
    MiDecayPfnFullyInitialized(BugCheckParameter2, 0);
  }
  if ( (unsigned int)(v53[1] - 1) <= 0xFFFFFFFD )
  {
    MiIssuePageHeatList(v53, v20, (_QWORD *)v19, (unsigned __int64)v6);
  }
  if ( v121 )
  {
    MiFlushFileOnlyDeleteChain((__int64)&v120);
  }
  if ( v53 != (_DWORD *)v123 )
  {
    ExFreePoolWithTag(v53, 0);
  }
  if ( v15 != -1 )
  {
    MiReleaseFreshPage(48 * v15 - 0x220000000000LL);
  }
  return (unsigned int)v16;
}
