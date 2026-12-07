/*
 * XREFs of MiCompleteProtoPteFault
 * Callers:
 *     MiIssueHardFault
 *     MiResolveDemandZeroFault
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExfReleaseRundownProtection
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAllocateWsle
 *     MiCheckAndUpdateIoAttribution
 *     MiClearPageFileReservation
 *     MiCopyOnWrite
 *     MiEmptyDeferredWorkingSetEntries
 *     MiGetContainingPageTable
 *     MiGetPagePrivilege
 *     MiGetPagingFileOffset
 *     MiGetSessionIdForVa
 *     MiGetSharedProtos
 *     MiIsAddressGlobal
 *     MiIsDriverPage
 *     MiLocateAddress
 *     MiLocateCloneAddress
 *     MiLockAndDecrementShareCount
 *     MiLockVadTree
 *     MiMakeTransitionPteValid
 *     MiOffsetToProtos
 *     MiPrivateFixup
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiReleaseSpinLockShared
 *     MiSetFaultPacketDirectives
 *     MiSetPfnModified
 *     MiSystemImageHasPrivateFixups
 *     MiUserPdeOrAbove
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastReferenceObjectLocked
 *     ObpPushStackInfo
 *     ObpTraceObjectReferenceIfActive
 *     PfSnCheckLoggingForThread
 *     PfSnLogPageFaultCommon
 *     PfSnReferenceProcessTrace
 */

