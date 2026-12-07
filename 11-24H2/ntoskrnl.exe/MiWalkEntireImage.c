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
  __int64 v20; // rdx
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
  __int64 v32; // r8
  __int64 v33; // rsi
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // r15
  char v36; // bl
  __int64 v37; // r15
  __int64 v38; // rdx
  int v39; // ebx
  char v40; // r14
  unsigned int v41; // edi
  unsigned int v42; // edi
  int v43; // edx
  unsigned int v44; // r14d
  unsigned __int64 v45; // rcx
  unsigned int v46; // edi
  int updated; // eax
  __int64 v48; // r13
  unsigned __int64 v49; // rbx
  unsigned __int8 v50; // al
  __int64 v51; // rcx
  unsigned int v52; // r14d
  __int64 v53; // rax
  int v54; // eax
  _DWORD *v55; // r14
  unsigned __int8 CurrentIrql; // bl
  __int64 v57; // rdx
  unsigned __int64 v58; // rcx
  int v59; // eax
  __int64 v60; // rax
  unsigned __int8 v61; // bl
  __int64 v62; // rcx
  signed __int64 *v63; // rbx
  __int64 *v64; // rsi
  __int64 *SharedProtos; // rax
  __int64 *v66; // rsi
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rax
  unsigned int v69; // eax
  char v70; // r8
  int v71; // eax
  __int64 v72; // rax
  int HasRelocations; // eax
  unsigned int EffectivePagePriorityThread; // eax
  signed __int64 v75; // rdx
  int v76; // r9d
  unsigned __int64 v77; // r8
  int v78; // eax
  int v79; // r8d
  int v80; // eax
  int v81; // eax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r9
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  int PfnSlabType; // eax
  ULONG_PTR v89; // r10
  char v90; // al
  unsigned __int64 v91; // rax
  __int64 v92; // rax
  signed __int64 *v93; // rbx
  __int64 *v94; // rsi
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // r8
  char BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v99; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v100[8]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR v101; // [rsp+58h] [rbp-A8h]
  __int64 SlabPage; // [rsp+60h] [rbp-A0h]
  __int64 v103; // [rsp+68h] [rbp-98h]
  int v104; // [rsp+70h] [rbp-90h]
  int v105; // [rsp+74h] [rbp-8Ch]
  unsigned int v106; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h]
  unsigned int v108; // [rsp+88h] [rbp-78h]
  unsigned int v109; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned __int64 v110; // [rsp+90h] [rbp-70h]
  unsigned __int64 v111; // [rsp+98h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+A0h] [rbp-60h]
  _DWORD *v113; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v114; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v115; // [rsp+B8h] [rbp-48h]
  __int64 v116; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v117; // [rsp+C8h] [rbp-38h]
  int v118; // [rsp+D0h] [rbp-30h] BYREF
  int v119; // [rsp+D4h] [rbp-2Ch]
  ULONG_PTR v120; // [rsp+D8h] [rbp-28h]
  unsigned __int64 NextDirectFixupProto; // [rsp+E0h] [rbp-20h]
  unsigned int v122; // [rsp+E8h] [rbp-18h]
  ULONG_PTR BugCheckParameter2; // [rsp+F0h] [rbp-10h]
  _DWORD *v124; // [rsp+F8h] [rbp-8h]
  __int64 v125; // [rsp+100h] [rbp+0h]
  _QWORD *v126; // [rsp+108h] [rbp+8h] BYREF
  __int64 v127; // [rsp+110h] [rbp+10h]
  _KPROCESS *Process; // [rsp+118h] [rbp+18h]
  ULONG_PTR v129; // [rsp+120h] [rbp+20h]
  _DWORD *v130; // [rsp+128h] [rbp+28h]
  __int128 v131; // [rsp+130h] [rbp+30h] BYREF
  __int64 v132; // [rsp+140h] [rbp+40h]
  __int128 v133; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v134[9]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v135[20]; // [rsp+1F0h] [rbp+F0h] BYREF

  v4 = a3;
  v104 = a3;
  v120 = a2;
  v5 = a1;
  v129 = a1;
  v118 = 0;
  v106 = a4;
  v133 = 0LL;
  memset_0(v134, 0, sizeof(v134));
  v6 = 0LL;
  v7 = *(_QWORD *)(v5 + 96);
  v8 = *(_WORD *)(v5 + 60) & 0x3FF;
  v116 = *(_QWORD *)v5;
  v9 = v7 & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = v4 & 4;
  v117 = v9;
  v11 = 0;
  v108 = v10;
  v125 = *((_QWORD *)qword_140E30108 + v8);
  if ( (*(_BYTE *)(v5 + 62) & 0xC) == 4 && (v4 & 4) == 0 )
  {
    v12 = (_DWORD *)(v5 + 56);
    goto LABEL_3;
  }
  v12 = (_DWORD *)(v5 + 56);
  v13 = (*(_DWORD *)(v5 + 56) & 0x800) == 0;
  v124 = (_DWORD *)(v5 + 56);
  if ( !v13 )
  {
LABEL_3:
    v124 = v12;
    v11 = 2;
  }
  DWORD1(v134[0]) = -1;
  CurrentThread = KeGetCurrentThread();
  v132 = 0LL;
  NextDirectFixupProto = 0LL;
  v105 = v4 & 0x10;
  v131 = 0LL;
  P = v134;
  if ( (v4 & 0x10) != 0 )
  {
    v11 = 0;
    *((_QWORD *)&v134[0] + 1) = qword_140E2ED78;
    *(_QWORD *)&v134[0] = 131LL;
  }
  else if ( (v4 & 4) != 0 )
  {
    MiInitializePageColorBase(
      (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
      3,
      (*v12 >> 20) & 0x7F,
      (__int64)&v133);
    v9 = v117;
    v6 = 0LL;
    v134[0] = 0LL;
    LODWORD(v134[0]) = 128;
  }
  v14 = (_DWORD *)(v5 + 128);
  v15 = -1LL;
  v113 = (_DWORD *)(v5 + 128);
  v16 = 0;
  v109 = 0;
  v17 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v127 = *(_QWORD *)(v5 + 136);
  v100[0] = 17;
  v101 = 0LL;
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
  v122 = 0;
  if ( v10 )
  {
    NextDirectFixupProto = MiGetNextDirectFixupProto(v120, 0);
  }
  v19 = 1LL;
  v20 = v116;
  if ( DWORD1(v134[0]) == -1 )
  {
    goto LABEL_27;
  }
  v21 = *(_DWORD *)(v116 + 8);
  v22 = 511LL;
  if ( v21 < 0x1FF )
  {
    v22 = v21;
  }
  if ( (unsigned int)v22 <= LODWORD(v134[0]) >> 3 )
  {
    v14 = (_DWORD *)(v5 + 128);
    goto LABEL_27;
  }
  Pool = MiAllocatePool(0x42uLL, 8 * v22 + 16, 1818782029);
  v6 = 0LL;
  P = Pool;
  if ( Pool )
  {
    MiInitializePageHeatList((__int64)Pool, v134[0] & 1, (LODWORD(v134[0]) >> 1) & 3, v22);
    v14 = (_DWORD *)(v5 + 128);
    goto LABEL_25;
  }
  P = v134;
  v14 = (_DWORD *)(v5 + 128);
  while ( 1 )
  {
    v20 = v116;
    v19 = 1LL;
LABEL_27:
    if ( !v14 )
    {
      goto LABEL_132;
    }
    v25 = *((_QWORD *)v14 + 1);
    v26 = (__int64)(v25 - v127) >> 3;
    v130 = (_DWORD *)*((_QWORD *)v14 + 2);
    v27 = v14[8];
    v115 = v25;
    v103 = v26;
    if ( (v27 & 0x20000) != 0 )
    {
      if ( (v104 & 1) != 0 )
      {
        v24 = CurrentThread;
LABEL_272:
        v15 = SlabPage;
        goto LABEL_23;
      }
      if ( (*v124 & 0x8000000) != 0 )
      {
        v24 = CurrentThread;
        if ( (v104 & 0x16) != 0 )
        {
          goto LABEL_272;
        }
        --CurrentThread->SpecialApcDisable;
        v63 = (signed __int64 *)(v20 + 40);
        v64 = KeAbPreAcquire(v20 + 40, 0LL, 0LL);
        if ( _InterlockedCompareExchange64(v63, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v63, 0, v64, (__int64)v63);
        }
        if ( v64 )
        {
          *((_BYTE *)v64 + 10) = 1;
        }
        if ( !*((_QWORD *)v113 + 3)
          || (SharedProtos = MiGetSharedProtos(v5, v106, (__int64)v113), (v66 = SharedProtos) == 0LL) )
        {
          if ( _InterlockedCompareExchange64(v63, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v63);
          }
          KeAbPostRelease((ULONG_PTR)v63);
          v13 = v24->SpecialApcDisable++ == -1;
          if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)v24->ApcState.ApcListHead[0].Flink != &v24->152 )
          {
            KiCheckForKernelApcDelivery(v83, v82, 1LL, v84);
          }
          v15 = SlabPage;
LABEL_146:
          v6 = 0LL;
          goto LABEL_23;
        }
        ++*((_DWORD *)SharedProtos + 20);
        if ( _InterlockedCompareExchange64(v63, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v63);
        }
        KeAbPostRelease((ULONG_PTR)v63);
        v13 = v24->SpecialApcDisable++ == -1;
        if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)v24->ApcState.ApcListHead[0].Flink != &v24->152 )
        {
          KiCheckForKernelApcDelivery(v86, v85, v87, 1LL);
        }
        v25 = v66[9];
        v11 |= 8u;
        v17 = v101;
        v14 = v113;
        v115 = v25;
      }
    }
    v28 = MiStartingOffset((__int64)v14, v25, v106);
    v29 = (unsigned int)v14[11];
    v6 = 0LL;
    v111 = v28;
    v30 = v25 + 8 * v29;
    v114 = v30;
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
      v93 = (signed __int64 *)(v116 + 40);
      v126 = v6;
      v94 = KeAbPreAcquire(v116 + 40, 0LL, 0LL);
      if ( _InterlockedCompareExchange64(v93, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v93, 0, v94, (__int64)v93);
      }
      if ( v94 )
      {
        *((_BYTE *)v94 + 10) = 1;
      }
      MiDereferenceSubsectionProtos((__int64)v113, v106, (__int64 *)&v126);
      if ( _InterlockedCompareExchange64(v93, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v93);
      }
      KeAbPostRelease((ULONG_PTR)v93);
      v13 = v24->SpecialApcDisable++ == -1;
      if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)v24->ApcState.ApcListHead[0].Flink != &v24->152 )
      {
        KiCheckForKernelApcDelivery(v96, v95, v97, 1LL);
      }
      MiFreeSubsectionProtos(&v126);
      v11 &= ~8u;
    }
    v14 = v130;
    v17 = v101;
    v113 = v130;
