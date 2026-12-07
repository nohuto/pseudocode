/*
 * XREFs of MmCheckCachedPageStates
 * Callers:
 *     CcFetchDataForRead
 *     CcMapAndCopyInToCache
 *     CcMapAndRead
 *     CcMapDataForOverwrite
 *     CcPinFileData
 *     MiFinishHardFault
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiClearPfnReuseFields
 *     MiDirtyPte
 *     MiFreeTransitionPageHeatList
 *     MiGetAnyMultiplexedVm
 *     MiGetPage
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiInitializePageColorBase
 *     MiInitializePfn
 *     MiInsertPageInFreeOrZeroedList
 *     MiIssuePageHeatList
 *     MiLockProtoPoolPageForce
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiMakeSystemCacheRangeValid
 *     MiMakeTransitionHeatBatch
 *     MiMakeValidPte
 *     MiPfnZeroingNeeded
 *     MiProtectionToCacheAttribute
 *     MiReferenceControlAreaPfn
 *     MiReleaseFreshPageAtDpc
 *     MiReplenishTransitionPageHeatList
 *     MiRestoreTransitionPte
 *     MiSystemCacheVaControlArea
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiZeroPhysicalPage
 *     MmAccessFault
 */

__int64 __fastcall MmCheckCachedPageStates(unsigned __int64 a1, __int64 a2, unsigned int a3, char *a4)
{
  char v4; // si
  __int64 v5; // r12
  ULONG_PTR v6; // r15
  ULONG_PTR v7; // r13
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  unsigned int v10; // r8d
  char v11; // r9
  __int64 result; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rax
  ULONG_PTR v15; // rsi
  __int64 v16; // r15
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  ULONG_PTR v20; // rbx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  __int64 v23; // rsi
  unsigned int v24; // ebx
  __int64 v25; // rax
  int v26; // eax
  int v27; // r8d
  int v28; // ecx
  ULONG_PTR v29; // rax
  ULONG_PTR v30; // rbx
  __int64 v31; // rax
  unsigned __int32 v32; // eax
  ULONG_PTR Page; // rax
  __int64 v34; // rsi
  __int64 v35; // rbx
  ULONG_PTR ValidPte; // rax
  char *AnyMultiplexedVm; // rax
  struct _KTHREAD *CurrentThread; // rbx
  int v39; // eax
  unsigned int Flink; // ecx
  unsigned int v41; // esi
  __int64 v42; // rax
  int v43; // eax
  ULONG_PTR v44; // rax
  int v45; // ecx
  unsigned int *TransitionHeatBatch; // rbx
  unsigned __int64 v47; // rdx
  _QWORD *v48; // r8
  unsigned __int64 v49; // r9
  __int64 v50; // [rsp+20h] [rbp-128h] BYREF
  char v51; // [rsp+28h] [rbp-120h]
  int v52; // [rsp+2Ch] [rbp-11Ch]
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-118h]
  __int64 v54; // [rsp+38h] [rbp-110h]
  __int64 v55; // [rsp+40h] [rbp-108h]
  __int64 v56; // [rsp+48h] [rbp-100h]
  __int64 v57; // [rsp+50h] [rbp-F8h]
  __int64 v58; // [rsp+58h] [rbp-F0h]
  char *v59; // [rsp+60h] [rbp-E8h]
  __int128 v60; // [rsp+68h] [rbp-E0h] BYREF
  _QWORD v61[16]; // [rsp+80h] [rbp-C8h] BYREF

  v4 = 1;
  v5 = 0LL;
  v59 = a4;
  v6 = 0LL;
  v60 = 0LL;
  v7 = 0LL;
  LOWORD(v50) = 273;
  v8 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = (((a1 + a2 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v54 = MiSystemCacheVaControlArea(a1, (v8 >> 9) & 0x7FFFFFFFF8LL, 0LL, a3, v50, a3);
  v56 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(v54 + 60) & 0x3FF));
  if ( v8 > v9 )
  {
    goto LABEL_2;
  }
  do
  {
    v13 = *(_QWORD *)v8;
    if ( (*(_QWORD *)v8 & 1) != 0 )
    {
      if ( (v11 & 4) != 0 )
      {
        if ( v7 )
        {
          MiUnlockProtoPoolPage(v7, v50);
          v7 = 0LL;
        }
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(0);
        MiDirtyPte((__int64)AnyMultiplexedVm, (__int64 *)v8, v13);
      }
      goto LABEL_7;
    }
    v15 = v6;
    v16 = *(_QWORD *)v8;
    v58 = *(_QWORD *)v8 & 8LL;
    if ( qword_140E2DE00 )
    {
      if ( (v13 & 0x10) != 0 )
      {
        v16 = v13 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v16 = v13 & ~qword_140E2DE00;
      }
    }
    v6 = v16 >> 16;
    v17 = v15 & 0xFFFFFFFFFFFFF000uLL;
    v18 = v6 & 0xFFFFFFFFFFFFF000uLL;
    if ( !v7 )
    {
      goto LABEL_20;
    }
    if ( v18 != v17 )
    {
      MiUnlockProtoPoolPage(v7, v50);
LABEL_20:
      if ( v18 != v17 && (_DWORD)v5 )
      {
        MiMakeSystemCacheRangeValid(v8 - 8LL * (unsigned int)v5, (__int64)v61, v5);
        v5 = 0LL;
      }
      v19 = *(_QWORD *)v6;
      if ( (*(_QWORD *)v6 & 1) == 0 && (*(_QWORD *)v6 & 0xC00LL) != 0x800 )
      {
        v7 = 0LL;
LABEL_59:
        v31 = v19;
        if ( qword_140E2DE00 && (v19 & 0x10) == 0 )
        {
          v31 = v19 & ~qword_140E2DE00;
        }
        v57 = v31 >> 16;
        if ( (*(_BYTE *)(v54 + 62) & 0xC) != 0
          || (v51 & 1) == 0
          || (MiInitializePageColorBase(0LL, 3, (*(_DWORD *)(v54 + 56) >> 20) & 0x7F, (__int64)&v60),
              v32 = _InterlockedExchangeAdd((volatile signed __int32 *)v60, 1u),
              Page = MiGetPage(
                       v56,
                       DWORD2(v60) ^ (unsigned int)(unsigned __int8)(BYTE8(v60) ^ (v32
                                                                                 % dword_140E2DE40[(*((_QWORD *)&v60 + 1) >> 16) & 3LL])),
                       (unsigned int)(v7 != 0) + 16),
              BugCheckParameter2 = Page,
              Page == -1LL) )
        {
          if ( (v51 & 2) == 0 )
          {
            if ( v7 )
            {
              MiUnlockProtoPoolPage(v7, v50);
              v7 = 0LL;
            }
            CurrentThread = KeGetCurrentThread();
            v39 = BYTE4(CurrentThread[1].Queue);
            Flink = (unsigned int)CurrentThread[1].WaitListEntry.Flink;
            BYTE4(CurrentThread[1].Queue) = 1;
            v41 = v39 + 2 * Flink;
            v42 = (__int64)(v9 - v8) >> 3;
            if ( (unsigned int)v42 > Flink )
            {
              if ( (unsigned int)v42 > 0xF )
              {
                LODWORD(v42) = 15;
              }
              LODWORD(CurrentThread[1].WaitListEntry.Flink) = v42;
            }
            v43 = MmAccessFault(0LL, (__int64)(v8 << 25) >> 16);
            if ( v43 < 0 )
            {
              v45 = v52;
              if ( v52 >= 0 )
              {
                v45 = v43;
              }
              v52 = v45;
            }
            LODWORD(CurrentThread[1].WaitListEntry.Flink) = v41 >> 1;
            BYTE4(CurrentThread[1].Queue) = v41 & 1;
          }
          BYTE1(v50) = 0;
          goto LABEL_7;
        }
        v34 = 48 * Page - 0x220000000000LL;
        HIDWORD(v50) = MiProtectionToCacheAttribute((v19 >> 5) & 0x1F);
        if ( MiPfnZeroingNeeded(v34, SHIDWORD(v50)) )
        {
          if ( v7 )
          {
            MiUnlockProtoPoolPage(v7, v50);
          }
          MiZeroPhysicalPage(0LL, BugCheckParameter2, 0, SHIDWORD(v50));
          *(_QWORD *)(v34 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
        }
        else if ( v7 )
        {
          goto LABEL_67;
        }
        v44 = MiLockProtoPoolPageForce(v6, (unsigned __int8 *)&v50);
        v19 = *(_QWORD *)v6;
        v7 = v44;
        if ( (*(_QWORD *)v6 & 1) != 0 || (v19 & 0x800) != 0 && (v19 & 0x400) == 0 )
        {
          MiUnlockProtoPoolPage(v44, 0x11u);
          MiReleaseFreshPageAtDpc(v34);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v50);
          }
          __writecr8((unsigned __int8)v50);
          v7 = 0LL;
          v6 = 0LL;
          goto LABEL_10;
        }
LABEL_67:
        MiReferenceControlAreaPfn(v54, v57, 1u);
        v35 = (v19 >> 5) & 0x1F;
        MiInitializePfn(v34, (__int64 *)v6, v35, 18);
        ValidPte = MiMakeValidPte(v8, BugCheckParameter2, (unsigned int)v35 | 0x20000000);
        v19 = ValidPte;
        if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && v6 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(v6, ValidPte, 128);
        }
        *(_QWORD *)v6 = v19;
LABEL_72:
        if ( v58 )
        {
          v19 = MiMakeValidPte(v8, (v19 >> 12) & 0xFFFFFFFFFFLL, 536870913);
        }
        else if ( (v51 & 4) != 0 && (v19 & 0x42) == 0 && (v19 & 0x800) != 0 )
        {
          v19 |= 0x42uLL;
        }
        v14 = v19 & 0xFFFFFFFFFFFFFEFBuLL | ((unsigned __int64)(word_140E2F004 & 1) << 8);
        goto LABEL_8;
      }
      v7 = MiLockProtoPoolPageForce(v6, (unsigned __int8 *)&v50);
    }
    v55 = 0LL;
    v19 = *(_QWORD *)v6;
    if ( (*(_QWORD *)v6 & 1) == 0 && (*(_QWORD *)v6 & 0xC00LL) != 0x800 )
    {
      goto LABEL_59;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v20 = *(_QWORD *)v6;
        BugCheckParameter2 = v20;
        v21 = v20;
        if ( (v20 & 1) != 0 )
        {
          goto LABEL_39;
        }
        if ( (v20 & 0xC00) != 0x800 )
        {
          v19 = *(_QWORD *)v6;
          goto LABEL_59;
        }
        if ( !v20 || !qword_140E2DE00 || (v20 & qword_140E2DE00) != 0 )
        {
          v21 = v20;
          if ( qword_140E2DE00 )
          {
            if ( (v20 & 0x10) != 0 )
            {
              v21 = v20 & 0xFFFFFFFFFFFFFFEFuLL;
            }
            else
            {
              v21 = v20 & ~qword_140E2DE00;
            }
          }
LABEL_39:
          v22 = (v21 >> 12) & 0xFFFFFFFFFFLL;
          if ( v22 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v22 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            break;
          }
        }
      }
      v23 = 48 * v22 - 0x220000000000LL;
      v24 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v24 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v24);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v23 + 24) < 0 );
      }
      if ( *(_QWORD *)v6 == BugCheckParameter2 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v23 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
    {
      v23 = MiLockSpecialPurposeMemoryCachedPage(v23, 2);
    }
    v19 = *(_QWORD *)v6;
    if ( !v23 )
    {
      goto LABEL_59;
    }
    if ( (v19 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v23 + 32) & 0x40000000) == 0 )
      {
        *(_QWORD *)(v23 + 24) = (*(_QWORD *)(v23 + 24) + 1LL) ^ (*(_QWORD *)(v23 + 24) ^ (*(_QWORD *)(v23 + 24) + 1LL)) & 0xC000000000000000uLL;
        goto LABEL_71;
      }
    }
    else
    {
      if ( (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v23 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
      {
        v23 = MiHandleSpecialPurposeMemoryCachedFault(0LL, (__int64)(v8 << 25) >> 16, (unsigned __int64 *)v6, v23);
        if ( !v23 )
        {
          v6 = 0LL;
          goto LABEL_10;
        }
      }
      if ( (*(_BYTE *)(v23 + 34) & 0x20) == 0 && (*(_DWORD *)(v23 + 32) & 0x40000000) == 0 )
      {
        v25 = *(_QWORD *)(v23 + 16) >> 3;
        if ( (*(_QWORD *)(v23 + 16) & 0x400LL) != 0 )
        {
          LOBYTE(v25) = *(_QWORD *)(v23 + 16) >> 11;
        }
        if ( (v25 & 1) != 0 )
        {
          TransitionHeatBatch = MiMakeTransitionHeatBatch(v23, 0LL, ((__int64)(v9 - v8) >> 3) + 1);
          if ( TransitionHeatBatch )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            MiUnlockProtoPoolPage(v7, v50);
            v7 = 0LL;
            if ( TransitionHeatBatch == (unsigned int *)-1LL )
            {
              MiReplenishTransitionPageHeatList();
            }
            else
            {
              MiIssuePageHeatList(TransitionHeatBatch, v47, v48, v49);
              MiFreeTransitionPageHeatList((PSLIST_ENTRY)TransitionHeatBatch);
            }
            v6 = 0LL;
            goto LABEL_10;
          }
        }
        if ( (MiUnlinkPageFromListEx(v23, 0) & 3) != 0 )
        {
          MiRestoreTransitionPte(v23, 0);
          *(_QWORD *)(v23 + 24) &= 0xFFFFFF0000000000uLL;
          MiClearPfnReuseFields(v23);
          *(_QWORD *)(v23 + 24) |= 0x4000000000000000uLL;
          MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((v23 + 0x220000000000LL) >> 4));
          _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v6 = 0LL;
          goto LABEL_10;
        }
        BugCheckParameter2 = *(_QWORD *)(v23 + 8) | 0x8000000000000000uLL;
        v26 = *(_DWORD *)(v23 + 32);
        LOWORD(v26) = v26 + 1;
        HIDWORD(v50) = v26;
        *(_DWORD *)(v23 + 32) = v26;
        HIDWORD(v50) = *(_DWORD *)(v23 + 32);
        BYTE6(v50) = BYTE6(v50) & 0xF8 | 6;
        *(_DWORD *)(v23 + 32) = HIDWORD(v50);
        v27 = (*(_DWORD *)(v23 + 16) >> 5) & 7;
        v28 = (unsigned __int8)BYTE2(*(_DWORD *)(v23 + 32)) >> 6;
        if ( v28 != 1 )
        {
          if ( v28 )
          {
            if ( v28 == 2 )
            {
              v27 |= 0x18u;
            }
          }
          else
          {
            v27 |= 8u;
          }
        }
        v29 = MiMakeValidPte(v8, 0xAAAAAAAAAAAAAAABuLL * ((v23 + 0x220000000000LL) >> 4), v27 | 0x20000000u);
        v30 = v29;
        if ( _bittest64(&MiFlags, 0x24u) && (v29 & 0x20) == 0 && BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, v29, 128);
        }
        *(_QWORD *)BugCheckParameter2 = v30;
        *(_QWORD *)(v23 + 24) = *(_QWORD *)(v23 + 24) & 0xC000000000000000uLL | 1;
        v19 = *(_QWORD *)v6;
LABEL_71:
        _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_72;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_7:
    v14 = 0LL;
LABEL_8:
    v8 += 8LL;
    if ( (_DWORD)v5 || v14 )
    {
      v61[v5] = v14;
      v5 = (unsigned int)(v5 + 1);
      if ( (_DWORD)v5 == 16 )
      {
        if ( v7 )
        {
          MiUnlockProtoPoolPage(v7, v50);
          v7 = 0LL;
        }
        MiMakeSystemCacheRangeValid(v8 - 128, (__int64)v61, 0x10u);
        v5 = 0LL;
      }
    }
LABEL_10:
    v11 = v51;
  }
  while ( v8 <= v9 );
  if ( v7 )
  {
    MiUnlockProtoPoolPage(v7, v50);
  }
  if ( (_DWORD)v5 )
  {
    MiMakeSystemCacheRangeValid(v8 - 8LL * (unsigned int)v5, (__int64)v61, v5);
  }
  v4 = BYTE1(v50);
  v10 = v52;
LABEL_2:
  result = v10;
  if ( v59 )
  {
    *v59 = v4;
  }
  return result;
}
