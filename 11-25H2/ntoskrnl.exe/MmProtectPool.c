/*
 * XREFs of MmProtectPool
 * Callers:
 *     ExProtectPoolEx
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MI_TIGHTER_PERMISSIONS
 *     MI_WSLE_LOG_ACCESS
 *     MiCaptureDirtyBitToPfn
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiFindLargeMapping
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiGetProcessorFlushList
 *     MiGetSystemRegionType
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLockNonPagedPoolPte
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiMakeProtectionMask
 *     MiMakeTransitionPte
 *     MiMakeValidPte
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiVmAccessLoggingEnabled
 *     MiWriteValidPteNewProtection
 *     MmAccessFault
 */

__int64 __fastcall MmProtectPool(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int ProtectionMask; // eax
  __int64 v5; // r9
  unsigned int v6; // r15d
  int v7; // ebp
  unsigned __int64 v8; // r14
  ULONG_PTR v9; // rsi
  int SystemRegionType; // eax
  unsigned int *v11; // r13
  unsigned __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r12
  __int64 *ProcessorFlushList; // r14
  unsigned __int8 v17; // al
  unsigned __int64 v18; // rbx
  char v19; // al
  unsigned int v20; // r15d
  unsigned __int64 v21; // rdx
  __int64 v22; // rdx
  unsigned __int64 v23; // rbp
  unsigned __int64 ValidPte; // rax
  ULONG_PTR v25; // rdi
  __int64 v26; // rbx
  unsigned __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rbp
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rax
  __int64 v34; // rbp
  unsigned __int64 v35; // rdi
  unsigned int v36; // edi
  unsigned __int64 v37; // rax
  int v38; // eax
  int v39; // eax
  int v40; // ebx
  __int64 v41; // r8
  ULONG_PTR TransitionPte; // rax
  signed __int64 v43; // rdi
  signed __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // edi
  unsigned int v47; // r11d
  __int64 v48; // rcx
  int v49; // eax
  int v50; // ebx
  __int64 v51; // rax
  unsigned __int64 v52; // rcx
  unsigned __int8 v53; // cf
  __int64 v54; // rax
  __int64 v55; // r9
  __int64 v56; // r8
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // rax
  __int64 *v59; // [rsp+30h] [rbp-98h]
  unsigned int v60; // [rsp+38h] [rbp-90h]
  int v61; // [rsp+3Ch] [rbp-8Ch] BYREF
  int v62; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v63; // [rsp+48h] [rbp-80h]
  unsigned __int64 v64; // [rsp+50h] [rbp-78h]
  __int64 v65; // [rsp+58h] [rbp-70h]
  unsigned __int8 v66; // [rsp+E0h] [rbp+18h]
  int v67; // [rsp+E8h] [rbp+20h]

  if ( (a3 & 0x10) != 0 && (MiFlags & 0x8000) != 0 )
  {
    a3 &= ~0x10u;
  }
  ProtectionMask = MiMakeProtectionMask(a3);
  v60 = ProtectionMask;
  v6 = ProtectionMask;
  if ( ProtectionMask >= 8 && ProtectionMask != 24 || (ProtectionMask & 5) == 5 )
  {
    return 0LL;
  }
  v7 = 0;
  v67 = 0;
  v8 = a1 + v5 - 1;
  v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  SystemRegionType = MiGetSystemRegionType(a1);
  v11 = (unsigned int *)&unk_140E38240;
  if ( SystemRegionType == 5 )
  {
    goto LABEL_9;
  }
  if ( SystemRegionType != 4 || (unsigned int)MiFindLargeMapping(a1, v8) )
  {
    return 0LL;
  }
  v7 = 1;
  v67 = 1;
  v11 = dword_140E38600;
LABEL_9:
  v13 = 0LL;
  v63 = 0LL;
  v14 = *((unsigned __int16 *)v11 + 87);
  v15 = 0LL;
  v64 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  ProcessorFlushList = 0LL;
  v59 = 0LL;
  v65 = *((_QWORD *)qword_140E30208 + v14);
  v17 = MiLockWorkingSetShared((_KPROCESS *)v11);
  v66 = v17;
  if ( v9 > v64 )
  {
    goto LABEL_10;
  }
  do
  {
    if ( v13 )
    {
      if ( (v9 & 0xFFF) != 0 )
      {
        goto LABEL_13;
      }
      if ( v15 )
      {
        MiFlushTbList(v15);
        MiReleaseProcessorFlushList();
        v15 = 0LL;
        ProcessorFlushList = 0LL;
        v59 = 0LL;
      }
      MiUnlockPageTable((__int64)v11, v13);
    }
    v13 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v63 = v13;
    MiLockNestedPageTable((__int64)v11, v13);
LABEL_13:
    v18 = *(_QWORD *)v9;
    v19 = v11[46] & 0xF;
    if ( v6 == 24 )
    {
      if ( v19 == 7 )
      {
        if ( (v18 & 1) != 0 )
        {
          if ( v7 )
          {
            v33 = MiLockNonPagedPoolPte(v9);
            v18 = *(_QWORD *)v9;
            v34 = v33;
          }
          else
          {
            v34 = 48 * ((v18 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
            v61 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v34 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v61);
              }
              while ( *(__int64 *)(v34 + 24) < 0 );
            }
          }
          v41 = 0xFFFFFFFFFFLL;
          *(_QWORD *)(v34 + 16) = *(_QWORD *)(v34 + 16) & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
          while ( 1 )
          {
            TransitionPte = MiMakeTransitionPte(v41 & (v18 >> 12), 24);
            v43 = TransitionPte;
            if ( !v67 )
            {
              *(_QWORD *)v9 = TransitionPte;
              goto LABEL_123;
            }
            if ( (MiFlags & 0x2000000) != 0 )
            {
              _mm_lfence();
            }
            if ( _bittest64(&MiFlags, 0x24u) && (TransitionPte & 0x21) == 1 && v9 >= 0xFFFFF6C000000000uLL )
            {
              MiCheckLinearProtectedPteAccessedBit(v9, TransitionPte, 128);
              v41 = 0xFFFFFFFFFFLL;
            }
            v44 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v43, v18);
            if ( v18 == v44 )
            {
              break;
            }
            v18 = v44;
          }
          if ( (v18 & 0x200) != 0 )
          {
            *(_QWORD *)(v34 + 24) = *(_QWORD *)(v34 + 24) & 0xC000000000000000uLL | 0x10000;
          }
LABEL_123:
          _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v26 = v9 << 25;
LABEL_24:
          v27 = v26 >> 16;
          if ( !v15 )
          {
            if ( !ProcessorFlushList )
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              v59 = ProcessorFlushList;
            }
            v15 = (__int64)ProcessorFlushList;
            MiInitializeTbFlushList(
              (__int64)ProcessorFlushList,
              (__int64)v11,
              *((_DWORD *)ProcessorFlushList + 3),
              0,
              32);
          }
          MiInsertTbFlushEntry(v15, v27, 1LL, 0);
        }
      }
      else if ( (v18 & 1) != 0 )
      {
        if ( *(__int64 *)(48 * ((v18 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0 )
        {
          if ( v15 )
          {
            MiFlushTbList(v15);
            MiReleaseProcessorFlushList();
            v15 = 0LL;
            ProcessorFlushList = 0LL;
            v59 = 0LL;
          }
          v49 = MiCopyOnWrite((__int64)(v9 << 25) >> 16, (volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
          v9 -= 8LL;
          v50 = v49;
          if ( v49 < 0 )
          {
            MiUnlockPageTable((__int64)v11, v13);
            MiUnlockWorkingSetShared((__int64)v11, v66);
            MiCopyOnWriteCheckConditions((__int64)v11, v50, 0LL);
            MiLockWorkingSetShared((_KPROCESS *)v11);
            MiLockNestedPageTable((__int64)v11, v13);
          }
        }
        else
        {
          if ( (unsigned int)MiVmAccessLoggingEnabled((__int64)v11) )
          {
            MI_WSLE_LOG_ACCESS((__int64)v11, v9);
          }
          if ( (MiGetWsleContents(v45, (__int64)(v9 << 25) >> 16) & 0xF) != 8 )
          {
            if ( ProcessorFlushList )
            {
              v46 = 0;
            }
            else
            {
              v46 = 1;
              ProcessorFlushList = MiGetProcessorFlushList();
              v59 = ProcessorFlushList;
            }
            MiInitializeTbFlushList(
              (__int64)(ProcessorFlushList + 517),
              (__int64)v11,
              *((_DWORD *)ProcessorFlushList + 1037),
              2,
              1);
            MiInsertTbFlushEntry(v48, (__int64)(v9 << 25) >> 16, v47, 0);
            if ( !MiFreeWsleList((__int64)v11, (ULONG_PTR)(ProcessorFlushList + 517), 0) )
            {
              v9 -= 8LL;
            }
            if ( v46 )
            {
              MiReleaseProcessorFlushList();
              ProcessorFlushList = 0LL;
              v59 = 0LL;
            }
          }
        }
      }
      else
      {
        if ( (v18 & 0x400) != 0 )
        {
LABEL_81:
          if ( v15 )
          {
            MiFlushTbList(v15);
            MiReleaseProcessorFlushList();
            v15 = 0LL;
            ProcessorFlushList = 0LL;
            v59 = 0LL;
          }
          MiUnlockPageTable((__int64)v11, v13);
          MiUnlockWorkingSetShared((__int64)v11, v66);
          MmAccessFault(0LL, (__int64)(v9 << 25) >> 16, 0, 0LL);
LABEL_84:
          MiLockWorkingSetShared((_KPROCESS *)v11);
          MiLockNestedPageTable((__int64)v11, v13);
LABEL_47:
          v9 -= 8LL;
          goto LABEL_26;
        }
        if ( (v18 & 0x800) != 0 )
        {
          v51 = MiLockTransitionLeafPageEx(v9, 0LL, 0);
          if ( !v51 )
          {
            goto LABEL_47;
          }
          v52 = *(_QWORD *)v9 & 0xFFFFFFFFFFFFFC1FuLL;
          *(_QWORD *)(v51 + 16) = *(_QWORD *)(v51 + 16) & 0xFFFFFFFFFFFFFC1FuLL ^ 0x300;
          *(_QWORD *)v9 = v52 ^ 0x300;
          _InterlockedAnd64((volatile signed __int64 *)(v51 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        else
        {
          *(_QWORD *)v9 = v18 & 0xFFFFFFFFFFFFFC1FuLL ^ 0x300;
        }
      }
    }
    else if ( v19 == 7 )
    {
      v20 = v6 | 0x80000000;
      while ( 1 )
      {
        v21 = v18;
        if ( (v18 & 1) == 0 && qword_140E2DE00 && (v18 & 0x10) == 0 )
        {
          v21 = v18 & ~qword_140E2DE00;
        }
        v22 = (v21 >> 12) & 0xFFFFFFFFFFLL;
        v23 = 48 * v22 - 0x220000000000LL;
        ValidPte = MiMakeValidPte(v9, v22, v20);
        v25 = ValidPte;
        if ( (v18 & 1) == 0 )
        {
          if ( (*(_QWORD *)(v23 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
          {
            v62 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v62);
              }
              while ( *(__int64 *)(v23 + 24) < 0 );
            }
            *(_QWORD *)(v23 + 24) = *(_QWORD *)(v23 + 24) & 0xC000000000000000uLL | 1;
            _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v25 |= 0x200uLL;
          }
          v6 = v60;
          v53 = _bittest64(&MiFlags, 0x24u);
          *(_QWORD *)(v23 + 16) = (32LL * v60) ^ (*(_QWORD *)(v23 + 16) ^ (32LL * v60)) & 0xFFFFFFFFFFFFFC1FuLL;
          if ( v53 && (v25 & 0x20) == 0 && v9 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(v9, v25, 128);
          }
          *(_QWORD *)v9 = v25;
          goto LABEL_71;
        }
        if ( !v67 )
        {
          break;
        }
        v23 = MiLockNonPagedPoolPte(v9);
        v28 = MI_READ_PTE_LOCK_FREE(v9);
        if ( v28 == v18 )
        {
          if ( (v18 & 0x200) != 0 )
          {
            v25 |= 0x200uLL;
          }
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          if ( _bittest64(&MiFlags, 0x24u) && (v25 & 0x21) == 1 && v9 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(v9, v25, 128);
          }
          v28 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v25, v18);
          if ( v18 == v28 )
          {
            goto LABEL_20;
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v18 = v28;
      }
      MiWriteValidPteNewProtection(v9, ValidPte);
LABEL_20:
      v6 = v60;
      *(_QWORD *)(v23 + 16) = (32LL * v60) ^ (*(_QWORD *)(v23 + 16) ^ (32LL * v60)) & 0xFFFFFFFFFFFFFC1FuLL;
      if ( v67 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( (MiFlags & 0x100) == 0 || (LOBYTE(v39) = MI_TIGHTER_PERMISSIONS(v18, v25), v39) )
      {
        v26 = v9 << 25;
        ProcessorFlushList = v59;
        goto LABEL_24;
      }
LABEL_71:
      ProcessorFlushList = v59;
    }
    else if ( (v18 & 1) != 0 )
    {
      v29 = (v18 >> 12) & 0xFFFFFFFFFFLL;
      v30 = 48 * v29 - 0x220000000000LL;
      if ( *(__int64 *)(v30 + 40) < 0 )
      {
        if ( v15 )
        {
          MiFlushTbList(v15);
          MiReleaseProcessorFlushList();
          v15 = 0LL;
          ProcessorFlushList = 0LL;
          v59 = 0LL;
        }
        v40 = MiCopyOnWrite((__int64)(v9 << 25) >> 16, (volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
        if ( v40 < 0 )
        {
          MiUnlockPageTable((__int64)v11, v13);
          MiUnlockWorkingSetShared((__int64)v11, v66);
          MiCopyOnWriteCheckConditions((__int64)v11, v40, 0LL);
          goto LABEL_84;
        }
        goto LABEL_47;
      }
      v31 = v18 & 0x7F00000000000000LL | MiMakeValidPte(v9, v29, v6 | 0x80000000) & 0x80FFFFFFFFFFFFFFuLL;
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      v32 = 0xFFFFF68000000000uLL;
      if ( _bittest64(&MiFlags, 0x24u) && (v31 & 0x21) == 1 && v9 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit(v9, v31, 128);
        v32 = 0xFFFFF68000000000uLL;
      }
      if ( v18 != _InterlockedCompareExchange64((volatile signed __int64 *)v9, v31, v18) )
      {
        goto LABEL_47;
      }
      if ( (MiFlags & 0x100) == 0 || (LOBYTE(v38) = MI_TIGHTER_PERMISSIONS(v18, v31), v38) )
      {
        v35 = (__int64)((v9 << 25) - (v32 << 25)) >> 16;
        if ( !v15 )
        {
          if ( !ProcessorFlushList )
          {
            ProcessorFlushList = MiGetProcessorFlushList();
            v59 = ProcessorFlushList;
          }
          v15 = (__int64)ProcessorFlushList;
          MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v11, *((_DWORD *)ProcessorFlushList + 3), 0, 32);
        }
        MiInsertTbFlushEntry(v15, v35, 1LL, 0);
      }
      v36 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v36 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v36);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v30 + 24) < 0 );
      }
      v37 = 0LL;
      *(_QWORD *)(v30 + 16) = (32LL * v6) ^ (*(_QWORD *)(v30 + 16) ^ (32LL * v6)) & 0xFFFFFFFFFFFFFC1FuLL;
      if ( (v18 & 0x42) != 0 )
      {
        v37 = MiCaptureDirtyBitToPfn(v30);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v37 )
      {
        MiReleasePageFileInfo(v65, v37, 1);
      }
    }
    else
    {
      if ( (v18 & 0x400) != 0 )
      {
        goto LABEL_81;
      }
      if ( (v18 & 0x800) != 0 )
      {
        v54 = MiLockTransitionLeafPageEx(v9, 0LL, 0);
        v55 = v54;
        if ( !v54 )
        {
          goto LABEL_47;
        }
        v56 = 32LL * v6;
        v57 = v56 ^ (*(_QWORD *)(v54 + 16) ^ v56) & 0xFFFFFFFFFFFFFC1FuLL;
        v58 = v56 ^ (*(_QWORD *)v9 ^ v56) & 0xFFFFFFFFFFFFFC1FuLL;
        *(_QWORD *)(v55 + 16) = v57;
        *(_QWORD *)v9 = v58;
        _InterlockedAnd64((volatile signed __int64 *)(v55 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        *(_QWORD *)v9 = (32LL * v6) ^ (v18 ^ (32LL * v6)) & 0xFFFFFFFFFFFFFC1FuLL;
      }
    }
LABEL_26:
    v13 = v63;
    v9 += 8LL;
    v7 = v67;
  }
  while ( v9 <= v64 );
  if ( v15 )
  {
    MiFlushTbList(v15);
    MiReleaseProcessorFlushList();
  }
  if ( v13 )
  {
    MiUnlockPageTable((__int64)v11, v13);
  }
  v17 = v66;
LABEL_10:
  MiUnlockWorkingSetShared((__int64)v11, v17);
  return 1LL;
}
