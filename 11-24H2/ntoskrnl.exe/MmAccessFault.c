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
  __int64 v16; // rdx
  unsigned int FileExtents; // edi
  __int64 v18; // r8
  __int64 v19; // rbx
  struct _KTHREAD *CurrentThread; // rax
  char v21; // al
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  ULONG_PTR v28; // rdx
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 ProtoPteAddress; // rcx
  __int64 v32; // rax
  _SLIST_ENTRY *v33; // rdi
  unsigned int v34; // eax
  char v35; // cl
  char v36; // cl
  ULONG_PTR v37[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v38; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v39; // [rsp+50h] [rbp-B0h]
  __int128 v40; // [rsp+60h] [rbp-A0h]
  __int128 v41; // [rsp+70h] [rbp-90h] BYREF
  __int128 v42; // [rsp+80h] [rbp-80h]
  ULONG_PTR BugCheckParameter2a[2]; // [rsp+90h] [rbp-70h]
  __int128 v44; // [rsp+A0h] [rbp-60h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+D0h] [rbp-30h]
  _OWORD v48[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v49; // [rsp+100h] [rbp+0h]
  __int128 v50; // [rsp+110h] [rbp+10h]

  v47 = 0LL;
  *(_QWORD *)&v50 = 0LL;
  v4 = BugCheckParameter4;
  DWORD2(v50) = 0;
  v37[0] = 0LL;
  v6 = BugCheckParameter1;
  v7 = BugCheckParameter2;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  *(_OWORD *)BugCheckParameter2a = 0LL;
  v44 = 0LL;
  *(_OWORD *)ListEntry = 0LL;
  v46 = 0LL;
  memset(v48, 0, sizeof(v48));
  v49 = 0LL;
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
        v36 = *(_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( v36 == 1 || v36 == 3 || v36 == 6 )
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
  v9 = (unsigned __int64)v48 & 4;
  if ( ((unsigned __int64)v48 & 4) != 0 )
  {
    LODWORD(v48[0]) = (unsigned __int16)KeNumberNodes;
  }
  v10 = v48;
  if ( (_DWORD)v9 )
  {
    v10 = (_DWORD *)v48 + 1;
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
  *((_QWORD *)&v49 + 1) = v11;
  v50 = 0LL;
  *((_QWORD *)&v39 + 1) = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)&v40 = ((*((_QWORD *)&v39 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *((_QWORD *)&v40 + 1) = (((unsigned __int64)v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)&v41 = ((*((_QWORD *)&v40 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v14 = BugCheckParameter2a[0];
  *(_QWORD *)&v44 = v48;
  if ( (v7 & 0x40) != 0 )
  {
    v14 = LODWORD(BugCheckParameter2a[0]) | 0x80;
    v7 &= ~2uLL;
  }
  *((_QWORD *)&v38 + 1) = v7;
  *(_QWORD *)&v38 = v6;
  *(_QWORD *)&v39 = v4;
  LODWORD(BugCheckParameter2a[0]) = v14 & 0xFFFFFEFF | ((a3 & 1) << 8);
  if ( KeGetCurrentIrql() > 1u )
  {
    return MiRaisedIrqlFault((__int64)&v38);
  }
  while ( 1 )
  {
    v15 = 4096;
    if ( v6 < 0xFFFF800000000000uLL || (v34 = MiSystemFault((__int64)&v38), FileExtents = v34, v34 == 192) )
    {
      FileExtents = MiUserFault((unsigned __int64)&v38);
      if ( FileExtents != -1073741802 )
      {
        goto LABEL_24;
      }
    }
    else if ( v34 != -1073741802 )
    {
      goto LABEL_28;
    }
    FileExtents = MiDispatchFault(&v38, v37);
    if ( FileExtents == -1073741802 )
    {
      v29 = v38;
      if ( (unsigned __int64)v38 < 0xFFFF800000000000uLL
        && *((_QWORD *)&v44 + 1) != qword_140E2DBE8
        && (!qword_140E2DBF0 || *((_QWORD *)&v44 + 1) != qword_140E2DBF0) )
      {
        v30 = BugCheckParameter2a[1];
        if ( !BugCheckParameter2a[1] )
        {
          MiLockVadTree(1);
          BugCheckParameter2a[1] = (ULONG_PTR)MiLocateAddress(v38);
          MiUnlockVadTree(1, 0x11u);
          v30 = BugCheckParameter2a[1];
          v29 = v38;
        }
        ProtoPteAddress = MiGetProtoPteAddress(
                            v30,
                            v29 >> 12,
                            2 * ((BugCheckParameter2a[0] & 8) == 0) + 10,
                            (__int64 *)ListEntry);
        if ( !ProtoPteAddress )
        {
          MiReleaseFaultState((__int64)&v41 + 8, 0x11u, 0LL);
          *((_QWORD *)&v44 + 1) = 0LL;
          FileExtents = -1073741819;
          goto LABEL_28;
        }
        v32 = *((_QWORD *)&v44 + 1);
        if ( *((_QWORD *)&v44 + 1) != ProtoPteAddress )
        {
          v32 = ProtoPteAddress;
        }
        *((_QWORD *)&v44 + 1) = v32;
        MiRetainSubsection((__int64 *)ListEntry[0]);
      }
      LODWORD(BugCheckParameter2a[0]) &= ~8u;
      FileExtents = 0;
    }
    else
    {
      if ( v37[0] )
      {
        v26 = *(_QWORD *)(v37[0] + 256);
        v15 = *(_DWORD *)(v37[0] + 312);
        if ( v26 )
        {
          v15 = *(_DWORD *)(v26 + 40);
        }
        v27 = *(_DWORD *)(v37[0] + 192);
        v28 = v37[0];
        if ( a3 == 1 )
        {
          v27 |= 0x80000u;
          *(_DWORD *)(v37[0] + 192) = v27;
        }
        if ( (v27 & 1) != 0 && *(int *)(v28 + 80) >= 0 )
        {
          FileExtents = MiFaultGetFileExtents((__int64)&v38, v28);
          *((_QWORD *)&v44 + 1) = 0LL;
          goto LABEL_24;
        }
        FileExtents = MiIssueHardFault((__int64)&v38, v28);
      }
      *((_QWORD *)&v44 + 1) = 0LL;
    }
    v19 = *((_QWORD *)&v41 + 1);
    MiUnlockFaultPageTable((__int64)&v41 + 8);
    if ( (BYTE5(v42) & 1) != 0 )
    {
      MiUnlockWorkingSetExclusive(v19, BYTE4(v42));
    }
    else
    {
      MiUnlockWorkingSetShared(v19, BYTE4(v42));
    }
LABEL_24:
    if ( (BugCheckParameter2a[0] & 0x20) != 0 )
    {
      MiDeprioritizeVad(BugCheckParameter2a[1], v38);
    }
    if ( (*(_DWORD *)(*((_QWORD *)&v41 + 1) + 184LL) & 0xF) != 0 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)&v41 + 1) + 4LL) & 0xFFF) != 0 )
      {
        goto LABEL_28;
      }
      v24 = *((_QWORD *)&v41 + 1);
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
      v24 = *((_QWORD *)&v41 + 1);
      if ( (__int64)(*(_QWORD *)(*((_QWORD *)&v41 + 1) + 128LL) - *(_QWORD *)(*((_QWORD *)&v41 + 1) + 112LL)) <= 100 )
      {
        goto LABEL_28;
      }
    }
    v25 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v24 + 174));
    if ( v25 && !(unsigned int)MiSufficientAvailablePages(v25, 0x420uLL) )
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
        MiIssuePageHeatList(ListEntry[1], v16, v18);
        MiFreeTransitionPageHeatList(ListEntry[1]);
      }
      ListEntry[1] = 0LL;
    }
    if ( (_QWORD)v46 )
    {
      MiReplenishSlabAllocator(v46, v47, (unsigned __int8)((BugCheckParameter2a[0] & 0x100) == 0) << 17);
      if ( *((_QWORD *)&v46 + 1) )
      {
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*((_QWORD *)&v46 + 1) + 18376LL));
      }
      if ( FileExtents == -1073741801 )
      {
        FileExtents = -1073740748;
      }
    }
    if ( (v39 & 1) != 0
      && *(_BYTE *)(v39 & 0xFFFFFFFFFFFFFFFEuLL) == 5
      && (v23 = *(_QWORD *)((v39 & 0xFFFFFFFFFFFFFFFEuLL) + 48)) != 0
      && (MiReplenishSlabAllocator(v23, 1LL, 0LL), FileExtents == -1073741801) )
    {
      FileExtents = -1073740748;
    }
    else if ( !FileExtents )
    {
      goto LABEL_33;
    }
    FileExtents = MiConvertFaultStatus((__int64)&v38, v15, FileExtents);
