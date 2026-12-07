/*
 * XREFs of MiCopyOnWrite
 * Callers:
 *     MiCompleteProtoPteFault
 *     MiCopyToUserVa
 *     MiFaultInPagedPool
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPagedAddress
 *     MiMakeDriverPagesPrivate
 *     MiMakeProtoPrivate
 *     MiPrepareImagePagesForHotPatch
 *     MiProbeLeafPteAccess
 *     MiReplaceImportEntry
 *     MiSetProtectionOnSection
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 *     MiSystemFault
 *     MiValidFault
 *     MiValidVirtualizationFault
 *     MiWalkVaRange
 *     MmProtectPool
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MiChargeCommit
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiComputeFaultNode
 *     MiCopyPage
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiDecrementShareCountEx
 *     MiFinalizePageAttribute
 *     MiFlushSingleTbEntry
 *     MiGetContainingPageTable
 *     MiGetCurrentSlabIdentity
 *     MiGetEffectivePagePriorityThread
 *     MiGetPage
 *     MiGetSlabPage
 *     MiGetSystemRegionType
 *     MiGetVmAccessLoggingPartition
 *     MiGetWsleContents
 *     MiGetWsleProtection
 *     MiIdentifyPfn
 *     MiInitializePageColorBase
 *     MiLocateAddress
 *     MiLocateCloneAddress
 *     MiLockVadTree
 *     MiLogPageAccess
 *     MiMakeDemandZeroPte
 *     MiPteInShadowRange
 *     MiReturnCommit
 *     MiSetPfnContainingFrame
 *     MiSetPfnModified
 *     MiSetWsleProtection
 *     MiUnlockPageTableCharges
 *     MiUnlockVadTree
 *     MiUpdateWorkingSetPrivateSize
 *     MiVmAccessLoggingEnabled
 *     MiWritePteShadow
 */

