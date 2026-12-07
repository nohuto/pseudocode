/*
 * XREFs of MiResolveTransitionFault
 * Callers:
 *     MiDispatchFault
 *     MiResolveProtoPteFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocateWsle
 *     MiCanPfnOriginalPteBeLost
 *     MiCaptureDirtyBitToPfn
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiCheckWriteInProgressFault
 *     MiClearPageFileReservation
 *     MiCompleteProtoPteFault
 *     MiEmptyDeferredWorkingSetEntries
 *     MiFreeInPageSupportBlock
 *     MiGetPfnSlabType
 *     MiHandleCollidedFault
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiHandleTransitionFault
 *     MiIsDecayPfn
 *     MiLockAndDecrementShareCount
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiMakeTransitionPteValid
 *     MiReleasePageFileInfo
 *     MiRelinkStandbyPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSanitizeShadowPxe
 *     MiUnlockProtoPoolPage
 *     MiUpdateProtectionMask
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiResolveTransitionFault(__int64 a1, ULONG_PTR a2, ULONG_PTR a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // rax
  ULONG_PTR v6; // r11
  _QWORD *v7; // r12
  struct _LIST_ENTRY *Blink; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r15
  char v17; // dl
  _QWORD *v18; // rdi
  __int64 result; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // r12
  unsigned int updated; // eax
  __int64 v24; // r8
  ULONG_PTR TransitionPteValid; // rax
  unsigned __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned __int8 v29; // cl
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  ULONG_PTR v33; // rbx
  int v34; // r12d
  _QWORD *v35; // r9
  unsigned int v36; // r12d
  ULONG_PTR v37; // rbx
  unsigned __int64 v38; // r10
  __int64 v39; // r8
  unsigned int v40; // r10d
  unsigned int v41; // r8d
  int v42; // edi
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v45; // rax
  unsigned __int64 v46; // rcx
  __int64 v47; // rax
  ULONG_PTR v48; // rbx
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  unsigned int v51; // r12d
  __int64 v52; // rax
  __int64 v53; // rax
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rcx
  __int64 v56; // r12
  __int64 v57; // rax
  _QWORD *v58; // rax
  int v59; // r14d
  char v60; // cl
  int v61; // eax
  unsigned int v62; // edx
  __int16 v63; // ax
  int v64; // edi
  _KPROCESS *v65; // rcx
  _KAB_UM_PROCESS_TREE *Trees; // rax
  char v67; // r11
  __int64 v68; // rax
  __int64 v69; // rax
  int v70; // eax
  ULONG_PTR v71; // rbx
  _QWORD *v72; // r14
  struct _LIST_ENTRY *Flink; // rdi
  ULONG_PTR v74; // rbx
  unsigned __int64 v75; // [rsp+40h] [rbp-78h] BYREF
  struct _LIST_ENTRY ListEntry; // [rsp+48h] [rbp-70h] BYREF
  ULONG_PTR v77; // [rsp+58h] [rbp-60h] BYREF
  ULONG_PTR v78; // [rsp+60h] [rbp-58h] BYREF
  __int64 v79; // [rsp+68h] [rbp-50h]
  __int64 v80; // [rsp+70h] [rbp-48h]
  unsigned int v81; // [rsp+C0h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+C8h] [rbp+10h]
  ULONG_PTR BugCheckParameter3; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v84; // [rsp+D8h] [rbp+20h]

  v84 = a4;
  BugCheckParameter2 = a2;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = 0LL;
  v7 = a5;
  Blink = *(struct _LIST_ENTRY **)(a1 + 16);
  v81 = 0;
  v80 = v5;
  v12 = 511LL;
  *a5 = 0LL;
  ListEntry.Blink = Blink;
  ListEntry.Flink = 0LL;
  if ( !a3 )
  {
    while ( 1 )
    {
      v47 = MI_READ_PTE_LOCK_FREE(a2);
      v48 = v47;
      if ( (v47 & 0x800) == 0 )
      {
        return 3221226548LL;
      }
      if ( (v47 & 1) == 0 && (!v47 || !qword_140E2DD00 || (qword_140E2DD00 & v47) != 0) )
      {
        v49 = v47;
        if ( qword_140E2DD00 )
        {
          if ( (v47 & 0x10) != 0 )
          {
            v49 = v47 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v49 = v47 & ~qword_140E2DD00;
          }
        }
        v50 = (v49 >> 12) & 0xFFFFFFFFFFLL;
        v15 = 48 * v50 - 0x220000000000LL;
        if ( v50 <= qword_140E2DD60 && (*(_QWORD *)(48 * v50 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
        {
          v51 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v51 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v51);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v15 + 24) < 0 );
          }
          v52 = MI_READ_PTE_LOCK_FREE(a2);
          v7 = a5;
          if ( v52 == v48 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0
              || (v15 = MiLockSpecialPurposeMemoryCachedPage(v15, 2)) != 0 )
            {
              if ( (*(_QWORD *)(v15 + 8) | 0x8000000000000000uLL) != a2
                && (*(_QWORD *)(v15 + 40) & 0x10000000000LL) == 0 )
              {
                KeBugCheckEx(0x1Au, 0x411uLL, a2, v48, *(_QWORD *)(v15 + 8));
              }
              if ( v15 )
              {
                v53 = MI_READ_PTE_LOCK_FREE(a2);
                Blink = ListEntry.Blink;
                v13 = v53;
                v6 = 0LL;
                goto LABEL_10;
              }
            }
            return 3221226548LL;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
    }
  }
  v13 = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v13 & 1) != 0
    && ((v13 & 0x42) == 0 || (v13 & 0x20) == 0)
    && (MiFlags & 0x600000) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v45 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
        if ( (v45 & 0x20) != 0 )
        {
          v13 |= 0x20uLL;
        }
        v46 = v13;
        v13 |= 0x42uLL;
        if ( (v45 & 0x42) == 0 )
        {
          v13 = v46;
        }
      }
    }
  }
  v14 = v13;
  if ( qword_140E2DD00 && (v13 & 0x10) == 0 )
  {
    v14 = v13 & ~qword_140E2DD00;
  }
  v15 = 48 * ((v14 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
LABEL_10:
  if ( (*(_BYTE *)(v15 + 35) & 0x10) == 0 )
  {
    v16 = (unsigned __int8)Blink & 1;
    if ( ((unsigned __int8)Blink & 1) != 0 )
    {
      v38 = (unsigned __int64)Blink & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *(_BYTE *)((unsigned __int64)Blink & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
      {
        v39 = *(unsigned int *)(v15 + 32);
        v40 = *(_DWORD *)(v38 + 80) & 7;
        if ( (*(_DWORD *)(v15 + 32) & 0x8000000) != 0
          && (v15 < 0xFFFFDE0000000000uLL
           || v15 >= 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
           || MiIsDecayPfn(
                0xAAAAAAAAAAAAAAABuLL * ((__int64)(v15 + 0x220000000000LL) >> 4),
                0xFFFFDE0000000000uLL,
                v39,
                v12)
           || (BYTE2(v39) & 7) != 6 && (unsigned int)MiGetPfnSlabType(v15) == 9) )
        {
          v41 = 5;
        }
        else
        {
          v41 = BYTE3(v39) & 7;
        }
        if ( v40 != v41 && v40 >= v41 )
        {
          if ( (*(_BYTE *)(v15 + 34) & 7) == 2 )
          {
            if ( v41
              || (*(_DWORD *)(v15 + 16) & 0x400LL) != 0
              || (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0
              || (v68 = *(_QWORD *)(v15 + 16), (v68 & 4) == 0)
              || (unsigned __int16)v68 >> 12 != *(_DWORD *)(*((_QWORD *)qword_140E30108
                                                            + ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL))
                                                          + 1204LL) )
            {
              MiRelinkStandbyPage(v15, v40);
              LODWORD(v6) = 0;
            }
          }
          else
          {
            LODWORD(a5) = *(_DWORD *)(v15 + 32);
            BYTE3(a5) = v40 | BYTE3(a5) & 0xF8;
            *(_DWORD *)(v15 + 32) = (_DWORD)a5;
          }
        }
        v42 = v6;
        goto LABEL_58;
      }
    }
    if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0 )
    {
LABEL_13:
      __incgsdword(0x2E98u);
      v17 = *(_BYTE *)(v15 + 34);
      if ( (v17 & 8) != 0 )
      {
        v42 = MiCheckWriteInProgressFault(v15);
        if ( v42 < 0 )
        {
          goto LABEL_172;
        }
      }
      v18 = (_QWORD *)BugCheckParameter2;
      if ( (v17 & 0x20) != 0 )
      {
        result = MiHandleCollidedFault((unsigned __int64 *)a1, BugCheckParameter2, a3, v15, v7, &v81);
        if ( v81 <= 1 || (int)result < 0 )
        {
          return result;
        }
      }
      else
      {
        v77 = v6;
        result = MiHandleTransitionFault(
                   (unsigned __int64 *)a1,
                   BugCheckParameter2,
                   (__int64 *)a3,
                   (volatile signed __int32 *)v15,
                   (unsigned __int64)&v77,
                   v13,
                   &ListEntry);
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( v77 )
        {
          v15 = v77;
        }
      }
      v20 = *(_QWORD *)(a1 + 16);
      v21 = v13;
      v22 = v84;
      if ( (v20 & 1) != 0 && *(_BYTE *)(v20 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
      {
        *v18 = *v18 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        v21 = v13 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
      }
      if ( ((v21 >> 5) & 0x1F) == 0x18 )
      {
        MI_READ_PTE_LOCK_FREE((unsigned __int64)v18);
        updated = MiUpdateProtectionMask(1u, (unsigned __int8)BYTE2(*(_DWORD *)(v15 + 32)) >> 6);
        *v18 = (32LL * updated) ^ (v24 ^ (32LL * updated)) & 0xFFFFFFFFFFFFFC1FuLL;
      }
      TransitionPteValid = MiMakeTransitionPteValid((unsigned __int64)v18);
      v26 = CLFS_LSN_NULL_EXT;
      BugCheckParameter3 = TransitionPteValid;
      v27 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL));
      v28 = *(_QWORD *)(v15 + 16);
      v79 = v27;
      if ( (v28 & 0x400) == 0 && (v28 & 4) != 0 && (unsigned __int16)v28 >> 12 == *(_DWORD *)(v27 + 1204) )
      {
        v29 = *(_BYTE *)(v15 + 34);
        v26 = 0LL;
        if ( (v29 & 0x10) == 0 )
        {
          if ( (!_bittest64((const signed __int64 *)(v15 + 16), 0xAu) & (unsigned __int8)~(v29 >> 3)) != 0 )
          {
            v75 = *(_QWORD *)(v15 + 16);
            if ( (v75 & 4) != 0 )
            {
              *(_QWORD *)(v15 + 16) &= ~4uLL;
              MiClearPageFileReservation((__int64 *)&v75);
              v26 = v75;
            }
            else
            {
              v75 = 0LL;
            }
          }
          LODWORD(a5) = *(_DWORD *)(v15 + 32);
          v67 = BYTE2(a5);
          if ( (BYTE2(a5) & 8) != 0
            && (unsigned int)MiCanPfnOriginalPteBeLost(v15)
            && (((*(_QWORD *)(v15 + 16) & 4) != 0) & (unsigned __int8)~(*(_BYTE *)(v15 + 34) >> 4)) != 0 )
          {
            *(_QWORD *)(v15 + 16) &= ~4uLL;
          }
          BYTE2(a5) = v67 | 0x10;
          *(_DWORD *)(v15 + 32) = (_DWORD)a5;
        }
      }
      v30 = *(_QWORD *)(v15 + 16);
      if ( (v30 & 0x400) == 0 && (v30 & 0x4000000) != 0 )
      {
        v31 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&BugCheckParameter3);
        MiWriteValidPteNewProtection((ULONG_PTR)&BugCheckParameter3, v31 | 0x40);
      }
      if ( (BugCheckParameter3 & 0x800) == 0 )
      {
        goto LABEL_33;
      }
      if ( v84 && *(_QWORD *)a1 <= 0x7FFFFFFEFFFFuLL )
      {
        if ( (v65 = KeGetCurrentThread()->ApcState.Process, (BugCheckParameter3 & 0x8000000000000000uLL) == 0LL)
          && (v65[1].DirectoryTableBase & 0x1000000000LL) != 0
          || (Trees = v65[4].AutoBoostState.Trees) != 0LL && (_KAB_UM_PROCESS_TREE *)Trees[1].Tree.Root != &Trees[1] )
        {
          v22 = 0LL;
        }
      }
      if ( (*(_BYTE *)(v15 + 34) & 0x10) != 0 )
      {
        if ( !v22 && *(_QWORD *)a1 < 0xFFFF800000000000uLL )
        {
          goto LABEL_33;
        }
      }
      else
      {
        if ( !v22 || *(__int64 *)(v15 + 40) < 0 )
        {
          goto LABEL_33;
        }
        v26 = MiCaptureDirtyBitToPfn(v15);
      }
      BugCheckParameter3 |= 0x42uLL;
LABEL_33:
      v32 = *(_QWORD *)(v15 + 40);
      if ( v32 < 0 )
      {
        v33 = BugCheckParameter3;
        v34 = 0;
        v78 = BugCheckParameter3;
        v35 = (_QWORD *)BugCheckParameter2;
        if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL && BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          v70 = MiSanitizeShadowPxe(v32, (__int64)&v78);
          v35 = (_QWORD *)BugCheckParameter2;
          v34 = v70;
          v33 = v78;
        }
        if ( _bittest64(&MiFlags, 0x24u) && (v33 & 0x20) == 0 && (unsigned __int64)v35 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v35, v33, 128);
          v35 = (_QWORD *)BugCheckParameter2;
        }
        *v35 = v33;
        if ( v34 )
        {
          MiWritePteShadow((__int64)v35, v33);
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( a3 )
      {
        v36 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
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
          while ( *(__int64 *)(a3 + 24) < 0 );
        }
        if ( (*(_QWORD *)a3 & 0xFFFFFFFFFFELL) != 0 )
        {
          v54 = *(_QWORD *)a3 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
          v55 = *(_QWORD *)(8 * v54);
          v56 = 8 * v54;
          if ( v55 == 8 * v54 )
          {
            *(_QWORD *)a3 &= 0xFFFFF00000000001uLL;
          }
          else
          {
            v57 = *(_QWORD *)v55;
            if ( *(_QWORD *)(v55 + 8) != v56 || *(_QWORD *)(v57 + 8) != v55 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v56 = v57;
            *(_QWORD *)(v57 + 8) = v56;
            if ( *(_QWORD *)v56 == v56 )
            {
              *(_QWORD *)v55 = v55;
              v58 = (_QWORD *)v55;
            }
            else
            {
              *(_QWORD *)(*(_QWORD *)v56 + 8LL) = v55;
              v58 = *(_QWORD **)(v56 + 8);
              *v58 = v55;
            }
            *(_QWORD *)(v55 + 8) = v58;
            *(_QWORD *)a3 = (v55 >> 3) ^ (*(_QWORD *)a3 ^ (v55 >> 3)) & 0xFFFFF00000000001uLL;
          }
          MiRemoveLockedPageChargeAndDecRef(a3);
          *(_DWORD *)(v56 + 16) = 1;
        }
        else
        {
          LODWORD(a5) = *(_DWORD *)(a3 + 32);
          BYTE2(a5) &= ~0x20u;
          *(_DWORD *)(a3 + 32) = (_DWORD)a5;
          MiRemoveLockedPageChargeAndDecRef(a3);
        }
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( v26 )
      {
        MiReleasePageFileInfo(v79, v26, 1);
      }
      v37 = BugCheckParameter3;
      if ( ListEntry.Flink )
      {
        Flink = ListEntry.Flink;
        if ( SLODWORD(ListEntry.Flink[11].Flink) > 1 )
        {
          KeSetEvent((PRKEVENT)&ListEntry.Flink[3].Blink, 0, 0);
        }
        MiFreeInPageSupportBlock((PSLIST_ENTRY)Flink);
      }
      if ( *(__int64 *)(v15 + 40) < 0 )
      {
        result = MiCompleteProtoPteFault(
                   a1,
                   0xAAAAAAAAAAAAAAABuLL * ((__int64)(v15 + 0x220000000000LL) >> 4),
                   v84,
                   0,
                   (__int64)ListEntry.Blink);
        if ( (int)result < 0 )
        {
          return result;
        }
        return 272LL;
      }
      if ( v16 )
      {
        if ( *(_BYTE *)((unsigned __int64)ListEntry.Blink & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
        {
          v71 = BugCheckParameter3;
          if ( !_bittest64(&MiFlags, 0x24u) || (BugCheckParameter3 & 0x20) != 0 )
          {
            v72 = (_QWORD *)BugCheckParameter2;
          }
          else
          {
            v72 = (_QWORD *)BugCheckParameter2;
            if ( BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
            {
              MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, BugCheckParameter3, 128);
              result = 272LL;
              *v72 = v71;
              return result;
            }
          }
          *v72 = BugCheckParameter3;
          return 272LL;
        }
        v16 = 0LL;
        if ( *(_BYTE *)((unsigned __int64)ListEntry.Blink & 0xFFFFFFFFFFFFFFFEuLL) == 3 )
        {
          v59 = 1;
        }
        else
        {
          v59 = 0;
          if ( *(_BYTE *)((unsigned __int64)ListEntry.Blink & 0xFFFFFFFFFFFFFFFEuLL) == 5 )
          {
            v16 = (unsigned __int64)ListEntry.Blink & 0xFFFFFFFFFFFFFFFEuLL;
          }
        }
      }
      else
      {
        v59 = 0;
      }
      if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
      {
        v69 = *(_QWORD *)(a1 + 16);
        if ( (v69 & 1) == 0 || *(_BYTE *)(v69 & 0xFFFFFFFFFFFFFFFEuLL) != 2 )
        {
          v37 = BugCheckParameter3 & 0xFFFFFFFFFFFFFFDFuLL;
        }
      }
      v60 = *(_BYTE *)(a1 + 69);
      if ( (v60 & 9) != 8 || (v60 & 4) != 0 )
      {
LABEL_112:
        v64 = v59 | 0x10;
        if ( (*(_BYTE *)(a1 + 69) & 1) == 0 )
        {
          v64 = v59;
        }
        if ( !(unsigned int)MiAllocateWsle(v80, BugCheckParameter2, v15, 0, v37, v64, v16) )
        {
          MiLockAndDecrementShareCount(v15, 2);
          if ( (v64 & 4) != 0 )
          {
            --*(_WORD *)(a1 + 66);
          }
          return 3221225495LL;
        }
        return 272LL;
      }
      v61 = *(unsigned __int16 *)(a1 + 66);
      v62 = BugCheckParameter2;
      if ( (_WORD)v61 )
      {
        if ( v61 + *(unsigned __int16 *)(a1 + 64) != (((unsigned int)BugCheckParameter2 >> 3) & 0x1FF) )
        {
          goto LABEL_108;
        }
        if ( *(__int64 *)(v15 + 40) < 0 )
        {
          if ( (*(_BYTE *)(a1 + 69) & 2) == 0 )
          {
            goto LABEL_109;
          }
          goto LABEL_108;
        }
        if ( (*(_BYTE *)(a1 + 69) & 2) == 0 )
        {
LABEL_108:
          MiEmptyDeferredWorkingSetEntries(a1 + 56);
          v62 = BugCheckParameter2;
        }
      }
LABEL_109:
      v63 = *(_WORD *)(a1 + 66);
      if ( v63 )
      {
        *(_WORD *)(a1 + 66) = v63 + 1;
      }
      else
      {
        *(_WORD *)(a1 + 66) = 1;
        *(_WORD *)(a1 + 64) = (v62 >> 3) & 0x1FF;
        if ( *(__int64 *)(v15 + 40) >= 0 )
        {
          *(_BYTE *)(a1 + 69) |= 2u;
        }
        else
        {
          *(_BYTE *)(a1 + 69) &= ~2u;
        }
      }
      v59 |= 4u;
      goto LABEL_112;
    }
    v74 = BugCheckParameter2;
    v15 = MiHandleSpecialPurposeMemoryCachedFault(a1, *(_QWORD *)a1, (unsigned __int64 *)BugCheckParameter2, v15);
    if ( v15 )
    {
      v13 = MI_READ_PTE_LOCK_FREE(v74);
      v6 = 0LL;
      goto LABEL_13;
    }
    if ( a3 )
    {
      MiUnlockProtoPoolPage(a3, 0x11u);
    }
    return 3221226548LL;
  }
  if ( (*(_DWORD *)(v15 + 32) & 0x40000000) != 0 )
  {
    v42 = -1073740023;
    goto LABEL_58;
  }
  v42 = -1073741801;
LABEL_172:
  *(_DWORD *)(a1 + 80) |= 4u;
LABEL_58:
  _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a3 )
  {
    MiUnlockProtoPoolPage(a3, 0x11u);
  }
  return (unsigned int)v42;
}
