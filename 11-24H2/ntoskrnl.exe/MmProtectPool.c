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
  char v17; // al
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  char v20; // al
  unsigned int v21; // r15d
  unsigned __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // rbp
  unsigned __int64 ValidPte; // rax
  ULONG_PTR v26; // rdi
  __int64 v27; // rbx
  unsigned __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rbp
  unsigned __int64 v32; // rdi
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // rax
  __int64 v35; // rbp
  unsigned __int64 v36; // rdi
  unsigned int v37; // edi
  unsigned __int64 v38; // rax
  int v39; // eax
  int v40; // eax
  __int64 v41; // rdx
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // r8
  ULONG_PTR TransitionPte; // rax
  signed __int64 v46; // rdi
  signed __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // edi
  unsigned int v50; // r11d
  __int64 v51; // rcx
  int v52; // eax
  int v53; // ebx
  __int64 v54; // rdx
  __int64 v55; // rax
  unsigned __int64 v56; // rcx
  unsigned __int8 v57; // cf
  __int64 v58; // rax
  __int64 v59; // r9
  __int64 v60; // r8
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rax
  __int64 *v63; // [rsp+30h] [rbp-98h]
  unsigned int v64; // [rsp+38h] [rbp-90h]
  int v65; // [rsp+3Ch] [rbp-8Ch] BYREF
  int v66; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v67; // [rsp+48h] [rbp-80h]
  unsigned __int64 v68; // [rsp+50h] [rbp-78h]
  __int64 v69; // [rsp+58h] [rbp-70h]
  char v70; // [rsp+E0h] [rbp+18h]
  int v71; // [rsp+E8h] [rbp+20h]

  if ( (a3 & 0x10) != 0 && (MiFlags & 0x8000) != 0 )
  {
    a3 &= ~0x10u;
  }
  ProtectionMask = MiMakeProtectionMask(a3);
  v64 = ProtectionMask;
  v6 = ProtectionMask;
  if ( ProtectionMask >= 8 && ProtectionMask != 24 || (ProtectionMask & 5) == 5 )
  {
    return 0LL;
  }
  v7 = 0;
  v71 = 0;
  v8 = a1 + v5 - 1;
  v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  SystemRegionType = MiGetSystemRegionType(a1);
  v11 = (unsigned int *)&unk_140E38140;
  if ( SystemRegionType == 5 )
  {
    goto LABEL_9;
  }
  if ( SystemRegionType != 4 || (unsigned int)MiFindLargeMapping(a1, v8) )
  {
    return 0LL;
  }
  v7 = 1;
  v71 = 1;
  v11 = dword_140E38500;
LABEL_9:
  v13 = 0LL;
  v67 = 0LL;
  v14 = *((unsigned __int16 *)v11 + 87);
  v15 = 0LL;
  v68 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  ProcessorFlushList = 0LL;
  v63 = 0LL;
  v69 = *((_QWORD *)qword_140E30108 + v14);
  v17 = MiLockWorkingSetShared((__int64)v11);
  v70 = v17;
  if ( v9 > v68 )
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
        v63 = 0LL;
      }
      MiUnlockPageTable((__int64)v11, v13);
    }
    v13 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v67 = v13;
    MiLockNestedPageTable((__int64)v11, v13);
LABEL_13:
    v19 = *(_QWORD *)v9;
    v20 = v11[46] & 0xF;
    if ( v6 == 24 )
    {
      if ( v20 == 7 )
      {
        if ( (v19 & 1) != 0 )
        {
          if ( v7 )
          {
            v34 = MiLockNonPagedPoolPte(v9);
            v19 = *(_QWORD *)v9;
            v35 = v34;
          }
          else
          {
            v35 = 48 * ((v19 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
            v65 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v35 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v65);
              }
              while ( *(__int64 *)(v35 + 24) < 0 );
            }
          }
          v44 = 0xFFFFFFFFFFLL;
          *(_QWORD *)(v35 + 16) = *(_QWORD *)(v35 + 16) & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
          while ( 1 )
          {
            TransitionPte = MiMakeTransitionPte(v44 & (v19 >> 12), 24);
            v46 = TransitionPte;
            if ( !v71 )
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
              v44 = 0xFFFFFFFFFFLL;
            }
            v47 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v46, v19);
            if ( v19 == v47 )
            {
              break;
            }
            v19 = v47;
          }
          if ( (v19 & 0x200) != 0 )
          {
            *(_QWORD *)(v35 + 24) = *(_QWORD *)(v35 + 24) & 0xC000000000000000uLL | 0x10000;
          }