LABEL_25:
    v6 = 0LL;
  }
  v115 = NextDirectFixupProto;
  v62 = NextDirectFixupProto - v25;
  v25 = NextDirectFixupProto;
  v62 >>= 3;
  v26 = (unsigned int)(v62 + v26);
  v103 = v26;
  v111 = (v62 << 12) + v28;
LABEL_30:
  v110 = 0LL;
  while ( 1 )
  {
LABEL_31:
    if ( v25 >= v30 )
    {
LABEL_19:
      if ( v17 )
      {
        MiUnlockProtoPoolPage(v17, v100[0]);
        v6 = 0LL;
        v101 = 0LL;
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
      MiUnlockProtoPoolPage(v17, v100[0]);
    }
    if ( (v11 & 2) != 0 )
    {
      v53 = MiLockProtoPoolPage(v25, v100);
    }
    else
    {
      v53 = MiCheckProtoPtePageState(v5, v25, 0, v100);
    }
    v6 = 0LL;
    v101 = v53;
    v17 = v53;
    if ( v53 )
    {
      v30 = v114;
      break;
    }
    if ( (v11 & 2) == 0 )
    {
      v58 = (unsigned __int64)(4096 - (unsigned int)(v25 & 0xFFF)) >> 3;
      v111 += v58 << 12;
      v26 = (unsigned int)(v58 + v26);
      v25 += 8 * v58;
      v103 = v26;
      v115 = v25;
LABEL_156:
      v30 = v114;
      continue;
    }
    MmAccessFault(2uLL, v25);
    v30 = v114;
    v6 = 0LL;
  }
  v31 = MiLockLeafPage((unsigned __int64 *)v25, 0);
  v6 = 0LL;
  v33 = v31;
  if ( !v31 )
  {
    if ( v108 )
    {
      dword_140E2D878 = 121;
      goto LABEL_130;
    }
    if ( (v11 & 2) != 0 )
    {
      if ( (*(_QWORD *)v25 & 0x400LL) != 0 || !(unsigned int)MiGetPagingFileOffset(*(_QWORD *)v25) )
      {
        v17 = v101;
        goto LABEL_38;
      }
      MiUnlockProtoPoolPage(v101, v100[0]);
      v17 = 0LL;
      v101 = 0LL;
      if ( (v104 & 2) != 0 )
      {
        HasRelocations = MiPageHasRelocations(*(__int64 **)(v117 + 32), v26, 1);
        v6 = 0LL;
        if ( !HasRelocations )
        {
          goto LABEL_38;
        }
      }
      EffectivePagePriorityThread = MiGetEffectivePagePriorityThread(
                                      (__int64)CurrentThread,
                                      (unsigned int)((_DWORD)v26 << 12));
      if ( EffectivePagePriorityThread > 5 )
      {
        EffectivePagePriorityThread = 5;
      }
      if ( v25 == v110 )
      {
        v77 = 4096LL;
      }
      else
      {
        v110 = v25;
        v77 = (__int64)(v30 - v25) >> 3 << 12;
      }
      v78 = MiPrefetchControlArea(v5, v75, v77, EffectivePagePriorityThread, v76, v106);
      v6 = 0LL;
      if ( v78 < 0 )
      {
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
        v6 = 0LL;
      }
      v16 = 0;
    }
    else
    {
      v17 = v101;
LABEL_38:
      if ( (_QWORD *)NextDirectFixupProto == v6 )
      {
        v30 = v114;
        v25 += 8LL;
        v26 = (unsigned int)(v26 + 1);
        v115 = v25;
        v111 += 4096LL;
        v103 = v26;
      }
      else
      {
        v91 = MiGetNextDirectFixupProto(v120, ++v122);
        NextDirectFixupProto = v91;
        v19 = v91;
        if ( !v91 )
        {
          if ( v17 )
          {
            MiUnlockProtoPoolPage(v17, v100[0]);
          }
          goto LABEL_131;
        }
        v30 = v114;
        if ( v91 >= v114 )
        {
          goto LABEL_19;
        }
        v92 = (__int64)(v91 - v25) >> 3;
        v26 = (unsigned int)(v92 + v26);
        v111 += v92 << 12;
        v103 = v26;
        if ( v17 )
        {
          if ( ((v19 ^ v25) & 0xFFFFFFFFFFFFF000uLL) != 0 )
          {
            MiUnlockProtoPoolPage(v17, v100[0]);
            v19 = NextDirectFixupProto;
            v6 = 0LL;
            v17 = 0LL;
            v101 = 0LL;
          }
        }
        v25 = v19;
        v115 = v19;
      }
    }
    goto LABEL_31;
  }
  v34 = *(_QWORD *)v25;
  v35 = *(_QWORD *)v25;
  if ( (*(_QWORD *)v25 & 1) == 0 && qword_140E2DD00 )
  {
    if ( (v34 & 0x10) != 0 )
    {
      v35 &= ~0x10uLL;
    }
    else
    {
      v35 = v34 & ~qword_140E2DD00;
    }
  }
  v36 = v104;
  v37 = (v35 >> 12) & 0xFFFFFFFFFFLL;
  if ( (v104 & 1) != 0 && ((*(_QWORD *)(v31 + 40) >> 60) & 7) == 3
    || (*(_DWORD *)(v31 + 16) & 0x400LL) == 0 && (v104 & 0x10) == 0 && (v11 & 2) == 0 )
  {
    goto LABEL_167;
  }
  v38 = v108;
  if ( (*(_DWORD *)(v31 + 32) & 0x40000000) != 0 && v108 )
  {
    dword_140E2D878 = 122;
    goto LABEL_129;
  }
  if ( (*(_BYTE *)(v31 + 35) & 0x10) != 0 )
  {
    if ( !v108 )
    {
LABEL_167:
      _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v17 = v101;
      LODWORD(v26) = v103;
      goto LABEL_38;
    }
    dword_140E2D878 = 123;
LABEL_129:
    _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_130:
    MiUnlockProtoPoolPage(v101, v100[0]);
    v16 = -1073740023;
LABEL_131:
    v15 = SlabPage;
    goto LABEL_132;
  }
  if ( (v34 & 1) == 0 && (*(_BYTE *)(v31 + 34) & 0x20) != 0 )
  {
    memset_0(v135, 0, 0x98uLL);
    v6 = 0LL;
    if ( v105 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_96;
    }
    if ( (v36 & 2) != 0 && (*(_DWORD *)(v5 + 56) & 2) == 0 )
    {
      MiDeleteTransitionPte((__int64 *)v25, v33, 0x11u, 0);
      v17 = v101;
      v6 = 0LL;
      LODWORD(v26) = v103;
      goto LABEL_38;
    }
    MiInitializePageFaultPacket(0LL, 0LL, 0, 0LL, 0LL, (__int64)v135);
    v118 = v79 + 1;
    MiObtainProtoReference(v101, v79 + 1);
    MiWaitForCollidedFaultComplete(v135, v33, v101, v100[0], &v118);
    LODWORD(v26) = v103;
    v6 = 0LL;
    v17 = 0LL;
    v101 = 0LL;
    v16 = 0;
    goto LABEL_156;
  }
  if ( v105 )
  {
    if ( (v34 & 1) != 0 )
    {
      goto LABEL_167;
    }
    v67 = *(_QWORD *)(v31 + 16);
    v32 = *(_QWORD *)(v33 + 16);
    v38 = v67 >> 11;
    v68 = v67 >> 3;
    if ( (v32 & 0x400) != 0 )
    {
      LOBYTE(v68) = v38;
    }
    if ( (v68 & 1) == 0 )
    {
      goto LABEL_167;
    }
  }
  v39 = 8;
  v119 = 8;
  if ( (v34 & 1) != 0 )
  {
    goto LABEL_52;
  }
  if ( (unsigned int)MiGetPfnSlabType(v33, v38, v32, 0LL) == 9 && (*(_DWORD *)(v33 + 32) & 0x8000000) != 0 )
  {
    v39 = HIBYTE(*(_DWORD *)(v33 + 32)) & 7;
    v119 = v39;
  }
  if ( (MiUnlinkPageFromListEx(v33, 0) & 3) != 0 )
  {
    MiDiscardTransitionPteEx(v33, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v17 = v101;
    LODWORD(v26) = v103;
    v30 = v114;
    v6 = 0LL;
    if ( (v11 & 2) == 0 )
    {
      goto LABEL_38;
    }
    goto LABEL_31;
  }
  *(_QWORD *)(v33 + 24) &= 0xC000000000000000uLL;
LABEL_52:
  v40 = v104;
  if ( (v104 & 0x11) == 1
    && *(char *)(v33 + 35) >= 0
    && (v69 = MI_NODE_FROM_PFN(v33), (unsigned int)MiUseSlabAllocator(v125, v113, *(_QWORD *)(v33 + 16), v69, &v109))
    && v109 <= 4
    && ((unsigned int)MiGetPfnSlabType(v33) == 9 || !(unsigned int)MiCheckSlabPage(v33, v109, 4)) )
  {
    v41 = v11 | 0x10;
  }
  else
  {
    v41 = v11 & 0xFFFFFFEF;
  }
  MiAddLockedPageCharge(v33, 1);
  if ( v105 )
  {
    v41 &= ~0x40u;
  }
  else
  {
    if ( (v41 & 0x80u) != 0 || (HvlEnlightenments & 0x200000) == 0 )
    {
      goto LABEL_57;
    }
    v72 = *(_QWORD *)(v33 + 16) >> 3;
    if ( (*(_QWORD *)(v33 + 16) & 0x400LL) != 0 )
    {
      LOBYTE(v72) = *(_QWORD *)(v33 + 16) >> 11;
    }
    if ( (v72 & 1) == 0 )
    {
LABEL_57:
      v42 = v41 & 0xFFFFFFDF;
      goto LABEL_58;
    }
  }
  v42 = v41 | 0x20;
LABEL_58:
  _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v101, v100[0]);
  v43 = 0;
  v101 = 0LL;
  if ( (v42 & 0x20) != 0 )
  {
    v70 = v40;
    v44 = v103;
    v71 = MiWalkEntireImagePageNeedsProcessing(v117, v103, v70);
    v43 = 0;
    if ( v71 )
    {
      if ( v105 )
      {
        MiAddPageToHeatList(P, v37, 3LL);
        v42 |= 0x40u;
      }
      else
      {
        MiWalkEntireImage(v5, v120, v104 | 0x10u, v106);
        v42 |= 0x80u;
      }
      v43 = 0;
    }
  }
  else
  {
    v44 = v103;
  }
  v45 = *(_QWORD *)(v33 + 40);
  if ( (v45 & 0x20000000000000LL) != 0 )
  {
    v46 = v42 | 1;
  }
  else
  {
    v46 = v42 & 0xFFFFFFFE;
  }
  if ( v105 )
  {
    v16 = 0;
    goto LABEL_69;
  }
  if ( v108 )
  {
    v59 = MiPageHasRelocations(*(__int64 **)(v117 + 32), v44, 1);
    v43 = 0;
    if ( !v59 )
    {
      goto LABEL_69;
    }
    v55 = P;
    v60 = MiSplitDirectMapPage(v113, (__int64)&v133, v37, (__int64)P, (__int64 *)&v131);
    if ( v60 == -1 )
    {
      dword_140E2D878 = 120;
      v61 = MiLockPageInline(v33);
      if ( (unsigned int)MiRemoveLockedPageCharge(v33) )
      {
        MiPfnReferenceCountIsZero(v33, v37);
      }
      MiUnlockPage(v33, v61);
      v15 = SlabPage;
      v16 = -1073740023;
      goto LABEL_133;
    }
    v33 = 48 * v60 - 0x220000000000LL;
    v37 = v60;
LABEL_171:
    v43 = 0;
    goto LABEL_69;
  }
  if ( (v104 & 2) != 0 )
  {
    if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(v5 + 92) & 0xC0000) != 0 && ((v45 >> 60) & 7) == 3 )
    {
      v54 = VslApplySecureImageFixups(*(_QWORD *)(v117 + 64), v44, v37);
      v43 = 0;
      v16 = v54;
      if ( v54 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x51511uLL, v54, v37, v5);
      }
      goto LABEL_69;
    }
    updated = MiRelocateImagePfn((__int64 *)v5, v120, v44, v37, 0LL, v99, 65);
