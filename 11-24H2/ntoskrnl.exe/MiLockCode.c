/*
 * XREFs of MiLockCode
 * Callers:
 *     MiDisablePagingOfDriver
 *     MiHandleDriverNonPagedSections
 *     MiLockImageSection
 *     MiLockRegistryRecoverySection
 *     MmLockPreChargedPagedPool
 *     MmResetDriverPaging
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAllocateDriverPage
 *     MiBetterDriverPageNeeded
 *     MiCaptureDirtyBitToPfn
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiFlushTbList
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiGetProcessorFlushList
 *     MiGetSystemRegionType
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLockProtoPoolPage
 *     MiLockWorkingSetShared
 *     MiMakeDriverPagesPrivate
 *     MiPrefetchDriverPages
 *     MiReferenceDriverPage
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiRemoveSystemImagePage
 *     MiSetOriginalPtePfnFromFreeList
 *     MiTradeActivePage
 *     MiUnlockPageTable
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteVolatile
 *     MmAccessFault
 */

__int64 __fastcall MiLockCode(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned __int64 v5; // r15
  unsigned __int64 v7; // rbx
  void *v8; // r14
  char v9; // cl
  __int64 *ProcessorFlushList; // rbp
  unsigned __int64 v11; // r13
  char v12; // di
  unsigned __int64 v13; // rdi
  __int64 v14; // rcx
  char WsleContents; // bl
  __int64 v16; // r10
  __int64 v17; // r11
  __int64 v18; // rdx
  unsigned int v19; // r15d
  volatile signed __int64 *v20; // r15
  __int64 v21; // rbx
  ULONG_PTR v22; // rbx
  ULONG_PTR v23; // r12
  __int64 v24; // rsi
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  ULONG_PTR v28; // r15
  __int64 v29; // r8
  __int64 v30; // r12
  unsigned int v31; // r15d
  int v32; // ebx
  __int64 v34; // rdx
  __int64 v35; // rdx
  char v36; // r9
  __int64 v37; // rdx
  char v38; // [rsp+30h] [rbp-88h]
  char v39; // [rsp+34h] [rbp-84h]
  __int64 DriverPage; // [rsp+38h] [rbp-80h]
  __int64 v41; // [rsp+48h] [rbp-70h]
  unsigned __int64 v42; // [rsp+50h] [rbp-68h]
  void *v43; // [rsp+58h] [rbp-60h]
  unsigned __int64 v44; // [rsp+60h] [rbp-58h]
  __int64 v46; // [rsp+C8h] [rbp+10h]

  v46 = a2;
  v5 = a2;
  v7 = a2 << 25 >> 16;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v7) )
  {
    return 0LL;
  }
  v8 = &unk_140E38140;
  if ( (unsigned int)MiGetSystemRegionType(v7) != 5 )
  {
    v8 = &unk_140E37EC0;
  }
  v9 = 0;
  v43 = v8;
  v39 = 0;
  if ( a1 )
  {
    if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
    {
      v9 = 2;
    }
    v39 = v9;
  }
  MiPrefetchDriverPages(v5, a3);
  DriverPage = -1LL;
  ProcessorFlushList = 0LL;
  v11 = 0LL;
  v12 = MiLockWorkingSetShared((__int64)v8);
  v38 = v12;
  do
  {
    if ( v11 )
    {
      if ( (v5 & 0xFFF) != 0 )
      {
        goto LABEL_38;
      }
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTable((__int64)v8, v11);
    }
    v11 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockNestedPageTable((__int64)v8, v11);
LABEL_38:
    v22 = *(_QWORD *)v5;
    v23 = (__int64)(v5 << 25) >> 16;
    v44 = v23;
    if ( (*(_QWORD *)v5 & 1) != 0 )
    {
      v42 = (v22 >> 12) & 0xFFFFFFFFFFLL;
      v24 = 48 * v42 - 0x220000000000LL;
      if ( (*(_QWORD *)(v24 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v24 + 8) > 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        v32 = MiCopyOnWrite(v23, (volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
        if ( v32 >= 0 )
        {
          goto LABEL_97;
        }
        MiUnlockPageTable((__int64)v8, v11);
        LOBYTE(v34) = v12;
        MiUnlockWorkingSetShared(v8, v34);
        MiCopyOnWriteCheckConditions((__int64)v8, v32, 0LL);
LABEL_122:
        v11 = 0LL;
        MiLockWorkingSetShared((__int64)v8);
LABEL_97:
        v21 = DriverPage;
        continue;
      }
      if ( *(__int64 *)(v24 + 40) < 0 && (a4 & 1) != 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)v8, v11);
        LOBYTE(v35) = v12;
        MiUnlockWorkingSetShared(v8, v35);
        v36 = 0;
LABEL_121:
        MiMakeDriverPagesPrivate(a1, (volatile signed __int64 *)v5, a3, v36);
        goto LABEL_122;
      }
      if ( (v22 & 0x800) == 0 && (v22 & 0x200) != 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)v8, v11);
        LOBYTE(v37) = v12;
        MiUnlockWorkingSetShared(v8, v37);
        v36 = 1;
        goto LABEL_121;
      }
      v13 = 0LL;
      v41 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v24 + 40) >> 43) & 0x3FFLL));
      WsleContents = MiGetWsleContents((__int64)qword_140E30108, v23);
      if ( DriverPage != -1 )
      {
        v14 = 48 * DriverPage - 0x220000000000LL;
        v18 = (*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL;
        if ( v16 == *((_QWORD *)qword_140E30108 + v18) )
        {
          goto LABEL_23;
        }
        MiReleaseFreshPageAtDpc(v14);
        DriverPage = -1LL;
        v17 = 1LL;
      }
      v18 = 2LL;
      if ( (a4 & 2) != 0 )
      {
        if ( (WsleContents & 0xF) == 9 )
        {
          goto LABEL_23;
        }
      }
      else if ( (unsigned __int16)*(_DWORD *)(v24 + 32) != (_WORD)v17 )
      {
        goto LABEL_23;
      }
      if ( _bittest64((const signed __int64 *)(v24 + 40), 0x35u) )
      {
        goto LABEL_23;
      }
      v14 = 0x3FFFFFFFFFFFFFFFLL;
      if ( (*(_QWORD *)(v24 + 24) & 0x3FFFFFFFFFFFFFFFLL) != v17
        || (unsigned __int16)*(_DWORD *)(v24 + 32) != (_WORD)v17 )
      {
        goto LABEL_23;
      }
      if ( (MiFlags & 0x4000) != 0 )
      {
        if ( (unsigned int)MiGetPagePrivilege(v24, 2, 0LL) )
        {
          goto LABEL_23;
        }
        v18 = 2LL;
      }
      if ( (MiFlags & 0x20000) != 0 )
      {
        if ( (unsigned int)MiGetPagePrivilege(v24, 2, 0LL) )
        {
          goto LABEL_23;
        }
        v18 = 2LL;
      }
      v14 = (v23 >> 9) & 0x7FFFFFFFF8LL;
      LOBYTE(v14) = (*(_QWORD *)(v14 - 0x98000000000LL) & 0x42) != 0;
      if ( ((unsigned __int8)v14 & ((v39 & 2) == 0)) == 0
        && (unsigned int)MiGetPfnSlabType(v24) == 9
        && (!*(_QWORD *)(v41 + 16696) || v42 < *(_QWORD *)(v41 + 16680)) )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)v8, v11);
        LOBYTE(v27) = v38;
        MiUnlockWorkingSetShared(v8, v27);
        DriverPage = MiAllocateDriverPage(v41, (*(_DWORD *)(v24 + 16) >> 5) & 0x1F, 0);
        v11 = 0LL;
        v21 = DriverPage;
        v12 = MiLockWorkingSetShared((__int64)v8);
        v38 = v12;
        continue;
      }
