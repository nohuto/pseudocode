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
  _DWORD *v11; // r13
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
  unsigned __int64 v61; // rax
  __int64 *v62; // [rsp+30h] [rbp-98h]
  unsigned int v63; // [rsp+38h] [rbp-90h]
  int v64; // [rsp+3Ch] [rbp-8Ch] BYREF
  int v65; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v66; // [rsp+48h] [rbp-80h]
  unsigned __int64 v67; // [rsp+50h] [rbp-78h]
  __int64 v68; // [rsp+58h] [rbp-70h]
  char v69; // [rsp+E0h] [rbp+18h]
  int v70; // [rsp+E8h] [rbp+20h]

  if ( (a3 & 0x10) != 0 && (MiFlags & 0x8000) != 0 )
  {
    ProtectionMask = MiMakeProtectionMask(a3 & 0xFFFFFFEF);
  }
  else
  {
    ProtectionMask = MiMakeProtectionMask(a3);
  }
  v63 = ProtectionMask;
  v6 = ProtectionMask;
  if ( ProtectionMask >= 8 && ProtectionMask != 24 || (ProtectionMask & 5) == 5 )
  {
    return 0LL;
  }
  v7 = 0;
  v70 = 0;
  v8 = a1 + v5 - 1;
  v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  SystemRegionType = MiGetSystemRegionType(a1);
  v11 = &unk_140E38240;
  if ( SystemRegionType == 5 )
  {
    goto LABEL_10;
  }
  if ( SystemRegionType != 4 || (unsigned int)MiFindLargeMapping(a1, v8) )
  {
    return 0LL;
  }
  v7 = 1;
  v70 = 1;
  v11 = &unk_140E38600;