__int64 __fastcall MiCopyOnWrite(
        ULONG_PTR BugCheckParameter2,
        volatile signed __int64 *a2,
        unsigned __int64 SlabPage,
        char a4,
        __int128 *a5)
{
  signed __int64 v7; // rsi
  ULONG_PTR v8; // r15
  int v9; // ebx
  BOOL v10; // r14d
  _KPROCESS *Process; // rdi
  unsigned int SystemRegionType; // eax
  int v13; // ecx
  struct _LIST_ENTRY **p_Blink; // rbx
  unsigned int v15; // edi
  int v16; // eax
  struct _LIST_ENTRY **v17; // r10
  __int64 v18; // rdx
  unsigned __int8 WsleContents; // al
  __int64 v20; // r10
  int v21; // r11d
  int WsleProtection; // eax
  unsigned int v23; // r9d
  unsigned int v24; // ebx
  char v25; // cl
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 ContainingPageTable; // rax
  unsigned int v29; // r13d
  bool v30; // zf
  unsigned __int64 v31; // r13
  unsigned int v32; // r14d
  __int64 v33; // r8
  int v34; // eax
  unsigned __int64 v35; // rbx
  ULONG_PTR v36; // rsi
  unsigned int v37; // ebx
  _QWORD *CloneAddress; // rax
  ULONG_PTR v39; // rdx
  int v40; // eax
  __int64 v42; // r8
  __int64 v43; // rbx
  int v44; // r11d
  struct _LIST_ENTRY *v45; // rbx
  unsigned int v46; // eax
  unsigned int v47; // ecx
  char v48; // al
  unsigned int v49; // [rsp+30h] [rbp-D0h]
  int v50; // [rsp+30h] [rbp-D0h]
  int v51; // [rsp+30h] [rbp-D0h]
  int v52; // [rsp+30h] [rbp-D0h]
  int v53; // [rsp+34h] [rbp-CCh]
  char v54; // [rsp+38h] [rbp-C8h]
  int v55; // [rsp+3Ch] [rbp-C4h]
  int v56; // [rsp+40h] [rbp-C0h]
  ULONG EffectivePagePriorityThread; // [rsp+40h] [rbp-C0h]
  int v58; // [rsp+40h] [rbp-C0h]
  struct _LIST_ENTRY **v59; // [rsp+48h] [rbp-B8h]
  int v61; // [rsp+54h] [rbp-ACh]
  struct _LIST_ENTRY *Address; // [rsp+68h] [rbp-98h] BYREF
  __int64 v64; // [rsp+70h] [rbp-90h]
  _KPROCESS *v65; // [rsp+78h] [rbp-88h]
  unsigned __int64 v66; // [rsp+80h] [rbp-80h]
  ULONG_PTR v67; // [rsp+88h] [rbp-78h]
  __int128 v68; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v70; // [rsp+A8h] [rbp-58h]
  __int128 v71; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v72; // [rsp+C0h] [rbp-40h]
  _QWORD v73[20]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 *v74; // [rsp+170h] [rbp+70h] BYREF
  int v75; // [rsp+178h] [rbp+78h]
  int v76; // [rsp+17Ch] [rbp+7Ch]

  v67 = BugCheckParameter2;
  v74 = a5;
  v68 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  if ( a5 )
  {
    *(_QWORD *)a5 = 0LL;
  }
  v7 = *a2;
  v70 = ((unsigned __int64)*a2 >> 12) & 0xFFFFFFFFFFLL;
  Address = 0LL;
  v8 = 48 * v70 - 0x220000000000LL;
  v9 = 0;
  v10 = (v7 & 0x200) == 0;
  v66 = *(_QWORD *)(v8 + 8) | 0x8000000000000000uLL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v65 = Process;
  SystemRegionType = MiGetSystemRegionType(BugCheckParameter2);
  v55 = 0;
  v61 = 1;
  if ( SystemRegionType == 11 )
  {
    v17 = (struct _LIST_ENTRY **)&unk_140E37EC0;
    v59 = (struct _LIST_ENTRY **)&unk_140E37EC0;
    v15 = (v7 & 0x200) == 0;
    if ( (*(_QWORD *)(v8 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v8 + 8) > 0 )
    {
      v15 = v10 | 2;
    }
LABEL_13:
    v18 = *((unsigned __int16 *)v17 + 87);
    v49 = 0;
    v69 = *(_QWORD *)v8 & 1LL;
    v64 = *((_QWORD *)qword_140E30108 + v18);
    WsleContents = MiGetWsleContents((__int64)qword_140E30108, BugCheckParameter2);
    if ( (a4 & 1) == 0
      && (WsleContents & 0xF) != 0xA
      && ((WsleContents & 0xF) == 9 || v21 != 1 && (*(_DWORD *)(v8 + 32) & 0x8000000) != 0) )
    {
      WsleContents = WsleContents & 0xF0 | 0xA;
    }
    v54 = WsleContents & 0xF;
    if ( (WsleContents & 0xF) == 0xA )
    {
      goto LABEL_20;
    }
    if ( (WsleContents & 0xF) == 8 )
    {
      v44 = 1;
      if ( (*(_DWORD *)(v8 + 16) & 0x400LL) != 0 )
      {
        v44 = 2;
      }
      v49 = v44;
    }
    WsleProtection = MiGetWsleProtection(BugCheckParameter2, WsleContents);
    v20 = (__int64)v59;
    if ( !WsleProtection )
    {
LABEL_20:
      WsleProtection = (*(_DWORD *)(v8 + 16) >> 5) & 0x1F;
    }
    v53 = MmMakeProtectNotWriteCopy[WsleProtection];
    if ( SlabPage == -1LL )
    {
      v56 = *(_DWORD *)(v8 + 32);
      MiInitializePageColorBase(v20, 3, v9, (__int64)&v68);
      DWORD2(v68) = DWORD2(v68) & 0xFFF3FFFF | ((BYTE2(v56) & 0xC0) << 12);
      v23 = DWORD2(v68);
      v24 = v23 ^ (unsigned __int8)(v23 ^ (_InterlockedExchangeAdd((volatile signed __int32 *)v68, 1u)
                                         % (unsigned int)dword_140E2DD40[HIWORD(v23) & 3]));
      if ( ((_DWORD)v59[23] & 0xF) != 0
        || (unsigned __int8)MiGetCurrentSlabIdentity((__int64)KeGetCurrentThread()) == 0xFF )
      {
        goto LABEL_24;
      }
      SlabPage = MiGetSlabPage(v64, 8, v24, 16, (__int64)v74, 0);
      if ( SlabPage == -1LL )
      {
        if ( *(_QWORD *)v74 )
        {
          return 3221225495LL;
        }
LABEL_24:
        SlabPage = MiGetPage(v64, v24, 1);
        if ( SlabPage != -1LL )
        {
          goto LABEL_25;
        }
        return 3221225495LL;
      }
    }
LABEL_25:
    if ( v49 )
    {
      if ( v49 >= 2 )
      {
        v43 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
        MiReturnCommit(v43, 1uLL, 0);
        if ( v55 == 1 )
        {
          _InterlockedDecrement64((volatile signed __int64 *)(v43 + 19632));
        }
      }
      MiUnlockPageTableCharges(48 * (*(_QWORD *)(v8 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
    }
    v25 = v53;
    if ( v53 == 24 )
    {
      v45 = Address;
      LOBYTE(v53) = 1;
      if ( Address
        || (MiLockVadTree(1),
            Address = MiLocateAddress(BugCheckParameter2),
            v45 = Address,
            MiUnlockVadTree(1, 0x11u),
            v45) )
      {
        v46 = (LODWORD(v45[3].Flink) >> 7) & 0x1F;
        v47 = v46 >> 3;
        if ( v46 >> 3 == 3 )
        {
          if ( (v46 & 7) != 0 )
          {
            LOBYTE(v53) = 25;
            v25 = 25;
            goto LABEL_27;
          }
        }
        else
        {
          v48 = 1;
          if ( v47 == 1 )
          {
            v48 = 9;
          }
          LOBYTE(v53) = v48;
        }
      }
      v25 = v53;
    }
LABEL_27:
    v26 = 48 * SlabPage - 0x220000000000LL;
    *(_QWORD *)(v26 + 16) = MiMakeDemandZeroPte(v25);
    if ( v54 != 10 )
    {
      MiUpdateWorkingSetPrivateSize((__int64)v59, BugCheckParameter2, 1uLL, 0);
      MiSetWsleProtection(v27, BugCheckParameter2, 0);
      v7 = *a2;
    }
    ContainingPageTable = MiGetContainingPageTable((unsigned __int64)a2);
    MiSetPfnContainingFrame(v26, ContainingPageTable);
    EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
    if ( (DWORD1(PerfGlobalGroupMask) & 0x8000001) != 0 )
    {
      v15 |= 4u;
    }
    v29 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v29 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v29);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v26 + 24) < 0 );
    }
    v30 = (_DWORD)v69 == 0;
    v31 = v67;
    HIWORD(v50) = HIWORD(*(_DWORD *)(v26 + 32));
    LOWORD(v50) = 1;
    *(_DWORD *)(v26 + 32) = v50;
    if ( !v30 )
    {
      *(_QWORD *)v26 |= 1uLL;
    }
    MiSetPfnModified(v26, 1);
    MiFinalizePageAttribute(v26, (unsigned __int8)BYTE2(*(_DWORD *)(v8 + 32)) >> 6, 1LL);
    *(_QWORD *)(v26 + 24) = *(_QWORD *)(v26 + 24) & 0xC000000000000000uLL | 1;
    v51 = *(_DWORD *)(v26 + 32);
    HIBYTE(v51) ^= (HIBYTE(v51) ^ EffectivePagePriorityThread) & 7;
    *(_DWORD *)(v26 + 32) = v51;
    *(_QWORD *)(v26 + 8) = a2;
    v52 = *(_DWORD *)(v26 + 32);
    BYTE2(v52) = BYTE2(v52) & 0xF8 | 6;
    *(_DWORD *)(v26 + 32) = v52;
    if ( v55 || (*(_DWORD *)(v8 + 32) & 0x8000000) == 0 || (a4 & 1) != 0 )
    {
      *(_BYTE *)(v26 + 35) &= ~8u;
    }
    else
    {
      *(_BYTE *)(v26 + 35) |= 8u;
    }
    if ( (v15 & 4) != 0 )
    {
      MiIdentifyPfn(SlabPage, (__int64 *)&v71);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v15 & 4) != 0 )
    {
      *((_QWORD *)&v72 + 1) |= 8uLL;
      v76 = 0;
      v74 = &v71;
      v75 = 32;
      EtwTraceKernelEvent((unsigned int)&v74, 1, 671088641, 642, 290462468);
    }
    __incgsdword(0x2E94u);
    v32 = 256;
    if ( (v53 & 2) != 0 )
    {
      if ( (MiFlags & 0x20000) == 0 && (MiFlags & 0x8000) != 0 )
      {
        if ( v31 >= 0xFFFF800000000000uLL )
        {
          v32 = 272;
          if ( (a4 & 2) != 0 )
          {
            v32 = 304;
          }
LABEL_46:
          MiCopyPage(SlabPage, v70, v32);
          if ( (unsigned int)MiVmAccessLoggingEnabled((__int64)v59)
            && EffectivePagePriorityThread >= MiGetVmAccessLoggingPartition(v33)[4364] )
          {
            MiLogPageAccess(v42, (unsigned __int64)a2);
          }
          v34 = 64;
          v58 = 64;
          if ( (v15 & 1) == 0 )
          {
            if ( v7 < 0 || v55 != 1 )
            {
              v34 = 80;
              v7 |= 0x42uLL;
            }
            v58 = v34 | 0x24;
            v7 = v7 & 0xFFFFFFFFFFFFF5DFuLL | 0x820;
          }
          v35 = (SlabPage << 12) ^ (v7 ^ (SlabPage << 12)) & 0xFFF0000000000FFFuLL;
          if ( (a4 & 8) != 0
            && !(unsigned int)MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED(
                                a2,
                                (SlabPage << 12) ^ (v7 ^ (SlabPage << 12)) & 0xFFF0000000000FFFuLL,
                                4) )
          {
            v15 |= 8u;
          }
          if ( v15 < 8 )
          {
            if ( (v32 & 0x20) != 0 || (v7 & 0x42) == 0 )
            {
              if ( (MiFlags & 0x2000000) != 0 )
              {
                _mm_lfence();
              }
              if ( _bittest64(&MiFlags, 0x24u) && (v7 & 0x21) == 1 && (unsigned __int64)a2 >= 0xFFFFF6C000000000uLL )
              {
                MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)a2, v35, 128);
              }
              _InterlockedExchange64(a2, v35);
              if ( MiPteInShadowRange((unsigned __int64)a2) )
              {
                MiWritePteShadow((__int64)a2, v35);
              }
              MiFlushSingleTbEntry(v31 & 0xFFFFFFFFFFFFF000uLL, v61, v58);
            }
            else
            {
              *a2 = v35 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
              MiFlushSingleTbEntry(v31 & 0xFFFFFFFFFFFFF000uLL, v61, 1);
              if ( _bittest64(&MiFlags, 0x24u) && (v7 & 0x20) == 0 && (unsigned __int64)a2 >= 0xFFFFF6C000000000uLL )
              {
                MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)a2, v35, 128);
              }
              *a2 = v35;
            }
          }
          v36 = (ULONG_PTR)v65;
          if ( v55 == 1 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)v65[1].Padding);
          }
          v37 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v37 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v37);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v8 + 24) < 0 );
          }
          if ( !v55 && (a4 & 1) == 0 && (*(_DWORD *)(v8 + 32) & 0x8000000) != 0 )
          {
            *(_BYTE *)(v8 + 35) &= ~8u;
          }
          MiDecrementShareCountEx(v8, 0LL);
          _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (v15 & 2) != 0 )
          {
            v40 = MiDecrementCombinedPteEx((__int64)v59, v66, 0);
          }
          else
          {
            if ( ((_DWORD)v59[23] & 0xF) != 0 )
            {
              return 0LL;
            }
            CloneAddress = MiLocateCloneAddress(v36, v66);
            if ( !CloneAddress )
            {
              return 0LL;
            }
            v40 = MiDecrementCloneBlockReference((ULONG_PTR)CloneAddress, v39, v36);
          }
          if ( v40 == 3 )
          {
            MiChargeCommit(v64, 1uLL, 4);
          }
          return 0LL;
        }