LABEL_23:
      v19 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v19 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v19);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v24 + 24) < 0 );
      }
      v8 = v43;
      if ( DriverPage != -1 )
      {
        if ( (a4 & 2) != 0 )
        {
          WsleContents = MiGetWsleContents(v14, v23);
          if ( (WsleContents & 0xF) == 9 )
          {
            goto LABEL_67;
          }
          v28 = 1LL;
        }
        else
        {
          v28 = 1LL;
          if ( (unsigned __int16)*(_DWORD *)(v24 + 32) != 1 )
          {
            goto LABEL_27;
          }
        }
        if ( !_bittest64((const signed __int64 *)(v24 + 40), 0x35u) && MiBetterDriverPageNeeded(v41, v42) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v30 = 48 * v29 - 0x220000000000LL;
          if ( *(__int64 *)(v24 + 40) >= 0
            || (v28 = MiLockProtoPoolPage(*(_QWORD *)(v24 + 8) | 0x8000000000000000uLL, 0LL)) != 0 )
          {
            if ( (unsigned int)MiTradeActivePage(v24, v30, v44, 2, v39) == 1 )
            {
              *(_QWORD *)(v24 + 16) = CLFS_LSN_NULL_EXT;
              MiSetOriginalPtePfnFromFreeList((__int64 *)(v24 + 16));
              MiReleaseFreshPageAtDpc(v24);
              DriverPage = -1LL;
              v24 = v30;
            }
            if ( v28 > 1 )
            {
              MiUnlockProtoPoolPage(v28, 0x11u);
            }
          }
          v31 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v31 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v31);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v24 + 24) < 0 );
          }
          v8 = v43;
          v23 = v44;
        }
      }
      if ( (a4 & 2) == 0 )
      {
LABEL_27:
        MiReferenceDriverPage(v24);
        v20 = (volatile signed __int64 *)v46;
LABEL_28:
        if ( (*(_DWORD *)(v24 + 16) & 0x400LL) == 0 )
        {
          v13 = MiCaptureDirtyBitToPfn(v24);
        }
        if ( (*v20 & 0x800) == 0 || (*v20 & 0x42) != 0 )
        {
          v21 = DriverPage;
        }
        else
        {
          MiWriteValidPteVolatile(v20, 2, 0);
          if ( !ProcessorFlushList )
          {
            ProcessorFlushList = MiGetProcessorFlushList();
            MiInitializeTbFlushList(
              (__int64)ProcessorFlushList,
              (__int64)v8,
              *((_DWORD *)ProcessorFlushList + 3),
              0,
              32);
          }
          MiInsertTbFlushEntry((__int64)ProcessorFlushList, v23, 1LL, 0);
          v21 = DriverPage;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v13 )
        {
          MiReleasePageFileInfo(v41, v13, 1);
        }
        v12 = v38;
        v5 = (unsigned __int64)(v20 + 1);
        v46 = v5;
        continue;
      }
LABEL_67:
      v20 = (volatile signed __int64 *)v46;
      if ( (WsleContents & 0xF) != 9 )
      {
        MiRemoveSystemImagePage((__int64)v8, v46, v24);
      }
      goto LABEL_28;
    }
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
      ProcessorFlushList = 0LL;
    }
    MiUnlockPageTable((__int64)v8, v11);
    LOBYTE(v25) = v12;
    MiUnlockWorkingSetShared(v8, v25);
    v26 = MmAccessFault(0LL, (__int64)(v5 << 25) >> 16);
    if ( v26 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x101BuLL, (__int64)(v5 << 25) >> 16, v22, v26);
    }
    v11 = 0LL;
    MiLockWorkingSetShared((__int64)v8);
    v21 = DriverPage;
  }
  while ( v5 <= a3 );
  if ( v12 != 17 )
  {
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
    }
    if ( v11 )
    {
      MiUnlockPageTable((__int64)v8, v11);
    }
    LOBYTE(v18) = v12;
    MiUnlockWorkingSetShared(v8, v18);
  }
  if ( v21 != -1 )
  {
    MiReleaseFreshPage(48 * v21 - 0x220000000000LL);
  }
  return 0LL;
}