LABEL_10:
  v13 = 0LL;
  v66 = 0LL;
  v14 = *((unsigned __int16 *)v11 + 87);
  v15 = 0LL;
  v67 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  ProcessorFlushList = 0LL;
  v62 = 0LL;
  v68 = *((_QWORD *)qword_140E30208 + v14);
  v17 = MiLockWorkingSetShared((__int64)v11);
  v69 = v17;
  if ( v9 > v67 )
  {
    goto LABEL_11;
  }
  do
  {
    if ( v13 )
    {
      if ( (v9 & 0xFFF) != 0 )
      {
        goto LABEL_14;
      }
      if ( v15 )
      {
        MiFlushTbList(v15, v18, 0xFFFFFFFFFFLL);
        MiReleaseProcessorFlushList();
        v15 = 0LL;
        ProcessorFlushList = 0LL;
        v62 = 0LL;
      }
      MiUnlockPageTable((__int64)v11, v13);
    }
    v13 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v66 = v13;
    MiLockNestedPageTable((__int64)v11, v13);
LABEL_14:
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
            v64 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v35 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v64);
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
            if ( !v70 )
            {
              *(_QWORD *)v9 = TransitionPte;
              goto LABEL_124;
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
LABEL_124:
          _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v27 = v9 << 25;
LABEL_25:
          v28 = v27 >> 16;
          if ( !v15 )
          {
            if ( !ProcessorFlushList )
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              v62 = ProcessorFlushList;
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
            MiFlushTbList(v15, v18, 0xFFFFFFFFFFLL);
            MiReleaseProcessorFlushList();
            v15 = 0LL;
            ProcessorFlushList = 0LL;
            v62 = 0LL;
          }
          v52 = MiCopyOnWrite((__int64)(v9 << 25) >> 16, (volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
          v9 -= 8LL;
          v53 = v52;
          if ( v52 < 0 )
          {
            MiUnlockPageTable((__int64)v11, v13);
            LOBYTE(v54) = v69;
            MiUnlockWorkingSetShared(v11, v54);
            MiCopyOnWriteCheckConditions((__int64)v11, v53, 0LL);
            MiLockWorkingSetShared((__int64)v11);
            MiLockNestedPageTable((__int64)v11, v13);
          }
        }
        else
        {
          if ( (unsigned int)MiVmAccessLoggingEnabled((__int64)v11, v18, 0xFFFFFFFFFFLL, 0xFFFFDE0000000000uLL) )
          {
            MI_WSLE_LOG_ACCESS(v11, v9);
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
              v62 = ProcessorFlushList;
            }
            MiInitializeTbFlushList(
              (__int64)(ProcessorFlushList + 517),
              (__int64)v11,
              *((_DWORD *)ProcessorFlushList + 1037),
              2,
              1);
            MiInsertTbFlushEntry(v51, (__int64)(v9 << 25) >> 16, v50, 0);
            if ( !MiFreeWsleList(v11, ProcessorFlushList + 517, 0LL) )
            {
              v9 -= 8LL;
            }
            if ( v49 )
            {
              MiReleaseProcessorFlushList();
              ProcessorFlushList = 0LL;
              v62 = 0LL;
            }
          }
        }
      }
      else
      {
        if ( (v19 & 0x400) != 0 )
        {
LABEL_82:
          if ( v15 )
          {
            MiFlushTbList(v15, v18, 0xFFFFFFFFFFLL);
            MiReleaseProcessorFlushList();
            v15 = 0LL;
            ProcessorFlushList = 0LL;
            v62 = 0LL;
          }
          MiUnlockPageTable((__int64)v11, v13);
          LOBYTE(v41) = v69;
          MiUnlockWorkingSetShared(v11, v41);
          MmAccessFault(0LL, (__int64)(v9 << 25) >> 16);
LABEL_85:
          MiLockWorkingSetShared((__int64)v11);
          MiLockNestedPageTable((__int64)v11, v13);
LABEL_48:
          v9 -= 8LL;
          goto LABEL_27;
        }
        if ( (v19 & 0x800) != 0 )
        {
          v55 = MiLockTransitionLeafPageEx(v9, 0LL, 0);
          v18 = v55;
          if ( !v55 )
          {
            goto LABEL_48;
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
        if ( (v19 & 1) == 0 && qword_140E2DE00 && (v19 & 0x10) == 0 )
        {
          v22 = v19 & ~qword_140E2DE00;
        }
        v23 = (v22 >> 12) & 0xFFFFFFFFFFLL;
        v24 = 48 * v23 - 0x220000000000LL;
        ValidPte = MiMakeValidPte(v9, v23, v21);
        v26 = ValidPte;
        if ( (v19 & 1) == 0 )
        {
          if ( (*(_QWORD *)(v24 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
          {
            v65 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v65);
              }
              while ( *(__int64 *)(v24 + 24) < 0 );
            }
            *(_QWORD *)(v24 + 24) = *(_QWORD *)(v24 + 24) & 0xC000000000000000uLL | 1;
            _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v26 |= 0x200uLL;
          }
          v6 = v63;
          v18 = 32LL * v63;
          v57 = _bittest64(&MiFlags, 0x24u);
          *(_QWORD *)(v24 + 16) = v18 ^ (*(_QWORD *)(v24 + 16) ^ v18) & 0xFFFFFFFFFFFFFC1FuLL;
          if ( v57 && (v26 & 0x20) == 0 && v9 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(v9, v26, 128);
          }
          *(_QWORD *)v9 = v26;
          goto LABEL_72;
        }
        if ( !v70 )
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
            goto LABEL_21;
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v19 = v29;
      }
      MiWriteValidPteNewProtection(v9, ValidPte);
LABEL_21:
      v6 = v63;
      *(_QWORD *)(v24 + 16) = (32LL * v63) ^ (*(_QWORD *)(v24 + 16) ^ (32LL * v63)) & 0xFFFFFFFFFFFFFC1FuLL;
      if ( v70 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( (MiFlags & 0x100) == 0 || (LOBYTE(v40) = MI_TIGHTER_PERMISSIONS(v19, v26), v40) )
      {
        v27 = v9 << 25;
        ProcessorFlushList = v62;
        goto LABEL_25;
      }
LABEL_72:
      ProcessorFlushList = v62;
    }
    else if ( (v19 & 1) != 0 )
    {
      v30 = (v19 >> 12) & 0xFFFFFFFFFFLL;
      v31 = 48 * v30 - 0x220000000000LL;
      if ( *(__int64 *)(v31 + 40) < 0 )
      {
        if ( v15 )
        {
          MiFlushTbList(v15, v30, 0xFFFFFFFFFFLL);
          MiReleaseProcessorFlushList();
          v15 = 0LL;
          ProcessorFlushList = 0LL;
          v62 = 0LL;
        }
        v42 = MiCopyOnWrite((__int64)(v9 << 25) >> 16, (volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
        if ( v42 < 0 )
        {
          MiUnlockPageTable((__int64)v11, v13);
          LOBYTE(v43) = v69;
          MiUnlockWorkingSetShared(v11, v43);
          MiCopyOnWriteCheckConditions((__int64)v11, v42, 0LL);
          goto LABEL_85;
        }
        goto LABEL_48;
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
        goto LABEL_48;
      }
      if ( (MiFlags & 0x100) == 0 || (LOBYTE(v39) = MI_TIGHTER_PERMISSIONS(v19, v32), v39) )
      {
        v36 = (__int64)((v9 << 25) - (v33 << 25)) >> 16;
        if ( !v15 )
        {
          if ( !ProcessorFlushList )
          {
            ProcessorFlushList = MiGetProcessorFlushList();
            v62 = ProcessorFlushList;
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
      v18 = 32LL * v6;
      v38 = 0LL;
      *(_QWORD *)(v31 + 16) = v18 ^ (*(_QWORD *)(v31 + 16) ^ v18) & 0xFFFFFFFFFFFFFC1FuLL;
      if ( (v19 & 0x42) != 0 )
      {
        v38 = MiCaptureDirtyBitToPfn(v31);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v38 )
      {
        MiReleasePageFileInfo(v68, v38, 1);
      }
    }
    else
    {
      if ( (v19 & 0x400) != 0 )
      {
        goto LABEL_82;
      }
      if ( (v19 & 0x800) != 0 )
      {
        v58 = MiLockTransitionLeafPageEx(v9, 0LL, 0);
        v59 = v58;
        if ( !v58 )
        {
          goto LABEL_48;
        }
        v60 = 32LL * v6;
        v18 = v60 ^ (*(_QWORD *)(v58 + 16) ^ v60) & 0xFFFFFFFFFFFFFC1FuLL;
        v61 = v60 ^ (*(_QWORD *)v9 ^ v60) & 0xFFFFFFFFFFFFFC1FuLL;
        *(_QWORD *)(v59 + 16) = v18;
        *(_QWORD *)v9 = v61;
        _InterlockedAnd64((volatile signed __int64 *)(v59 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        *(_QWORD *)v9 = (32LL * v6) ^ (v19 ^ (32LL * v6)) & 0xFFFFFFFFFFFFFC1FuLL;
      }
    }
LABEL_27:
    v13 = v66;
    v9 += 8LL;
    v7 = v70;
  }
  while ( v9 <= v67 );
  if ( v15 )
  {
    MiFlushTbList(v15, v18, 0xFFFFFFFFFFLL);
    MiReleaseProcessorFlushList();
  }
  v18 = v13;
  if ( v13 )
  {
    MiUnlockPageTable((__int64)v11, v13);
  }
  v17 = v69;
LABEL_11:
  LOBYTE(v18) = v17;
  MiUnlockWorkingSetShared(v11, v18);
  return 1LL;
}