LABEL_44:
        if ( (KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle & 1) != 0 )
        {
          v32 |= 0x10u;
        }
        goto LABEL_46;
      }
    }
    else
    {
      v32 = 264;
    }
    if ( v31 >= 0xFFFF800000000000uLL )
    {
      goto LABEL_46;
    }
    goto LABEL_44;
  }
  if ( SystemRegionType <= 0xF )
  {
    v13 = 41216;
    if ( _bittest(&v13, SystemRegionType) )
    {
      KeBugCheckEx(0x1Au, 0x3300uLL, BugCheckParameter2, v7, (int)(SystemRegionType << 16) | 2LL);
    }
  }
  if ( SystemRegionType == 5 )
  {
    v17 = (struct _LIST_ENTRY **)&unk_140E38140;
    v59 = (struct _LIST_ENTRY **)&unk_140E38140;
    v15 = v10 | 2;
    if ( (*(_QWORD *)(v8 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v8 + 8) < 0 || !*(_QWORD *)(v8 + 8) )
    {
      KeBugCheckEx(0x1Au, 0x3300uLL, BugCheckParameter2, v7, 0x50000uLL);
    }
    goto LABEL_13;
  }
  if ( SystemRegionType == 4 )
  {
    KeBugCheckEx(0x1Au, 0x3300uLL, BugCheckParameter2, v7, 0x40001uLL);
  }
  if ( !Process[1].ActiveGroupPadding[0] )
  {
    v61 = 0;
    p_Blink = &Process[2].ReadyListHead.Blink;
    v15 = (v7 & 0x200) == 0;
    v59 = p_Blink;
    v55 = 1;
    if ( (*(_QWORD *)(v8 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v8 + 8) > 0 )
    {
      v15 = v10 | 2;
    }
    memset_0(v73, 0, 0x98uLL);
    v73[7] = p_Blink;
    v73[0] = BugCheckParameter2;
    v16 = MiComputeFaultNode((__int64)v73, 0LL, &Address);
    v17 = p_Blink;
    v9 = v16;
    goto LABEL_13;
  }
  return 3221226548LL;
}
