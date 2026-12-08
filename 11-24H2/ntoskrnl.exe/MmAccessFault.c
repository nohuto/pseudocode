/*
 * XREFs of MmAccessFault
 * Callers:
 *     ExpSvmServicePageFault
 *     KiPageFault
 *     MiCheckProtoPtePageState
 *     MiFaultInProbeAddress
 *     MiGetNextPageTablePte
 *     MiGetWorkingSetInfoList
 *     MiInitializePrototypePtes
 *     MiInPagePageTable
 *     MiInPageSingleKernelStack
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPagedAddress
 *     MiLockProtoPoolPageForce
 *     MiMakeDriverPagesPrivate
 *     MiMakeSystemAddressValid
 *     MiPrefetchVirtualMemory
 *     MiProbeLeafPteAccess
 *     MiProtectDriverSectionPte
 *     MiReleaseOutSwapReservations
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkEntireImage
 *     MiWalkVaRange
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 *     MmProtectPool
 *     MmVirtualAccessFault
 * Callees:
 *     __security_check_cookie
 *     ExReleaseRundownProtection_0
 *     KeBugCheckEx
 *     KeInvalidAccessAllowed
 *     MiConvertFaultStatus
 *     MiCopyOnWriteCheckConditions
 *     MiDelayFaultingThread
 *     MiDeprioritizeVad
 *     MiDispatchFault
 *     MiFaultGetFileExtents
 *     MiFreeTransitionPageHeatList
 *     MiGetProtoPteAddress
 *     MiHandleEnclaveFault
 *     MiInitializePageFaultPacket
 *     MiIssueHardFault
 *     MiIssuePageHeatList
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiRaisedIrqlFault
 *     MiReleaseFaultCharges
 *     MiReleaseFaultState
 *     MiReplenishSlabAllocator
 *     MiReplenishTransitionPageHeatList
 *     MiRetainSubsection
 *     MiSufficientAvailablePages
 *     MiSystemFault
 *     MiUnlockFaultPageTable
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiUserFault
 */