LABEL_67:
    v43 = 0;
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
      v46 |= 4u;
    }
    goto LABEL_69;
  }
  if ( (v104 & 8) == 0 )
  {
    if ( (v104 & 0x20) != 0 )
    {
      MiApplyDebuggerPatches(v5, 0LL, v44, v37, 1);
    }
    else
    {
      v16 = MiValidateImagePfn(
              v5,
              v111,
              (__int64)Process,
              v44,
              BugCheckParameter4,
              (v113[8] >> 1) & 0x1F,
              v37,
              0x4000000,
              0);
    }
    goto LABEL_171;
  }
  if ( (MiFlags & 0x2000) == 0 || (*(_DWORD *)(v5 + 92) & 0xC0000) == 0 || ((v45 >> 60) & 7) != 3 )
  {
    updated = MiUpdateImagePfnImportRelocations(v5, v120, v44, v37);
    goto LABEL_67;
  }
  v81 = VslApplySecureImageFixups(*(_QWORD *)(v117 + 64), v44, v37);
  v43 = 0;
  v16 = v81;
  if ( v81 < 0 )
  {
    KeBugCheckEx(0x1Au, 0x51512uLL, v81, v37, v5);
  }
LABEL_69:
  if ( v39 != 8 && !BugCheckParameter2 && (v46 & 1) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v43) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v43);
    }
    BugCheckParameter2 = (ULONG_PTR)MiCreateDecayPfn();
    if ( KiIrqlFlags )
    {
      LOBYTE(v57) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v57);
    }
    __writecr8(CurrentIrql);
  }
  if ( (v46 & 0x10) != 0 && SlabPage == -1 )
  {
    v80 = MI_PAGE_TO_FULL_COLOR(v37);
    SlabPage = MiGetSlabPage(v125, v109, v80, 0, -1LL, 0);
    if ( SlabPage == -1 )
    {
      v46 &= ~0x10u;
    }
  }
  v48 = 0LL;
  v49 = 0LL;
  v50 = MiLockPageInline(v33);
  v51 = *(_QWORD *)(v33 + 24);
  v100[0] = v50;
  if ( (v51 & 0x4000000000000000LL) != 0 )
  {
    if ( (v46 & 0x10) != 0 )
    {
      v46 &= ~0x10u;
    }
  }
  else if ( (v46 & 0x40) != 0 )
  {
    MiSetActivePfnHeat(v33, 0);
  }
  v52 = v46 & 0xFFFFFFEF;
  if ( *(char *)(v33 + 35) >= 0 )
  {
    v52 = v46;
  }
  if ( ((v104 & 8) != 0 || (v104 & 0x12) == 2) && (*(_QWORD *)(v33 + 16) & 0x400LL) == 0 )
  {
    v49 = MiCaptureDirtyBitToPfn(v33);
    v48 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v33 + 40) >> 43) & 0x3FFLL));
  }
  v11 = v52;
  if ( (v52 & 0x10) != 0 && (*(_BYTE *)(v33 + 34) & 7) == 6 )
  {
    MiTrimSharedPage(v33, v100[0], 0);
    MiLockPageInline(v33);
    if ( (*(_QWORD *)(v33 + 24) & 0x4000000000000000LL) != 0 )
    {
      v11 = v52 & 0xFFFFFFEF;
    }
  }
  if ( (unsigned int)MiRemoveLockedPageCharge(v33) )
  {
    if ( (v11 & 1) == 0
      && v119 != 8
      && (*(_BYTE *)(v33 + 34) & 0x10) == 0
      && (*(_QWORD *)(v33 + 24) & 0x4000000000000000LL) == 0
      && (v11 & 0x10) == 0 )
    {
      if ( BugCheckParameter2 )
      {
        MiInsertProtectedStandbyPage(BugCheckParameter2, v33);
      }
      else
      {
        MiPfnReferenceCountIsZero(v33, v37);
      }
      MiUnlockPage(v33, v100[0]);
      v100[0] = 17;
LABEL_85:
      v15 = SlabPage;
      goto LABEL_86;
    }
    MiPfnReferenceCountIsZero(v33, v37);
  }
  if ( (v11 & 0x10) == 0
    || (unsigned __int8)((*(_BYTE *)(v33 + 34) & 7) - 2) > 1u
    || (unsigned __int16)*(_DWORD *)(v33 + 32)
    || *(char *)(v33 + 35) < 0 )
  {
    goto LABEL_85;
  }
  v15 = SlabPage;
  if ( (unsigned int)MiGetPfnSlabType(48 * SlabPage - 0x220000000000LL) != 9 )
  {
    PfnSlabType = MiGetPfnSlabType(v33);
    v90 = MiReplaceTransitionPage(v33, v89, PfnSlabType, 0);
    v11 ^= ((unsigned __int8)v11 ^ (unsigned __int8)(16 * v90)) & 0x10;
    if ( (v90 & 1) != 0 )
    {
      v15 = -1LL;
      *(_QWORD *)(v33 + 16) = CLFS_LSN_NULL_EXT;
      SlabPage = -1LL;
      MiSetOriginalPtePfnFromFreeList((__int64 *)(v33 + 16));
      MiReleaseFreshPageLocked(v33);
    }
  }