__int64 __fastcall MiCompleteProtoPteFault(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // r11
  __int64 v6; // rcx
  unsigned int v7; // ebp
  unsigned __int64 v8; // r15
  ULONG_PTR v9; // rdi
  unsigned __int64 v10; // r14
  __int64 v11; // r12
  ULONG_PTR v12; // r13
  unsigned int v13; // ebx
  __int64 v14; // r11
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rax
  int v17; // ebx
  char v18; // si
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // r8
  __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdi
  int v25; // edx
  signed __int64 TransitionPteValid; // rdi
  unsigned __int64 v27; // r9
  unsigned __int64 HasPrivateFixups; // r8
  int v29; // esi
  unsigned int v30; // r15d
  int Blink; // edx
  PVOID *v32; // rax
  unsigned __int64 v33; // r14
  ULONG_PTR v34; // r8
  int v35; // r14d
  int v36; // eax
  _BYTE *v37; // rdx
  _BYTE *v38; // rcx
  char v39; // cl
  __int64 v40; // rax
  int v41; // eax
  unsigned int v42; // edx
  __int16 v43; // ax
  int v44; // ebx
  volatile signed __int64 *v45; // rdi
  __int64 v47; // rax
  __int64 v48; // r10
  __int64 v49; // rsi
  __int64 v50; // rsi
  _DWORD *v51; // r13
  volatile signed __int64 *v52; // rdi
  signed __int64 v53; // rdx
  signed __int64 v54; // rax
  signed __int64 v55; // r12
  unsigned int v56; // edx
  ULONG_PTR v57; // r12
  unsigned __int64 v58; // rbx
  unsigned int SessionIdForVa; // eax
  unsigned __int64 v60; // r8
  __int64 v61; // rbx
  unsigned __int64 v62; // rbx
  int v63; // eax
  struct _KTHREAD *CurrentThread; // r13
  char v65; // si
  _EX_RUNDOWN_REF *v66; // rax
  _EX_RUNDOWN_REF *v67; // r15
  signed __int64 v68; // rax
  signed __int64 v69; // rtt
  _KPROCESS *v70; // rax
  __int64 v71; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v73; // rax
  unsigned __int64 v74; // rcx
  _KPROCESS *v75; // rcx
  _KPROCESS *Process; // rcx
  _KAB_UM_PROCESS_TREE *Trees; // rax
  __int64 v78; // r15
  unsigned __int64 v79; // rsi
  unsigned int v80; // r15d
  unsigned __int8 v81; // dl
  __int64 v82; // rcx
  struct _LIST_ENTRY *Address; // r12
  int Flink; // eax
  __int64 v85; // rbx
  __int64 v86; // rax
  signed __int64 v87; // rax
  signed __int64 v88; // rtt
  __int64 v89; // rax
  int v90; // eax
  char PagePrivilege; // dl
  struct _LIST_ENTRY *v92; // r9
  unsigned __int64 v93; // rtt
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-C8h]
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-A0h]
  int v96; // [rsp+50h] [rbp-98h] BYREF
  ULONG_PTR v97; // [rsp+58h] [rbp-90h]
  PVOID *v98; // [rsp+60h] [rbp-88h]
  __int128 v99; // [rsp+68h] [rbp-80h] BYREF
  _DWORD *v100; // [rsp+78h] [rbp-70h]
  unsigned __int64 v101; // [rsp+80h] [rbp-68h] BYREF
  __int64 v102; // [rsp+88h] [rbp-60h]
  __int64 v103; // [rsp+90h] [rbp-58h]
  unsigned __int64 v106; // [rsp+F8h] [rbp+10h]
  _BYTE *v109; // [rsp+110h] [rbp+28h]

  v5 = *(_QWORD *)a1;
  v6 = *(_QWORD *)(a1 + 56);
  v96 = 0;
  v7 = 0;
  v102 = v6;
  *((_QWORD *)&v99 + 1) = v5;
  v8 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v97 = v8;
  v9 = 48 * a2 - 0x220000000000LL;
  BugCheckParameter2 = v9;
  v10 = *(_QWORD *)(v9 + 16);
  v103 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL));
  if ( (v10 & 0x400) == 0 )
  {
    v11 = 0LL;
    v98 = 0LL;
    v100 = 0LL;
    goto LABEL_3;
  }
  v49 = v10;
  if ( qword_140E2DD00 && (v10 & 0x10) == 0 )
  {
    v49 = v10 & ~qword_140E2DD00;
  }
  v50 = v49 >> 16;
  v98 = (PVOID *)v50;
  v51 = *(_DWORD **)v50;
  v100 = *(_DWORD **)v50;
  if ( !PfSnNumActiveTraces )
  {
    v11 = v50;
    goto LABEL_3;
  }
  v52 = (volatile signed __int64 *)(v51 + 16);
  _m_prefetchw(v51 + 16);
  v53 = *((_QWORD *)v51 + 8);
  if ( (v53 & 0xF) != 0 )
  {
    do
    {
      v54 = _InterlockedCompareExchange64(v52, v53 - 1, v53);
      if ( v53 == v54 )
      {
        break;
      }
      v53 = v54;
    }
    while ( (v54 & 0xF) != 0 );
  }
  v55 = v53;
  v56 = v53 & 0xF;
  v57 = v55 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v56 > 1 )
  {
LABEL_83:
    ObpTraceObjectReferenceIfActive(v57 - 48, 1LL, 1666411853LL);
    if ( v57 )
    {
      goto LABEL_84;
    }
    goto LABEL_205;
  }
  if ( v56 )
  {
    v86 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 - 48), 0xFuLL);
    if ( v86 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v57, 0x10uLL, v86 + 15);
    }
    _m_prefetchw((const void *)v52);
    v87 = *v52;
    while ( (v87 & 0xF) == 0 && v57 == (v87 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v88 = v87;
      v87 = _InterlockedCompareExchange64(v52, v87 + 15, v87);
      if ( v88 == v87 )
      {
        goto LABEL_83;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v57 - 48), 0xFFFFFFFFFFFFFFF1uLL);
    goto LABEL_83;
  }
LABEL_205:
  ExAcquireSpinLockSharedAtDpcLevel(v51 + 18);
  v57 = ObFastReferenceObjectLocked((_QWORD *)v51 + 8, 0x63536D4Du);
  MiReleaseSpinLockShared(v51 + 18, 0x11u);