LABEL_123:
          _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v27 = v9 << 25;
LABEL_24:
          v28 = v27 >> 16;
          if ( !v15 )
          {
            if ( !ProcessorFlushList )
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              v63 = ProcessorFlushList;
            }
            v15 = (__int64)ProcessorFlushList;
            MiInitializeTbFlushList(
              (__int64)ProcessorFlushList,
              (__int64)v11,
              *((_DWORD *)ProcessorFlushList + 3),
              0,
              32);
          }
          MiInsertTbFlushEntry(v15, v28, 1LL, 0);
        }
      }
      else if ( (v19 & 1) != 0 )
      {
        if ( *(__int64 *)(48 * ((v19 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0 )
        {
          if ( v15 )
          {
            MiFlushTbList(v15);
            MiReleaseProcessorFlushList();
            v15 = 0LL;
            ProcessorFlushList = 0LL;
            v63 = 0LL;
          }
          v52 = MiCopyOnWrite((__int64)(v9 << 25) >> 16, (volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
          v9 -= 8LL;
          v53 = v52;
          if ( v52 < 0 )
          {
            MiUnlockPageTable((__int64)v11, v13);
            LOBYTE(v54) = v70;
            MiUnlockWorkingSetShared(v11, v54);
            MiCopyOnWriteCheckConditions((__int64)v11, v53, 0LL);
            MiLockWorkingSetShared((__int64)v11);
            MiLockNestedPageTable((__int64)v11, v13);
          }
        }
        else
        {
          if ( (unsigned int)MiVmAccessLoggingEnabled((__int64)v11) )
          {
            MI_WSLE_LOG_ACCESS((__int64)v11, v9);
          }
          if ( (MiGetWsleContents(v48, (__int64)(v9 << 25) >> 16) & 0xF) != 8 )
          {
            if ( ProcessorFlushList )
            {
              v49 = 0;
            }
            else
            {
              v49 = 1;
              ProcessorFlushList = MiGetProcessorFlushList();
              v63 = ProcessorFlushList;
            }
            MiInitializeTbFlushList(
              (__int64)(ProcessorFlushList + 517),
              (__int64)v11,
              *((_DWORD *)ProcessorFlushList + 1037),
              2,
              1);
            MiInsertTbFlushEntry(v51, (__int64)(v9 << 25) >> 16, v50, 0);
            if ( !MiFreeWsleList((__int64)v11, (ULONG_PTR)(ProcessorFlushList + 517), 0) )
            {
              v9 -= 8LL;
            }
            if ( v49 )
            {
              MiReleaseProcessorFlushList();
              ProcessorFlushList = 0LL;
              v63 = 0LL;
            }
          }
        }
      }
      else
      {
        if ( (v19 & 0x400) != 0 )
        {
LABEL_81:
          if ( v15 )
          {
            MiFlushTbList(v15);
            MiReleaseProcessorFlushList();
            v15 = 0LL;
            ProcessorFlushList = 0LL;
            v63 = 0LL;
          }
          MiUnlockPageTable((__int64)v11, v13);
          LOBYTE(v41) = v70;
          MiUnlockWorkingSetShared(v11, v41);
          MmAccessFault(0LL, (__int64)(v9 << 25) >> 16);
LABEL_84:
          MiLockWorkingSetShared((__int64)v11);
          MiLockNestedPageTable((__int64)v11, v13);
LABEL_47:
          v9 -= 8LL;
          goto LABEL_26;
        }
        if ( (v19 & 0x800) != 0 )
        {
          v55 = MiLockTransitionLeafPageEx(v9, 0LL, 0);
          if ( !v55 )
          {
            goto LABEL_47;
          }
          v56 = *(_QWORD *)v9 & 0xFFFFFFFFFFFFFC1FuLL;
          *(_QWORD *)(v55 + 16) = *(_QWORD *)(v55 + 16) & 0xFFFFFFFFFFFFFC1FuLL ^ 0x300;
          *(_QWORD *)v9 = v56 ^ 0x300;
          _InterlockedAnd64((volatile signed __int64 *)(v55 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        else
        {
          *(_QWORD *)v9 = v19 & 0xFFFFFFFFFFFFFC1FuLL ^ 0x300;
        }
      }
    }
    else if ( v20 == 7 )
    {
      v21 = v6 | 0x80000000;
      while ( 1 )
      {
        v22 = v19;
        if ( (v19 & 1) == 0 && qword_140E2DD00 && (v19 & 0x10) == 0 )
        {
          v22 = v19 & ~qword_140E2DD00;
        }
        v23 = (v22 >> 12) & 0xFFFFFFFFFFLL;
        v24 = 48 * v23 - 0x220000000000LL;
        ValidPte = MiMakeValidPte(v9, v23, v21);
        v26 = ValidPte;
        if ( (v19 & 1) == 0 )
        {
          if ( (*(_QWORD *)(v24 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
          {
            v66 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v66);
              }
              while ( *(__int64 *)(v24 + 24) < 0 );
            }
            *(_QWORD *)(v24 + 24) = *(_QWORD *)(v24 + 24) & 0xC000000000000000uLL | 1;
            _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v26 |= 0x200uLL;
          }
          v6 = v64;
          v57 = _bittest64(&MiFlags, 0x24u);
          *(_QWORD *)(v24 + 16) = (32LL * v64) ^ (*(_QWORD *)(v24 + 16) ^ (32LL * v64)) & 0xFFFFFFFFFFFFFC1FuLL;
          if ( v57 && (v26 & 0x20) == 0 && v9 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(v9, v26, 128);
          }
          *(_QWORD *)v9 = v26;
          goto LABEL_71;
        }
        if ( !v71 )
        {
          break;
        }
        v24 = MiLockNonPagedPoolPte(v9);
        v29 = MI_READ_PTE_LOCK_FREE(v9);
        if ( v29 == v19 )
        {
          if ( (v19 & 0x200) != 0 )
          {
            v26 |= 0x200uLL;
          }
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          if ( _bittest64(&MiFlags, 0x24u) && (v26 & 0x21) == 1 && v9 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(v9, v26, 128);
          }
          v29 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v26, v19);
          if ( v19 == v29 )
          {
            goto LABEL_20;
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v19 = v29;
      }
      MiWriteValidPteNewProtection(v9, ValidPte);
LABEL_20:
      v6 = v64;
      *(_QWORD *)(v24 + 16) = (32LL * v64) ^ (*(_QWORD *)(v24 + 16) ^ (32LL * v64)) & 0xFFFFFFFFFFFFFC1FuLL;
      if ( v71 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( (MiFlags & 0x100) == 0 || (LOBYTE(v40) = MI_TIGHTER_PERMISSIONS(v19, v26), v40) )
      {
        v27 = v9 << 25;
        ProcessorFlushList = v63;
        goto LABEL_24;
      }
LABEL_71:
      ProcessorFlushList = v63;
    }
    else if ( (v19 & 1) != 0 )
    {
      v30 = (v19 >> 12) & 0xFFFFFFFFFFLL;
      v31 = 48 * v30 - 0x220000000000LL;
      if ( *(__int64 *)(v31 + 40) < 0 )
      {
        if ( v15 )
        {
          MiFlushTbList(v15);
          MiReleaseProcessorFlushList();
          v15 = 0LL;
          ProcessorFlushList = 0LL;
          v63 = 0LL;
        }
        v42 = MiCopyOnWrite((__int64)(v9 << 25) >> 16, (volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
        if ( v42 < 0 )
        {
          MiUnlockPageTable((__int64)v11, v13);
          LOBYTE(v43) = v70;
          MiUnlockWorkingSetShared(v11, v43);
          MiCopyOnWriteCheckConditions((__int64)v11, v42, 0LL);
          goto LABEL_84;
        }
        goto LABEL_47;
      }
      v32 = v19 & 0x7F00000000000000LL | MiMakeValidPte(v9, v30, v6 | 0x80000000) & 0x80FFFFFFFFFFFFFFuLL;
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      v33 = 0xFFFFF68000000000uLL;
      if ( _bittest64(&MiFlags, 0x24u) && (v32 & 0x21) == 1 && v9 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit(v9, v32, 128);
        v33 = 0xFFFFF68000000000uLL;
      }
      if ( v19 != _InterlockedCompareExchange64((volatile signed __int64 *)v9, v32, v19) )
      {
        goto LABEL_47;
      }
      if ( (MiFlags & 0x100) == 0 || (LOBYTE(v39) = MI_TIGHTER_PERMISSIONS(v19, v32), v39) )
      {
        v36 = (__int64)((v9 << 25) - (v33 << 25)) >> 16;
        if ( !v15 )
        {
          if ( !ProcessorFlushList )
          {
            ProcessorFlushList = MiGetProcessorFlushList();
            v63 = ProcessorFlushList;
          }
          v15 = (__int64)ProcessorFlushList;
          MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v11, *((_DWORD *)ProcessorFlushList + 3), 0, 32);
        }
        MiInsertTbFlushEntry(v15, v36, 1LL, 0);
      }
      v37 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 24), 0x3FuLL) )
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
        while ( *(__int64 *)(v31 + 24) < 0 );
      }
      v38 = 0LL;
      *(_QWORD *)(v31 + 16) = (32LL * v6) ^ (*(_QWORD *)(v31 + 16) ^ (32LL * v6)) & 0xFFFFFFFFFFFFFC1FuLL;
      if ( (v19 & 0x42) != 0 )
      {
        v38 = MiCaptureDirtyBitToPfn(v31);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v38 )
      {
        MiReleasePageFileInfo(v69, v38, 1);
      }
    }
    else
    {
      if ( (v19 & 0x400) != 0 )
      {
        goto LABEL_81;
      }
      if ( (v19 & 0x800) != 0 )
      {
        v58 = MiLockTransitionLeafPageEx(v9, 0LL, 0);
        v59 = v58;
        if ( !v58 )
        {
          goto LABEL_47;
        }
        v60 = 32LL * v6;
        v61 = v60 ^ (*(_QWORD *)(v58 + 16) ^ v60) & 0xFFFFFFFFFFFFFC1FuLL;
        v62 = v60 ^ (*(_QWORD *)v9 ^ v60) & 0xFFFFFFFFFFFFFC1FuLL;
        *(_QWORD *)(v59 + 16) = v61;
        *(_QWORD *)v9 = v62;
        _InterlockedAnd64((volatile signed __int64 *)(v59 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        *(_QWORD *)v9 = (32LL * v6) ^ (v19 ^ (32LL * v6)) & 0xFFFFFFFFFFFFFC1FuLL;
      }
    }
LABEL_26:
    v13 = v67;
    v9 += 8LL;
    v7 = v71;
  }
  while ( v9 <= v68 );
  if ( v15 )
  {
    MiFlushTbList(v15);
    MiReleaseProcessorFlushList();
  }
  v18 = v13;
  if ( v13 )
  {
    MiUnlockPageTable((__int64)v11, v13);
  }
  v17 = v70;
LABEL_10:
  LOBYTE(v18) = v17;
  MiUnlockWorkingSetShared(v11, v18);
  return 1LL;
}
