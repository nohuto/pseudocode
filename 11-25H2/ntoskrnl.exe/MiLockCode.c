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
  _KPROCESS *v8; // r14
  char v9; // cl
  __int64 *ProcessorFlushList; // rbp
  unsigned __int64 v11; // r13
  unsigned __int8 v12; // di
  unsigned __int64 v13; // rdi
  __int64 v14; // rcx
  char WsleContents; // bl
  __int64 v16; // r10
  __int64 v17; // r11
  unsigned int v18; // r15d
  volatile signed __int64 *v19; // r15
  __int64 v20; // rbx
  ULONG_PTR v21; // rbx
  ULONG_PTR v22; // r12
  __int64 v23; // rsi
  int v24; // eax
  ULONG_PTR v25; // r15
  __int64 v26; // r8
  unsigned __int64 v27; // r12
  unsigned int v28; // r15d
  int v29; // ebx
  char v31; // r9
  unsigned __int8 v32; // [rsp+30h] [rbp-88h]
  char v33; // [rsp+34h] [rbp-84h]
  __int64 DriverPage; // [rsp+38h] [rbp-80h]
  __int64 v35; // [rsp+48h] [rbp-70h]
  unsigned __int64 v36; // [rsp+50h] [rbp-68h]
  _KPROCESS *v37; // [rsp+58h] [rbp-60h]
  unsigned __int64 v38; // [rsp+60h] [rbp-58h]
  __int64 v40; // [rsp+C8h] [rbp+10h]

  v40 = a2;
  v5 = a2;
  v7 = a2 << 25 >> 16;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v7) )
  {
    return 0LL;
  }
  v8 = (_KPROCESS *)&unk_140E38240;
  if ( (unsigned int)MiGetSystemRegionType(v7) != 5 )
  {
    v8 = (_KPROCESS *)&unk_140E37FC0;
  }
  v9 = 0;
  v37 = v8;
  v33 = 0;
  if ( a1 )
  {
    if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
    {
      v9 = 2;
    }
    v33 = v9;
  }
  MiPrefetchDriverPages(v5, a3);
  DriverPage = -1LL;
  ProcessorFlushList = 0LL;
  v11 = 0LL;
  v12 = MiLockWorkingSetShared(v8);
  v32 = v12;
  do
  {
    if ( v11 )
    {
      if ( (v5 & 0xFFF) != 0 )
      {
        goto LABEL_37;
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
LABEL_37:
    v21 = *(_QWORD *)v5;
    v22 = (__int64)(v5 << 25) >> 16;
    v38 = v22;
    if ( (*(_QWORD *)v5 & 1) != 0 )
    {
      v36 = (v21 >> 12) & 0xFFFFFFFFFFLL;
      v23 = 48 * v36 - 0x220000000000LL;
      if ( (*(_QWORD *)(v23 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v23 + 8) > 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        v29 = MiCopyOnWrite(v22, (volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
        if ( v29 >= 0 )
        {
          goto LABEL_96;
        }
        MiUnlockPageTable((__int64)v8, v11);
        MiUnlockWorkingSetShared((__int64)v8, v12);
        MiCopyOnWriteCheckConditions((__int64)v8, v29, 0LL);
LABEL_121:
        v11 = 0LL;
        MiLockWorkingSetShared(v8);
LABEL_96:
        v20 = DriverPage;
        continue;
      }
      if ( *(__int64 *)(v23 + 40) < 0 && (a4 & 1) != 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)v8, v11);
        MiUnlockWorkingSetShared((__int64)v8, v12);
        v31 = 0;
LABEL_120:
        MiMakeDriverPagesPrivate(a1, (volatile signed __int64 *)v5, a3, v31);
        goto LABEL_121;
      }
      if ( (v21 & 0x800) == 0 && (v21 & 0x200) != 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)v8, v11);
        MiUnlockWorkingSetShared((__int64)v8, v12);
        v31 = 1;
        goto LABEL_120;
      }
      v13 = 0LL;
      v35 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v23 + 40) >> 43) & 0x3FFLL));
      WsleContents = MiGetWsleContents((__int64)qword_140E30208, v22);
      if ( DriverPage != -1 )
      {
        v14 = 48 * DriverPage - 0x220000000000LL;
        if ( v16 == *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL)) )
        {
          goto LABEL_22;
        }
        MiReleaseFreshPageAtDpc(v14);
        DriverPage = -1LL;
        v17 = 1LL;
      }
      if ( (a4 & 2) != 0 )
      {
        if ( (WsleContents & 0xF) == 9 )
        {
          goto LABEL_22;
        }
      }
      else if ( (unsigned __int16)*(_DWORD *)(v23 + 32) != (_WORD)v17 )
      {
        goto LABEL_22;
      }
      if ( !_bittest64((const signed __int64 *)(v23 + 40), 0x35u) )
      {
        v14 = 0x3FFFFFFFFFFFFFFFLL;
        if ( (*(_QWORD *)(v23 + 24) & 0x3FFFFFFFFFFFFFFFLL) == v17
          && (unsigned __int16)*(_DWORD *)(v23 + 32) == (_WORD)v17
          && ((MiFlags & 0x4000) == 0 || !(unsigned int)MiGetPagePrivilege(v23, 2, 0LL))
          && ((MiFlags & 0x20000) == 0 || !(unsigned int)MiGetPagePrivilege(v23, 2, 0LL)) )
        {
          v14 = (v22 >> 9) & 0x7FFFFFFFF8LL;
          LOBYTE(v14) = (*(_QWORD *)(v14 - 0x98000000000LL) & 0x42) != 0;
          if ( ((unsigned __int8)v14 & ((v33 & 2) == 0)) == 0
            && (unsigned int)MiGetPfnSlabType(v23) == 9
            && (!*(_QWORD *)(v35 + 16696) || v36 < *(_QWORD *)(v35 + 16680)) )
          {
            if ( ProcessorFlushList )
            {
              MiFlushTbList((__int64)ProcessorFlushList);
              MiReleaseProcessorFlushList();
              ProcessorFlushList = 0LL;
            }
            MiUnlockPageTable((__int64)v8, v11);
            MiUnlockWorkingSetShared((__int64)v8, v32);
            DriverPage = MiAllocateDriverPage(v35, (*(_DWORD *)(v23 + 16) >> 5) & 0x1F, 0);
            v11 = 0LL;
            v20 = DriverPage;
            v12 = MiLockWorkingSetShared(v8);
            v32 = v12;
            continue;
          }
        }
      }