LABEL_84:
  v58 = *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL;
  SessionIdForVa = MiGetSessionIdForVa(*((unsigned __int64 *)&v99 + 1));
  v60 = *(_QWORD *)(v50 + 8);
  if ( (*(_DWORD *)(*(_QWORD *)v50 + 56LL) & 0x20) != 0 )
  {
    if ( v58 < v60 || v58 >= v60 + 8LL * *(unsigned int *)(v50 + 44) )
    {
      v85 = (v58 << 9) - (MiGetSharedProtos(*(_QWORD *)v50, SessionIdForVa, v50)[9] << 9);
    }
    else
    {
      v85 = (v58 << 9) - (v60 << 9);
    }
    v62 = ((unsigned __int64)*(unsigned int *)(v50 + 36) << 9) + (v85 & 0xFFFFFFFFFFFFF000uLL);
  }
  else
  {
    if ( v60 )
    {
      v61 = (__int64)(v58 - v60) >> 3 << 12;
    }
    else
    {
      v61 = 0LL;
    }
    v62 = ((((unsigned __int64)(*(_DWORD *)(v50 + 32) & 0xFFC0) << 26) | *(unsigned int *)(v50 + 36)) << 12) + v61;
  }
  v63 = v51[14];
  CurrentThread = KeGetCurrentThread();
  v65 = (v63 & 0x20) != 0;
  v66 = PfSnReferenceProcessTrace((__int64)CurrentThread->ApcState.Process);
  v67 = v66;
  if ( v66 )
  {
    if ( (unsigned int)PfSnCheckLoggingForThread((__int64)CurrentThread, (__int64)v66, v65) )
    {
      PfSnLogPageFaultCommon((__int64)v67, (_QWORD *)v57, *(_QWORD *)(v57 + 24), v62, v65);
    }
    _m_prefetchw(&v67[45]);
    v93 = v67[45].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v93 != _InterlockedCompareExchange64((volatile signed __int64 *)&v67[45], v93 - 2, v93) )
    {
      ExfReleaseRundownProtection(v67 + 45);
    }
  }
  _m_prefetchw((const void *)v52);
  v68 = *v52;
  do
  {
    if ( (v57 ^ v68) >= 0xF )
    {
      ObDereferenceObjectDeferDeleteWithTag((PVOID)v57, 'cSmM');
      v11 = (__int64)v98;
      v8 = v97;
      v9 = BugCheckParameter2;
      goto LABEL_3;
    }
    v69 = v68;
    v68 = _InterlockedCompareExchange64(v52, v68 + 1, v68);
  }
  while ( v69 != v68 );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v57 - 48);
  }
  v11 = (__int64)v98;
  v8 = v97;
  v9 = BugCheckParameter2;