LABEL_33:
    v21 = BugCheckParameter2a[0];
    if ( (BugCheckParameter2a[0] & 1) != 0 )
    {
      MiCopyOnWriteCheckConditions(*((__int64 *)&v41 + 1), -1073741801, 0LL);
      v21 = BugCheckParameter2a[0];
    }
    if ( (v21 & 2) != 0 )
    {
      MiCopyOnWriteCheckConditions(*((__int64 *)&v41 + 1), -1073740748, 0LL);
    }
    if ( !*((_QWORD *)&v44 + 1) )
    {
      break;
    }
    if ( (v4 & 1) == 0 )
    {
      goto LABEL_81;
    }
    v35 = *(_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( v35 == 1 || v35 == 2 )
    {
      *(_BYTE *)((v4 & 0xFFFFFFFFFFFFFFFEuLL) + 1) = 1;
LABEL_81:
      v4 = 0LL;
      goto LABEL_82;
    }
    if ( v35 == 5 || *(_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
    {
      goto LABEL_81;
    }
LABEL_82:
    v33 = ListEntry[0];
    MiInitializePageFaultPacket(2uLL, *((unsigned __int64 *)&v44 + 1), 0, v4, (__int64)v48, (__int64)&v38);
    LODWORD(BugCheckParameter2a[0]) |= 0x40u;
    v6 = v38;
    ListEntry[0] = v33;
  }
  if ( ListEntry[0] )
  {
    MiReleaseFaultCharges((ULONG_PTR *)ListEntry[0]);
  }
  return FileExtents;
}
