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
  __int64 v13; // r8
  unsigned __int64 v14; // rdi
  __int64 v15; // rcx
  char WsleContents; // bl
  __int64 v17; // r10
  __int64 v18; // r11
  __int64 v19; // rdx
  unsigned int v20; // r15d
  volatile signed __int64 *v21; // r15
  __int64 v22; // rbx
  ULONG_PTR v23; // rbx
  ULONG_PTR v24; // r12
  __int64 v25; // rsi
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // rdx
  ULONG_PTR v30; // r15
  unsigned __int64 v31; // r12
  unsigned int v32; // r15d
  int v33; // ebx
  __int64 v35; // rdx
  __int64 v36; // rdx
  char v37; // r9
  __int64 v38; // rdx
  char v39; // [rsp+30h] [rbp-88h]
  char v40; // [rsp+34h] [rbp-84h]
  __int64 DriverPage; // [rsp+38h] [rbp-80h]
  __int64 v42; // [rsp+48h] [rbp-70h]
  unsigned __int64 v43; // [rsp+50h] [rbp-68h]
  void *v44; // [rsp+58h] [rbp-60h]
  unsigned __int64 v45; // [rsp+60h] [rbp-58h]
  __int64 v47; // [rsp+C8h] [rbp+10h]

  v47 = a2;
  v5 = a2;
  v7 = a2 << 25 >> 16;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v7) )
  {
    return 0LL;
  }
  v8 = &unk_140E38240;
  if ( (unsigned int)MiGetSystemRegionType(v7) != 5 )
  {
    v8 = &unk_140E37FC0;
  }
  v9 = 0;
  v44 = v8;
  v40 = 0;
  if ( a1 )
  {
    if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
    {
      v9 = 2;
    }
    v40 = v9;
  }
  MiPrefetchDriverPages(v5, a3);
  DriverPage = -1LL;
  ProcessorFlushList = 0LL;
  v11 = 0LL;
  v12 = MiLockWorkingSetShared((__int64)v8);
  v39 = v12;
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
        MiFlushTbList(ProcessorFlushList, 0xFFFFDE0000000000uLL, v13);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTable((__int64)v8, v11);
    }
    v11 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockNestedPageTable((__int64)v8, v11);
LABEL_38:
    v23 = *(_QWORD *)v5;
    v24 = (__int64)(v5 << 25) >> 16;
    v45 = v24;
    if ( (*(_QWORD *)v5 & 1) != 0 )
    {
      v43 = (v23 >> 12) & 0xFFFFFFFFFFLL;
      v25 = 48 * v43 - 0x220000000000LL;
      if ( (*(_QWORD *)(v25 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v25 + 8) > 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList(ProcessorFlushList, 0xFFFFDE0000000000uLL, v13);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        v33 = MiCopyOnWrite(v24, (volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
        if ( v33 >= 0 )
        {
          goto LABEL_97;
        }
        MiUnlockPageTable((__int64)v8, v11);
        LOBYTE(v35) = v12;
        MiUnlockWorkingSetShared(v8, v35);
        MiCopyOnWriteCheckConditions((__int64)v8, v33, 0LL);
LABEL_122:
        v11 = 0LL;
        MiLockWorkingSetShared((__int64)v8);
LABEL_97:
        v22 = DriverPage;
        continue;
      }
      if ( *(__int64 *)(v25 + 40) < 0 && (a4 & 1) != 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList(ProcessorFlushList, 0xFFFFDE0000000000uLL, v13);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)v8, v11);
        LOBYTE(v36) = v12;
        MiUnlockWorkingSetShared(v8, v36);
        v37 = 0;
LABEL_121:
        MiMakeDriverPagesPrivate(a1, (volatile signed __int64 *)v5, a3, v37);
        goto LABEL_122;
      }
      if ( (v23 & 0x800) == 0 && (v23 & 0x200) != 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList(ProcessorFlushList, 0xFFFFDE0000000000uLL, v13);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)v8, v11);
        LOBYTE(v38) = v12;
        MiUnlockWorkingSetShared(v8, v38);
        v37 = 1;
        goto LABEL_121;
      }
      v14 = 0LL;
      v42 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v25 + 40) >> 43) & 0x3FFLL));
      WsleContents = MiGetWsleContents((__int64)qword_140E30208, v24);
      if ( DriverPage != -1 )
      {
        v15 = 48 * DriverPage - 0x220000000000LL;
        v19 = (*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL;
        if ( v17 == *((_QWORD *)qword_140E30208 + v19) )
        {
          goto LABEL_23;
        }
        MiReleaseFreshPageAtDpc(v15);
        DriverPage = -1LL;
        v18 = 1LL;
      }
      v19 = 2LL;
      if ( (a4 & 2) != 0 )
      {
        if ( (WsleContents & 0xF) == 9 )
        {
          goto LABEL_23;
        }
      }
      else if ( (unsigned __int16)*(_DWORD *)(v25 + 32) != (_WORD)v18 )
      {
        goto LABEL_23;
      }
      if ( _bittest64((const signed __int64 *)(v25 + 40), 0x35u) )
      {
        goto LABEL_23;
      }
      v15 = 0x3FFFFFFFFFFFFFFFLL;
      if ( (*(_QWORD *)(v25 + 24) & 0x3FFFFFFFFFFFFFFFLL) != v18
        || (unsigned __int16)*(_DWORD *)(v25 + 32) != (_WORD)v18 )
      {
        goto LABEL_23;
      }
      if ( (MiFlags & 0x4000) != 0 )
      {
        if ( (unsigned int)MiGetPagePrivilege(v25, 2, 0LL) )
        {
          goto LABEL_23;
        }
        v19 = 2LL;
      }
      if ( (MiFlags & 0x20000) != 0 )
      {
        if ( (unsigned int)MiGetPagePrivilege(v25, 2, 0LL) )
        {
          goto LABEL_23;
        }
        v19 = 2LL;
      }
      v15 = (v24 >> 9) & 0x7FFFFFFFF8LL;
      LOBYTE(v15) = (*(_QWORD *)(v15 - 0x98000000000LL) & 0x42) != 0;
      if ( ((unsigned __int8)v15 & ((v40 & 2) == 0)) == 0
        && (unsigned int)MiGetPfnSlabType(v25) == 9
        && (!*(_QWORD *)(v42 + 16696) || v43 < *(_QWORD *)(v42 + 16680)) )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList(ProcessorFlushList, v19, v28);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)v8, v11);
        LOBYTE(v29) = v39;
        MiUnlockWorkingSetShared(v8, v29);
        DriverPage = MiAllocateDriverPage(v42, (*(_DWORD *)(v25 + 16) >> 5) & 0x1F, 0);
        v11 = 0LL;
        v22 = DriverPage;
        v12 = MiLockWorkingSetShared((__int64)v8);
        v39 = v12;
        continue;
      }