LABEL_3:
  v12 = 48 * MiGetContainingPageTable(v8) - 0x220000000000LL;
  v13 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v13 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v13);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v12 + 24) < 0 );
  }
  v14 = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(v12 + 24) = ((*(_QWORD *)(v12 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1) ^ (((*(_QWORD *)(v12 + 24) & 0x3FFFFFFFFFFFFFFFLL)
                                                                                 + 1) ^ *(_QWORD *)(v12 + 24)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v15 = *(_QWORD *)v8;
  if ( v8 >= 0xFFFFF6FB7DBED000uLL
    && v8 <= 0xFFFFF6FB7DBED7F8uLL
    && (v15 & 1) != 0
    && ((v15 & 0x42) == 0 || (v15 & 0x20) == 0) )
  {
    v70 = MiPteHasShadow();
    if ( v70 )
    {
      KernelWaitTime = v70[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v73 = *(_QWORD *)(KernelWaitTime + 8 * (v71 & (v8 >> 3)));
        if ( (v73 & 0x20) != 0 )
        {
          v15 |= 0x20uLL;
        }
        v74 = v15;
        v15 |= 0x42uLL;
        if ( (v73 & 0x42) == 0 )
        {
          v15 = v74;
        }
      }
    }
  }
  if ( (v15 & 0x400) == 0 )
  {
    goto LABEL_69;
  }
  v16 = v15;
  if ( qword_140E2DD00 && (v15 & 0x10) == 0 )
  {
    v16 = v15 & ~qword_140E2DD00;
  }
  if ( HIDWORD(v16) == 0xFFFFFFFF )
  {
    v17 = (v15 >> 5) & 0x1F;
  }
  else
  {
LABEL_69:
    v7 = 1;
    v47 = (v10 >> 5) & 0x1F;
    if ( (v15 & 8) != 0 )
    {
      LODWORD(v47) = 1;
    }
    v48 = a3;
    v17 = v47;
    if ( a3 )
    {
      if ( (v47 & 4) == 0 )
      {
        v48 = 0LL;
      }
      a3 = v48;
    }
  }
  if ( (MiFlags & 0x8000) != 0 )
  {
    if ( *((_QWORD *)&v99 + 1) < 0xFFFF800000000000uLL
      || *((_QWORD *)&v99 + 1) >= 0xFFFFF68000000000uLL && *((_QWORD *)&v99 + 1) <= 0xFFFFF6FFFFFFFFFFuLL
      || (v17 & 2) == 0 )
    {
      v14 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_16;
    }
    PagePrivilege = MiGetPagePrivilege(v9, 2, 0LL);
    if ( (PagePrivilege & 1) != 0 || (MiFlags & 0x10000) != 0 )
    {
      goto LABEL_199;
    }
    if ( *(__int64 *)(v9 + 40) >= 0 )
    {
      goto LABEL_200;
    }
    if ( (*(_DWORD *)(v9 + 16) & 0x400LL) != 0 )
    {
LABEL_199:
      if ( (PagePrivilege & 1) == 0 )
      {
LABEL_200:
        if ( (PagePrivilege & 8) == 0 )
        {
          goto LABEL_201;
        }
        v17 = 1;
LABEL_221:
        a3 = 0LL;
LABEL_203:
        v14 = 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_16;
      }
    }
    else if ( !MiIsDriverPage(v8, 0) )
    {
LABEL_201:
      v17 &= ~2u;
      if ( !v17 )
      {
        v17 = 1;
      }
      goto LABEL_203;
    }
    v17 = 3;
    goto LABEL_221;
  }
LABEL_16:
  v18 = v17 & 0xE7;
  if ( (HIWORD(*(_DWORD *)(v9 + 32)) & 0xC0) != 0x40 )
  {
    if ( BYTE2(*(_DWORD *)(v9 + 32)) < 0x40u )
    {
      v18 |= 8u;
    }
    else if ( (HIWORD(*(_DWORD *)(v9 + 32)) & 0xC0) == 0x80 )
    {
      v18 |= 0x18u;
    }
  }
  v19 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v18 & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
  v20 = 0x7FFFFFFEFFFFLL;
  if ( v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v24 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v18 & 0x1F] & 0xFFF0000000000E7FuLL | 0x121;
  }
  else
  {
    if ( v8 >= 0xFFFFF6FB40000000uLL
      && v8 <= 0xFFFFF6FB7FFFFFFFuLL
      && (v8 == 0xFFFFF6FB7DBEDF68uLL
        ? (v19 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v18 & 0x1F] & 0xFFF0000000000E7FuLL | 0x8000000000000021uLL)
        : (v19 &= v14),
          (unsigned int)MiUserPdeOrAbove(v8)) )
    {
      v19 |= 4uLL;
      v21 = v82 << 25;
    }
    else
    {
      v21 = v8 << 25;
    }
    v22 = v21 >> 16;
    if ( v22 <= 0x7FFFFFFEFFFFLL )
    {
      v19 |= 4uLL;
    }
    v24 = v19 | 0x100;
    if ( !(unsigned int)MiIsAddressGlobal(v22) )
    {
      v24 = v23;
    }
  }
  v25 = a4;
  TransitionPteValid = v24 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( a4 && (v18 & 5) == 4 )
  {
    a3 = 1LL;
  }
  else if ( !a3 )
  {
    goto LABEL_27;
  }
  if ( *(_QWORD *)a1 <= v20 )
  {
    if ( (Process = KeGetCurrentThread()->ApcState.Process, TransitionPteValid >= 0)
      && (Process[1].DirectoryTableBase & 0x1000000000LL) != 0
      || (Trees = Process[4].AutoBoostState.Trees) != 0LL && (_KAB_UM_PROCESS_TREE *)Trees[1].Tree.Root != &Trees[1] )
    {
      v27 = 0LL;
      a3 = 0LL;
      goto LABEL_28;
    }
  }
  if ( (v17 & 5) != 5 )
  {
    v78 = BugCheckParameter2;
    TransitionPteValid |= 0x42uLL;
    if ( (!_bittest64((const signed __int64 *)(BugCheckParameter2 + 16), 0xAu) & (unsigned __int8)~(*(_BYTE *)(BugCheckParameter2 + 34) >> 4)) != 0
      && (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(BugCheckParameter2 + 16)) )
    {
      v79 = 0LL;
      v80 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v80 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v80);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(BugCheckParameter2 + 24) < 0 );
      }
      v81 = *(_BYTE *)(BugCheckParameter2 + 34);
      v78 = BugCheckParameter2;
      v11 = (__int64)v98;
      if ( (!_bittest64((const signed __int64 *)(BugCheckParameter2 + 16), 0xAu) & (unsigned __int8)~(v81 >> 4)) != 0 )
      {
        if ( (v81 & 8) == 0 )
        {
          v101 = *(_QWORD *)(BugCheckParameter2 + 16);
          if ( (v101 & 4) != 0 )
          {
            *(_QWORD *)(BugCheckParameter2 + 16) &= ~4uLL;
            MiClearPageFileReservation((__int64 *)&v101);
            v79 = v101;
          }
        }
        MiSetPfnModified(BugCheckParameter2, 1);
      }
      _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v79 )
      {
        MiReleasePageFileInfo(v103, v79, 1);
      }
      v25 = a4;
    }
    if ( (v10 & 0x400) != 0 && (*(_DWORD *)(v102 + 184) & 0xF) != 1 )
    {
      MiCheckAndUpdateIoAttribution(v78);
      v25 = a4;
    }
  }