LABEL_86:
  if ( v100[0] != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v6 = 0LL;
  if ( v49 )
  {
    MiReleasePageFileInfo(v48, v49, 1);
    v6 = 0LL;
  }
  LOBYTE(v20) = v100[0];
  if ( v100[0] != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
      v6 = 0LL;
    }
    __writecr8(v100[0]);
    v100[0] = 17;
  }
  if ( v16 >= 0 )
  {
    v25 = v115;
    v5 = v129;
LABEL_96:
    v17 = v101;
    LODWORD(v26) = v103;
    goto LABEL_38;
  }
  dword_140E2D878 = (v16 != -1073741670) + 113;
LABEL_132:
  v55 = P;
LABEL_133:
  if ( BugCheckParameter2 )
  {
    MiDecayPfnFullyInitialized(BugCheckParameter2, 0);
  }
  if ( (unsigned int)(v55[1] - 1) <= 0xFFFFFFFD )
  {
    MiIssuePageHeatList(v55, v20, v19);
  }
  if ( v132 )
  {
    MiFlushFileOnlyDeleteChain((__int64)&v131);
  }
  if ( v55 != (_DWORD *)v134 )
  {
    ExFreePoolWithTag(v55, 0);
  }
  if ( v15 != -1 )
  {
    MiReleaseFreshPage(48 * v15 - 0x220000000000LL);
  }
  return (unsigned int)v16;
}