LABEL_23:
      v20 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v20 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v20);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v25 + 24) < 0 );
      }
      v13 = DriverPage;
      v8 = v44;
      if ( DriverPage != -1 )
      {
        if ( (a4 & 2) != 0 )
        {
          WsleContents = MiGetWsleContents(v15, v24);
          if ( (WsleContents & 0xF) == 9 )
          {
            goto LABEL_67;
          }
          v13 = DriverPage;
          v30 = 1LL;
        }
        else
        {
          v30 = 1LL;
          if ( (unsigned __int16)*(_DWORD *)(v25 + 32) != 1 )
          {
            goto LABEL_27;
          }
        }
        if ( !_bittest64((const signed __int64 *)(v25 + 40), 0x35u) && MiBetterDriverPageNeeded(v42, v43, v13) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v31 = 48 * v13 - 0x220000000000LL;
          if ( *(__int64 *)(v25 + 40) >= 0
            || (v30 = MiLockProtoPoolPage(*(_QWORD *)(v25 + 8) | 0x8000000000000000uLL, 0LL)) != 0 )
          {
            if ( (unsigned int)MiTradeActivePage(v25, v31, v45, 2, v40) == 1 )
            {
              *(_QWORD *)(v25 + 16) = CLFS_LSN_NULL_EXT;
              MiSetOriginalPtePfnFromFreeList((__int64 *)(v25 + 16));
              MiReleaseFreshPageAtDpc(v25);
              DriverPage = -1LL;
              v25 = v31;
            }
            if ( v30 > 1 )
            {
              MiUnlockProtoPoolPage(v30, 0x11u);
            }
          }
          v32 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v32 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v32);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v25 + 24) < 0 );
          }
          v8 = v44;
          v24 = v45;
        }
      }
      if ( (a4 & 2) == 0 )
      {
LABEL_27:
        MiReferenceDriverPage(v25);
        v21 = (volatile signed __int64 *)v47;
LABEL_28:
        if ( (*(_DWORD *)(v25 + 16) & 0x400LL) == 0 )
        {
          v14 = MiCaptureDirtyBitToPfn(v25);
        }
        if ( (*v21 & 0x800) == 0 || (*v21 & 0x42) != 0 )
        {
          v22 = DriverPage;
        }
        else
        {
          MiWriteValidPteVolatile(v21, 2, 0);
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
          MiInsertTbFlushEntry((__int64)ProcessorFlushList, v24, 1LL, 0);
          v22 = DriverPage;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v14 )
        {
          MiReleasePageFileInfo(v42, v14, 1);
        }
        v12 = v39;
        v5 = (unsigned __int64)(v21 + 1);
        v47 = v5;
        continue;
      }
LABEL_67:
      v21 = (volatile signed __int64 *)v47;
      if ( (WsleContents & 0xF) != 9 )
      {
        MiRemoveSystemImagePage((__int64)v8, v47, v25);
      }
      goto LABEL_28;
    }
    if ( ProcessorFlushList )
    {
      MiFlushTbList(ProcessorFlushList, 0xFFFFDE0000000000uLL, v13);
      MiReleaseProcessorFlushList();
      ProcessorFlushList = 0LL;
    }
    MiUnlockPageTable((__int64)v8, v11);
    LOBYTE(v26) = v12;
    MiUnlockWorkingSetShared(v8, v26);
    v27 = MmAccessFault(0LL, (__int64)(v5 << 25) >> 16);
    if ( v27 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x101BuLL, (__int64)(v5 << 25) >> 16, v23, v27);
    }
    v11 = 0LL;
    MiLockWorkingSetShared((__int64)v8);
    v22 = DriverPage;
  }
  while ( v5 <= a3 );
  if ( v12 != 17 )
  {
    if ( ProcessorFlushList )
    {
      MiFlushTbList(ProcessorFlushList, v19, v13);
      MiReleaseProcessorFlushList();
    }
    if ( v11 )
    {
      MiUnlockPageTable((__int64)v8, v11);
    }
    LOBYTE(v19) = v12;
    MiUnlockWorkingSetShared(v8, v19);
  }
  if ( v22 != -1 )
  {
    MiReleaseFreshPage(48 * v22 - 0x220000000000LL);
  }
  return 0LL;
}