LABEL_27:
  v27 = 0LL;
LABEL_28:
  v96 = 0;
  HasPrivateFixups = 0LL;
  v29 = 0;
  v30 = 0;
  if ( v25 )
  {
LABEL_40:
    v34 = BugCheckParameter2;
    goto LABEL_41;
  }
  *(_QWORD *)&v99 = 0LL;
  if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0x10000000000LL) == 0
    && *(__int64 *)(BugCheckParameter2 + 8) >= 0
    && *(_QWORD *)(BugCheckParameter2 + 8) )
  {
    goto LABEL_36;
  }
  if ( *((_QWORD *)&v99 + 1) >= 0xFFFF800000000000uLL )
  {
    if ( !v100 || (v100[14] & 0x20) != 0 )
    {
      HasPrivateFixups = MiSystemImageHasPrivateFixups(*((unsigned __int64 *)&v99 + 1), (unsigned int **)&v99, &v96);
      if ( HasPrivateFixups )
      {
        v32 = (PVOID *)v99;
        Blink = 1;
        v7 |= 2u;
        goto LABEL_38;
      }
    }
    goto LABEL_36;
  }
  if ( v11 )
  {
    if ( (v100[14] & 0x20) != 0 )
    {
      v7 |= 4u;
    }
  }
  else
  {
    v7 |= 4u;
    v75 = KeGetCurrentThread()->ApcState.Process;
    if ( v75[1].IdealProcessorAssignmentBlock
      && MiLocateCloneAddress((__int64)v75, *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL) )
    {
      v7 &= ~4u;
    }
  }
  if ( v7 < 4 )
  {
LABEL_36:
    Blink = 0;
LABEL_37:
    v32 = v98;
LABEL_38:
    LODWORD(v33) = v96;
    goto LABEL_39;
  }
  Blink = v27;
  *(_QWORD *)&v99 = v27;
  v106 = v27;
  if ( !KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[3] )
  {
    goto LABEL_37;
  }
  MiLockVadTree(1);
  Address = MiLocateAddress(*((unsigned __int64 *)&v99 + 1));
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
  if ( !Address
    || (Flink = (int)Address[3].Flink, (Flink & 0x70) != 0x20)
    || (Flink & 0x200000) != 0
    || (Flink & 0x400000) == 0
    || (v92 = Address[4].Blink->Flink,
        v33 = (*((_QWORD *)&v99 + 1) >> 12)
            + (((char *)Address[5].Flink - (char *)v92[8].Blink) >> 3)
            - (LODWORD(Address[1].Blink) | ((unsigned __int64)LOBYTE(Address[2].Flink) << 32)),
        ((*((char *)&Address[10].Flink->Flink
          + ((unsigned __int64)((unsigned int)(*((_QWORD *)&v99 + 1) >> 12)
                              + (unsigned int)(((char *)Address[5].Flink - (char *)v92[8].Blink) >> 3)
                              - LODWORD(Address[1].Blink)) >> 3)) >> (((*((_QWORD *)&v99 + 1) >> 12)
                                                                     + (((char *)Address[5].Flink - (char *)v92[8].Blink) >> 3)
                                                                     - LODWORD(Address[1].Blink)) & 7)) & 1) == 0) )
  {
    HasPrivateFixups = v106;
    Blink = 0;
    goto LABEL_37;
  }
  v32 = (PVOID *)MiOffsetToProtos((__int64)Address[4].Blink->Flink, v33 << 12, (unsigned __int64 *)&v99);
  HasPrivateFixups = (unsigned __int64)Address[9].Flink;
  v7 |= 2u;
  Blink = (int)Address[8].Blink;