__int64 __fastcall MmAccessFault(
        ULONG_PTR BugCheckParameter2,
        __int64 BugCheckParameter1,
        char a3,
        ULONG_PTR BugCheckParameter4)
{
  ULONG_PTR v4; // r15
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rbx
  int v8; // r9d
  unsigned __int64 v9; // rdx
  _DWORD *v10; // r8
  __int64 v11; // rdx
  unsigned int i; // ecx
  __int64 v13; // rax
  int v14; // ecx
  unsigned int v15; // r12d
  unsigned __int64 v16; // rdx
  unsigned int FileExtents; // edi
  _QWORD *v18; // r8
  unsigned __int64 v19; // r9
  _MMSUPPORT_FULL *v20; // rbx
  struct _KTHREAD *CurrentThread; // rax
  char v22; // al
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  ULONG_PTR v29; // rdx
  unsigned __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 ProtoPteAddress; // rcx
  __int64 v33; // rax
  _SLIST_ENTRY *v34; // rdi
  unsigned int v35; // eax
  char v36; // cl
  char v37; // cl
  ULONG_PTR v38[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v39; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v40; // [rsp+50h] [rbp-B0h]
  __int128 v41; // [rsp+60h] [rbp-A0h]
  __int128 v42; // [rsp+70h] [rbp-90h] BYREF
  __int128 v43; // [rsp+80h] [rbp-80h]
  ULONG_PTR BugCheckParameter2a[2]; // [rsp+90h] [rbp-70h]
  __int128 v45; // [rsp+A0h] [rbp-60h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v48; // [rsp+D0h] [rbp-30h]
  _OWORD v49[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v50; // [rsp+100h] [rbp+0h]
  __int128 v51; // [rsp+110h] [rbp+10h]

  v48 = 0LL;
  *(_QWORD *)&v51 = 0LL;
  v4 = BugCheckParameter4;
  DWORD2(v51) = 0;
  v38[0] = 0LL;
  v6 = BugCheckParameter1;
  v7 = BugCheckParameter2;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  *(_OWORD *)BugCheckParameter2a = 0LL;
  v45 = 0LL;
  *(_OWORD *)ListEntry = 0LL;
  v47 = 0LL;
  memset(v49, 0, sizeof(v49));
  v50 = 0LL;
  if ( (BugCheckParameter2 & 9) == 9 )
  {
    KeBugCheckEx(0x1Au, 0x61941uLL, BugCheckParameter1, BugCheckParameter2, BugCheckParameter4);
  }
  if ( BugCheckParameter1 >> 47 != -1 && BugCheckParameter1 >> 47 != 0 )
  {
    if ( a3 != 1 )
    {
      if ( (BugCheckParameter4 & 1) != 0 )
      {
        v37 = *(_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( v37 == 1 || v37 == 3 || v37 == 6 )
        {
          return 3221225477LL;
        }
      }
      else if ( KeInvalidAccessAllowed(BugCheckParameter4, 0) )
      {
        return 3221225477LL;
      }
      KeBugCheckEx(0x50u, v6, v7, v4, 4uLL);
    }
    return 3221225477LL;
  }
  if ( (BugCheckParameter2 & 0x8000) != 0 )
  {
    if ( a3 == 1 )
    {
      return MiHandleEnclaveFault(BugCheckParameter1);
    }
    else
    {
      return 3221226658LL;
    }
  }
  v8 = (unsigned __int16)KeNumberNodes;
  v9 = (unsigned __int64)v49 & 4;
  if ( ((unsigned __int64)v49 & 4) != 0 )
  {
    LODWORD(v49[0]) = (unsigned __int16)KeNumberNodes;
  }
  v10 = v49;
  if ( (_DWORD)v9 )
  {
    v10 = (_DWORD *)v49 + 1;
  }
  memset64(v10, (unsigned __int16)KeNumberNodes | ((unsigned __int64)(unsigned __int16)KeNumberNodes << 32), 1uLL);
  if ( !(_DWORD)v9 )
  {
    v10[2] = v8;
  }
  v11 = 0LL;
  for ( i = 0; i < 3; ++i )
  {
    v13 = i;
    if ( MiPageSizes[v13] == 16 )
    {
      v11 = MiDemandLargePageCoalesceTimeBounds[v13];
      break;
    }
  }
  *((_QWORD *)&v50 + 1) = v11;
  v51 = 0LL;
  *((_QWORD *)&v40 + 1) = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)&v41 = ((*((_QWORD *)&v40 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *((_QWORD *)&v41 + 1) = (((unsigned __int64)v41 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)&v42 = ((*((_QWORD *)&v41 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v14 = BugCheckParameter2a[0];
  *(_QWORD *)&v45 = v49;
  if ( (v7 & 0x40) != 0 )
  {
    v14 = LODWORD(BugCheckParameter2a[0]) | 0x80;
    v7 &= ~2uLL;
  }
  *((_QWORD *)&v39 + 1) = v7;
  *(_QWORD *)&v39 = v6;
  *(_QWORD *)&v40 = v4;
  LODWORD(BugCheckParameter2a[0]) = v14 & 0xFFFFFEFF | ((a3 & 1) << 8);
  if ( KeGetCurrentIrql() > 1u )
  {
    return MiRaisedIrqlFault((__int64)&v39);
  }
  while ( 1 )
  {
    v15 = 4096;
    if ( v6 < 0xFFFF800000000000uLL || (v35 = MiSystemFault((__int64)&v39), FileExtents = v35, v35 == 192) )
    {
      FileExtents = MiUserFault((unsigned __int64)&v39);
      if ( FileExtents != -1073741802 )
      {
        goto LABEL_24;
      }
    }
    else if ( v35 != -1073741802 )
    {
      goto LABEL_28;
    }
    FileExtents = MiDispatchFault(&v39, v38);
    if ( FileExtents == -1073741802 )
    {
      v30 = v39;
      if ( (unsigned __int64)v39 < 0xFFFF800000000000uLL
        && *((_QWORD *)&v45 + 1) != qword_140E2DBE8[0]
        && (!qword_140E2DBF0 || *((_QWORD *)&v45 + 1) != qword_140E2DBF0) )
      {
        v31 = BugCheckParameter2a[1];
        if ( !BugCheckParameter2a[1] )
        {
          MiLockVadTree(1);
          BugCheckParameter2a[1] = (ULONG_PTR)MiLocateAddress(v39);
          MiUnlockVadTree(1, 0x11u);
          v31 = BugCheckParameter2a[1];
          v30 = v39;
        }
        ProtoPteAddress = MiGetProtoPteAddress(
                            v31,
                            v30 >> 12,
                            2 * ((BugCheckParameter2a[0] & 8) == 0) + 10,
                            (__int64 *)ListEntry);
        if ( !ProtoPteAddress )
        {
          MiReleaseFaultState((__int64)&v42 + 8, 0x11u, 0LL);
          *((_QWORD *)&v45 + 1) = 0LL;
          FileExtents = -1073741819;
          goto LABEL_28;
        }
        v33 = *((_QWORD *)&v45 + 1);
        if ( *((_QWORD *)&v45 + 1) != ProtoPteAddress )
        {
          v33 = ProtoPteAddress;
        }
        *((_QWORD *)&v45 + 1) = v33;
        MiRetainSubsection((__int64 *)ListEntry[0]);
      }
      LODWORD(BugCheckParameter2a[0]) &= ~8u;
      FileExtents = 0;
    }
    else
    {
      if ( v38[0] )
      {
        v27 = *(_QWORD *)(v38[0] + 256);
        v15 = *(_DWORD *)(v38[0] + 312);
        if ( v27 )
        {
          v15 = *(_DWORD *)(v27 + 40);
        }
        v28 = *(_DWORD *)(v38[0] + 192);
        v29 = v38[0];
        if ( a3 == 1 )
        {
          v28 |= 0x80000u;
          *(_DWORD *)(v38[0] + 192) = v28;
        }
        if ( (v28 & 1) != 0 && *(int *)(v29 + 80) >= 0 )
        {
          FileExtents = MiFaultGetFileExtents((__int64)&v39, v29);
          *((_QWORD *)&v45 + 1) = 0LL;
          goto LABEL_24;
        }
        FileExtents = MiIssueHardFault((__int64)&v39, v29);
      }
      *((_QWORD *)&v45 + 1) = 0LL;
    }
    v20 = (_MMSUPPORT_FULL *)*((_QWORD *)&v42 + 1);
    MiUnlockFaultPageTable((__int64)&v42 + 8);
    if ( (BYTE5(v43) & 1) != 0 )
    {
      MiUnlockWorkingSetExclusive(v20, BYTE4(v43));
    }
    else
    {
      MiUnlockWorkingSetShared((__int64)v20, BYTE4(v43));
    }
LABEL_24:
    if ( (BugCheckParameter2a[0] & 0x20) != 0 )
    {
      MiDeprioritizeVad(BugCheckParameter2a[1], v39);
    }
    if ( (*(_DWORD *)(*((_QWORD *)&v42 + 1) + 184LL) & 0xF) != 0 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)&v42 + 1) + 4LL) & 0xFFF) != 0 )
      {
        goto LABEL_28;
      }
      v25 = *((_QWORD *)&v42 + 1);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread->Priority < 16 )
      {
        goto LABEL_28;
      }
      if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) != 0
        || (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) != 0 )
      {
        goto LABEL_28;
      }
      v25 = *((_QWORD *)&v42 + 1);
      if ( (__int64)(*(_QWORD *)(*((_QWORD *)&v42 + 1) + 128LL) - *(_QWORD *)(*((_QWORD *)&v42 + 1) + 112LL)) <= 100 )
      {
        goto LABEL_28;
      }
    }
    v26 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v25 + 174));
    if ( v26 && !(unsigned int)MiSufficientAvailablePages(v26, 0x420uLL) )
    {
      MiDelayFaultingThread(0x1000Au);
    }
LABEL_28:
    if ( ListEntry[1] )
    {
      if ( ListEntry[1] == (PSLIST_ENTRY)-1LL )
      {
        MiReplenishTransitionPageHeatList();
      }
      else
      {
        MiIssuePageHeatList(ListEntry[1], v16, v18, v19);
        MiFreeTransitionPageHeatList(ListEntry[1]);
      }
      ListEntry[1] = 0LL;
    }
    if ( (_QWORD)v47 )
    {
      MiReplenishSlabAllocator(v47, v48, ((BugCheckParameter2a[0] & 0x100) == 0) << 17);
      if ( *((_QWORD *)&v47 + 1) )
      {
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*((_QWORD *)&v47 + 1) + 18376LL));
      }
      if ( FileExtents == -1073741801 )
      {
        FileExtents = -1073740748;
      }
    }
    if ( (v40 & 1) != 0
      && *(_BYTE *)(v40 & 0xFFFFFFFFFFFFFFFEuLL) == 5
      && (v24 = *(_QWORD *)((v40 & 0xFFFFFFFFFFFFFFFEuLL) + 48)) != 0
      && (MiReplenishSlabAllocator(v24, 1uLL, 0), FileExtents == -1073741801) )
    {
      FileExtents = -1073740748;
    }
    else if ( !FileExtents )
    {
      goto LABEL_33;
    }
    FileExtents = MiConvertFaultStatus((__int64)&v39, v15, FileExtents);