LABEL_22:
      v18 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v18 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v18);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v23 + 24) < 0 );
      }
      v8 = v37;
      if ( DriverPage != -1 )
      {
        if ( (a4 & 2) != 0 )
        {
          WsleContents = MiGetWsleContents(v14, v22);
          if ( (WsleContents & 0xF) == 9 )
          {
            goto LABEL_66;
          }
          v25 = 1LL;
        }
        else
        {
          v25 = 1LL;
          if ( (unsigned __int16)*(_DWORD *)(v23 + 32) != 1 )
          {
            goto LABEL_26;
          }
        }
        if ( !_bittest64((const signed __int64 *)(v23 + 40), 0x35u) && MiBetterDriverPageNeeded(v35, v36) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v27 = 48 * v26 - 0x220000000000LL;
          if ( *(__int64 *)(v23 + 40) >= 0
            || (v25 = MiLockProtoPoolPage(*(_QWORD *)(v23 + 8) | 0x8000000000000000uLL, 0LL)) != 0 )
          {
            if ( (unsigned int)MiTradeActivePage(v23, v27, v38, 2, v33) == 1 )
            {
              *(_QWORD *)(v23 + 16) = CLFS_LSN_NULL_EXT;
              MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v23 + 16));
              MiReleaseFreshPageAtDpc(v23);
              DriverPage = -1LL;
              v23 = v27;
            }
            if ( v25 > 1 )
            {
              MiUnlockProtoPoolPage(v25, 0x11u);
            }
          }
          v28 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v28 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v28);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v23 + 24) < 0 );
          }
          v8 = v37;
          v22 = v38;
        }
      }
      if ( (a4 & 2) == 0 )
      {
LABEL_26:
        MiReferenceDriverPage(v23);
        v19 = (volatile signed __int64 *)v40;
LABEL_27:
        if ( (*(_DWORD *)(v23 + 16) & 0x400LL) == 0 )
        {
          v13 = MiCaptureDirtyBitToPfn(v23);
        }
        if ( (*v19 & 0x800) == 0 || (*v19 & 0x42) != 0 )
        {
          v20 = DriverPage;
        }
        else
        {
          MiWriteValidPteVolatile(v19, 2, 0);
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
          MiInsertTbFlushEntry((__int64)ProcessorFlushList, v22, 1LL, 0);
          v20 = DriverPage;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v13 )
        {
          MiReleasePageFileInfo(v35, v13, 1);
        }
        v12 = v32;
        v5 = (unsigned __int64)(v19 + 1);
        v40 = v5;
        continue;
      }
LABEL_66:
      v19 = (volatile signed __int64 *)v40;
      if ( (WsleContents & 0xF) != 9 )
      {
        MiRemoveSystemImagePage((__int64)v8, v40, v23);
      }
      goto LABEL_27;
    }
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
      ProcessorFlushList = 0LL;
    }
    MiUnlockPageTable((__int64)v8, v11);
    MiUnlockWorkingSetShared((__int64)v8, v12);
    v24 = MmAccessFault(0LL, (__int64)(v5 << 25) >> 16, 0, 0LL);
    if ( v24 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x101BuLL, (__int64)(v5 << 25) >> 16, v21, v24);
    }
    v11 = 0LL;
    MiLockWorkingSetShared(v8);
    v20 = DriverPage;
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
    MiUnlockWorkingSetShared((__int64)v8, v12);
  }
  if ( v20 != -1 )
  {
    MiReleaseFreshPage(48 * v20 - 0x220000000000LL);
  }
  return 0LL;
}