LABEL_39:
  if ( (v7 & 2) == 0 )
  {
    goto LABEL_40;
  }
  v30 = MiPrivateFixup(a1, v32, v33, BugCheckParameter2, HasPrivateFixups, Blink);
  MiLockAndDecrementShareCount(BugCheckParameter2, 2);
  if ( v30 == 297 || v30 == -1073741670 )
  {
    MiLockAndDecrementShareCount(v12, 2);
    if ( v30 == 297 )
    {
      return (unsigned int)-1073740748;
    }
    return v30;
  }
  if ( (v30 & 0x80000000) != 0 )
  {
    return v30;
  }
  TransitionPteValid = MiMakeTransitionPteValid(v97);
  v34 = 48 * (((unsigned __int64)TransitionPteValid >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  BugCheckParameter2 = v34;
  if ( *((_QWORD *)&v99 + 1) >= 0xFFFF800000000000uLL && (*(_DWORD *)(v34 + 32) & 0x8000000) != 0 )
  {
    v29 = 2;
  }
  v17 = 0;
  v7 &= ~1u;
LABEL_41:
  v35 = 0;
  if ( (v7 & 1) == 0 )
  {
    v35 = v17;
  }
  v36 = a5 & 1;
  if ( (a5 & 1) != 0 )
  {
    v37 = (_BYTE *)(a5 & 0xFFFFFFFFFFFFFFFEuLL);
    v109 = v37;
    if ( *v37 == 5 )
    {
      goto LABEL_46;
    }
  }
  else
  {
    v37 = (_BYTE *)(a5 & 0xFFFFFFFFFFFFFFFEuLL);
  }
  v38 = v37;
  v37 = 0LL;
  v109 = 0LL;
  if ( v36 && *v38 == 3 )
  {
    v29 |= 1u;
  }
LABEL_46:
  if ( a3
    && (TransitionPteValid & 0x800) == 0
    && (TransitionPteValid & 0x200) != 0
    && !KeGetCurrentThread()->ApcState.Process[1].ActiveGroupPadding[0] )
  {
    if ( !v37 && (MiFlags & 0x2000000) == 0 && (byte_140E2DC49 & 1) != 0 )
    {
      TransitionPteValid &= ~0x20uLL;
      v7 |= 0x10u;
    }
    v7 |= 8u;
  }
  v39 = *(_BYTE *)(a1 + 69);
  if ( (v39 & 0x10) == 0 )
  {
    goto LABEL_48;
  }
  v89 = *(_QWORD *)(a1 + 16);
  if ( (v89 & 1) == 0 || *(_BYTE *)(v89 & 0xFFFFFFFFFFFFFFFEuLL) != 2 )
  {
    TransitionPteValid &= ~0x20uLL;
LABEL_48:
    v40 = *(_QWORD *)(a1 + 16);
    if ( (v40 & 1) != 0 && *(_BYTE *)(v40 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
    {
      TransitionPteValid &= ~0x20uLL;
    }
  }
  if ( (v39 & 9) != 8 || (v39 & 4) != 0 )
  {
    goto LABEL_59;
  }
  v41 = *(unsigned __int16 *)(a1 + 66);
  v42 = v97;
  if ( (_WORD)v41 )
  {
    if ( v41 + *(unsigned __int16 *)(a1 + 64) != (((unsigned int)v97 >> 3) & 0x1FF) )
    {
      goto LABEL_55;
    }
    if ( *(__int64 *)(v34 + 40) < 0 )
    {
      if ( (*(_BYTE *)(a1 + 69) & 2) == 0 )
      {
        goto LABEL_56;
      }
      goto LABEL_55;
    }
    if ( (*(_BYTE *)(a1 + 69) & 2) == 0 )
    {
LABEL_55:
      MiEmptyDeferredWorkingSetEntries(a1 + 56);
      v42 = v97;
    }
  }
LABEL_56:
  v43 = *(_WORD *)(a1 + 66);
  v34 = BugCheckParameter2;
  if ( v43 )
  {
    *(_WORD *)(a1 + 66) = v43 + 1;
  }
  else
  {
    *(_WORD *)(a1 + 66) = 1;
    *(_WORD *)(a1 + 64) = (v42 >> 3) & 0x1FF;
    if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
    {
      *(_BYTE *)(a1 + 69) |= 2u;
    }
    else
    {
      *(_BYTE *)(a1 + 69) &= ~2u;
    }
  }
  v37 = v109;
  v29 |= 4u;
LABEL_59:
  v44 = v29 | 0x10;
  if ( (*(_BYTE *)(a1 + 69) & 1) == 0 )
  {
    v44 = v29;
  }
  BugCheckParameter4 = TransitionPteValid;
  v45 = (volatile signed __int64 *)v97;
  if ( !(unsigned int)MiAllocateWsle(v102, v97, v34, v35, BugCheckParameter4, v44, (__int64)v37) )
  {
    if ( (v44 & 4) != 0 )
    {
      --*(_WORD *)(a1 + 66);
    }
    MiLockAndDecrementShareCount(BugCheckParameter2, 2);
    if ( (v7 & 2) == 0 )
    {
      MiLockAndDecrementShareCount(v12, 2);
    }
    return (unsigned int)-1073741801;
  }
  if ( (v7 & 8) == 0 )
  {
    return v30;
  }
  *(_QWORD *)&v99 = 0LL;
  if ( *(_QWORD *)(a1 + 72) && (*(_BYTE *)(a1 + 69) & 1) == 0 )
  {
    if ( *(_WORD *)(a1 + 66) )
    {
      MiEmptyDeferredWorkingSetEntries(a1 + 56);
    }
  }
  v90 = MiCopyOnWrite(*((ULONG_PTR *)&v99 + 1), v45, 0xFFFFFFFFFFFFFFFFuLL, (v7 >> 1) & 8, &v99);
  v30 = v90;
  if ( v90 >= 0 )
  {
    return v30;
  }
  MiSetFaultPacketDirectives(a1, v90, v99);
  return 3221226548LL;
}