LABEL_33:
    v22 = BugCheckParameter2a[0];
    if ( (BugCheckParameter2a[0] & 1) != 0 )
    {
      MiCopyOnWriteCheckConditions(*((__int64 *)&v42 + 1), -1073741801, 0LL);
      v22 = BugCheckParameter2a[0];
    }
    if ( (v22 & 2) != 0 )
    {
      MiCopyOnWriteCheckConditions(*((__int64 *)&v42 + 1), -1073740748, 0LL);
    }
    if ( !*((_QWORD *)&v45 + 1) )
    {
      break;
    }
    if ( (v4 & 1) == 0 )
    {
      goto LABEL_81;
    }
    v36 = *(_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( v36 == 1 || v36 == 2 )
    {
      *(_BYTE *)((v4 & 0xFFFFFFFFFFFFFFFEuLL) + 1) = 1;
LABEL_81:
      v4 = 0LL;
      goto LABEL_82;
    }
    if ( v36 == 5 || *(_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
    {
      goto LABEL_81;
    }
LABEL_82:
    v34 = ListEntry[0];
    MiInitializePageFaultPacket(2uLL, *((unsigned __int64 *)&v45 + 1), 0, v4, (__int64)v49, (__int64)&v39);
    LODWORD(BugCheckParameter2a[0]) |= 0x40u;
    v6 = v39;
    ListEntry[0] = v34;
  }
  if ( ListEntry[0] )
  {
    MiReleaseFaultCharges((ULONG_PTR *)ListEntry[0]);
  }
  return FileExtents;
}
