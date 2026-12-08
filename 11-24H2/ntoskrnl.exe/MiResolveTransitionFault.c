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
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r15
  char v16; // dl
  _QWORD *v17; // rdi
  __int64 result; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // r12
  unsigned int updated; // eax
  __int64 v23; // r8
  ULONG_PTR TransitionPteValid; // rax
  unsigned __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rax
  unsigned __int8 v28; // cl
  __int64 v29; // rax
  __int64 v30; // rax
  ULONG_PTR v31; // rbx
  int v32; // r12d
  _QWORD *v33; // r9
  unsigned int v34; // r12d
  ULONG_PTR v35; // rbx
  unsigned __int64 v36; // r10
  unsigned int v37; // r8d
  unsigned int v38; // r10d
  unsigned int v39; // r8d
  int v40; // edi
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v43; // rax
  unsigned __int64 v44; // rcx
  __int64 v45; // rax
  ULONG_PTR v46; // rbx
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rcx
  unsigned int v49; // r12d
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // r12
  __int64 v55; // rax
  _QWORD *v56; // rax
  int v57; // r14d
  char v58; // cl
  int v59; // eax
  unsigned int v60; // edx
  __int16 v61; // ax
  int v62; // edi
  _KPROCESS *v63; // rcx
  _KAB_UM_PROCESS_TREE *Trees; // rax
  char v65; // r11
  __int64 v66; // rax
  __int64 v67; // rax
  int v68; // eax
  ULONG_PTR v69; // rbx
  _QWORD *v70; // r14
  struct _LIST_ENTRY *Flink; // rdi
  ULONG_PTR v72; // rbx
  unsigned __int64 v73; // [rsp+40h] [rbp-78h] BYREF
  struct _LIST_ENTRY ListEntry; // [rsp+48h] [rbp-70h] BYREF
  ULONG_PTR v75; // [rsp+58h] [rbp-60h] BYREF
  ULONG_PTR v76; // [rsp+60h] [rbp-58h]
  __int64 v77; // [rsp+68h] [rbp-50h]
  __int64 v78; // [rsp+70h] [rbp-48h]
  unsigned int v79; // [rsp+C0h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+C8h] [rbp+10h]
  ULONG_PTR BugCheckParameter3; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v82; // [rsp+D8h] [rbp+20h]

  v82 = a4;
  BugCheckParameter2 = a2;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = 0LL;
  v7 = a5;
  Blink = *(struct _LIST_ENTRY **)(a1 + 16);
  v79 = 0;
  v78 = v5;
  *a5 = 0LL;
  ListEntry.Blink = Blink;
  ListEntry.Flink = 0LL;
  if ( !a3 )
  {
    while ( 1 )
    {
      v45 = MI_READ_PTE_LOCK_FREE(a2);
      v46 = v45;
      if ( (v45 & 0x800) == 0 )
      {
        return 3221226548LL;
      }
      if ( (v45 & 1) == 0 && (!v45 || !qword_140E2DD00 || (qword_140E2DD00 & v45) != 0) )
      {
        v47 = v45;
        if ( qword_140E2DD00 )
        {
          if ( (v45 & 0x10) != 0 )
          {
            v47 = v45 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v47 = v45 & ~qword_140E2DD00;
          }
        }
        v48 = (v47 >> 12) & 0xFFFFFFFFFFLL;
        v14 = 48 * v48 - 0x220000000000LL;
        if ( v48 <= qword_140E2DD60 && (*(_QWORD *)(48 * v48 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
        {
          v49 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v49 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v49);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v14 + 24) < 0 );
          }
          v50 = MI_READ_PTE_LOCK_FREE(a2);
          v7 = a5;
          if ( v50 == v46 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0
              || (v14 = MiLockSpecialPurposeMemoryCachedPage(v14, 2)) != 0 )
            {
              if ( (*(_QWORD *)(v14 + 8) | 0x8000000000000000uLL) != a2
                && (*(_QWORD *)(v14 + 40) & 0x10000000000LL) == 0 )
              {
                KeBugCheckEx(0x1Au, 0x411uLL, a2, v46, *(_QWORD *)(v14 + 8));
              }
              if ( v14 )
              {
                v51 = MI_READ_PTE_LOCK_FREE(a2);
                Blink = ListEntry.Blink;
                v12 = v51;
                v6 = 0LL;
                goto LABEL_10;
              }
            }
            return 3221226548LL;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
    }
  }
  v12 = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v12 & 1) != 0
    && ((v12 & 0x42) == 0 || (v12 & 0x20) == 0)
    && (MiFlags & 0x600000) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v43 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
        if ( (v43 & 0x20) != 0 )
        {
          v12 |= 0x20uLL;
        }
        v44 = v12;
        v12 |= 0x42uLL;
        if ( (v43 & 0x42) == 0 )
        {
          v12 = v44;
        }
      }
    }
  }
  v13 = v12;
  if ( qword_140E2DD00 && (v12 & 0x10) == 0 )
  {
    v13 = v12 & ~qword_140E2DD00;
  }
  v14 = 48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
LABEL_10:
  if ( (*(_BYTE *)(v14 + 35) & 0x10) == 0 )
  {
    v15 = (unsigned __int8)Blink & 1;
    if ( ((unsigned __int8)Blink & 1) != 0 )
    {
      v36 = (unsigned __int64)Blink & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *(_BYTE *)((unsigned __int64)Blink & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
      {
        v37 = *(_DWORD *)(v14 + 32);
        v38 = *(_DWORD *)(v36 + 80) & 7;
        if ( (v37 & 0x8000000) != 0
          && (v14 < 0xFFFFDE0000000000uLL
           || v14 >= 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
           || MiIsDecayPfn(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v14 + 0x220000000000LL) >> 4))
           || (BYTE2(v37) & 7) != 6 && (unsigned int)MiGetPfnSlabType(v14) == 9) )
        {
          v39 = 5;
        }
        else
        {
          v39 = HIBYTE(v37) & 7;
        }
        if ( v38 != v39 && v38 >= v39 )
        {
          if ( (*(_BYTE *)(v14 + 34) & 7) == 2 )
          {
            if ( v39
              || (*(_DWORD *)(v14 + 16) & 0x400LL) != 0
              || (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0
              || (v66 = *(_QWORD *)(v14 + 16), (v66 & 4) == 0)
              || (unsigned __int16)v66 >> 12 != *(_DWORD *)(*((_QWORD *)qword_140E30108
                                                            + ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL))
                                                          + 1204LL) )
            {
              MiRelinkStandbyPage(v14, v38);
              LODWORD(v6) = 0;
            }
          }
          else
          {
            LODWORD(a5) = *(_DWORD *)(v14 + 32);
            BYTE3(a5) = v38 | BYTE3(a5) & 0xF8;
            *(_DWORD *)(v14 + 32) = (_DWORD)a5;
          }
        }
        v40 = v6;
        goto LABEL_58;
      }
    }
    if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0 )
    {
LABEL_13:
      __incgsdword(0x2E98u);
      v16 = *(_BYTE *)(v14 + 34);
      if ( (v16 & 8) != 0 )
      {
        v40 = MiCheckWriteInProgressFault(v14);
        if ( v40 < 0 )
        {
          goto LABEL_172;
        }
      }
      v17 = (_QWORD *)BugCheckParameter2;
      if ( (v16 & 0x20) != 0 )
      {
        result = MiHandleCollidedFault((unsigned __int64 *)a1, BugCheckParameter2, a3, v14, v7, &v79);
        if ( v79 <= 1 || (int)result < 0 )
        {
          return result;
        }
      }
      else
      {
        v75 = v6;
        result = MiHandleTransitionFault(
                   (unsigned __int64 *)a1,
                   BugCheckParameter2,
                   (__int64 *)a3,
                   (volatile signed __int32 *)v14,
                   (unsigned __int64)&v75,
                   v12,
                   &ListEntry);
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( v75 )
        {
          v14 = v75;
        }
      }
      v19 = *(_QWORD *)(a1 + 16);
      v20 = v12;
      v21 = v82;
      if ( (v19 & 1) != 0 && *(_BYTE *)(v19 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
      {
        *v17 = *v17 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        v20 = v12 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
      }
      if ( ((v20 >> 5) & 0x1F) == 0x18 )
      {
        MI_READ_PTE_LOCK_FREE((unsigned __int64)v17);
        updated = MiUpdateProtectionMask(1u, (unsigned __int8)BYTE2(*(_DWORD *)(v14 + 32)) >> 6);
        *v17 = (32LL * updated) ^ (v23 ^ (32LL * updated)) & 0xFFFFFFFFFFFFFC1FuLL;
      }
      TransitionPteValid = MiMakeTransitionPteValid((unsigned __int64)v17);
      v25 = CLFS_LSN_NULL_EXT;
      BugCheckParameter3 = TransitionPteValid;
      v26 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL));
      v27 = *(_QWORD *)(v14 + 16);
      v77 = v26;
      if ( (v27 & 0x400) == 0 && (v27 & 4) != 0 && (unsigned __int16)v27 >> 12 == *(_DWORD *)(v26 + 1204) )
      {
        v28 = *(_BYTE *)(v14 + 34);
        v25 = 0LL;
        if ( (v28 & 0x10) == 0 )
        {
          if ( (!_bittest64((const signed __int64 *)(v14 + 16), 0xAu) & (unsigned __int8)~(v28 >> 3)) != 0 )
          {
            v73 = *(_QWORD *)(v14 + 16);
            if ( (v73 & 4) != 0 )
            {
              *(_QWORD *)(v14 + 16) &= ~4uLL;
              MiClearPageFileReservation((__int64 *)&v73);
              v25 = v73;
            }
            else
            {
              v73 = 0LL;
            }
          }
          LODWORD(a5) = *(_DWORD *)(v14 + 32);
          v65 = BYTE2(a5);
          if ( (BYTE2(a5) & 8) != 0
            && (unsigned int)MiCanPfnOriginalPteBeLost(v14)
            && (((*(_QWORD *)(v14 + 16) & 4) != 0) & (unsigned __int8)~(*(_BYTE *)(v14 + 34) >> 4)) != 0 )
          {
            *(_QWORD *)(v14 + 16) &= ~4uLL;
          }
          BYTE2(a5) = v65 | 0x10;
          *(_DWORD *)(v14 + 32) = (_DWORD)a5;
        }
      }
      v29 = *(_QWORD *)(v14 + 16);
      if ( (v29 & 0x400) == 0 && (v29 & 0x4000000) != 0 )
      {
        v30 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&BugCheckParameter3);
        MiWriteValidPteNewProtection((ULONG_PTR)&BugCheckParameter3, v30 | 0x40);
      }
      if ( (BugCheckParameter3 & 0x800) == 0 )
      {
        goto LABEL_33;
      }
      if ( v82 && *(_QWORD *)a1 <= 0x7FFFFFFEFFFFuLL )
      {
        if ( (v63 = KeGetCurrentThread()->ApcState.Process, (BugCheckParameter3 & 0x8000000000000000uLL) == 0LL)
          && (v63[1].DirectoryTableBase & 0x1000000000LL) != 0
          || (Trees = v63[4].AutoBoostState.Trees) != 0LL && (_KAB_UM_PROCESS_TREE *)Trees[1].Tree.Root != &Trees[1] )
        {
          v21 = 0LL;
        }
      }
      if ( (*(_BYTE *)(v14 + 34) & 0x10) != 0 )
      {
        if ( !v21 && *(_QWORD *)a1 < 0xFFFF800000000000uLL )
        {
          goto LABEL_33;
        }
      }
      else
      {
        if ( !v21 || *(__int64 *)(v14 + 40) < 0 )
        {
          goto LABEL_33;
        }
        v25 = MiCaptureDirtyBitToPfn(v14);
      }
      BugCheckParameter3 |= 0x42uLL;
LABEL_33:
      if ( *(__int64 *)(v14 + 40) < 0 )
      {
        v31 = BugCheckParameter3;
        v32 = 0;
        v76 = BugCheckParameter3;
        v33 = (_QWORD *)BugCheckParameter2;
        if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL && BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          v68 = MiSanitizeShadowPxe();
          v33 = (_QWORD *)BugCheckParameter2;
          v32 = v68;
          v31 = v76;
        }
        if ( _bittest64(&MiFlags, 0x24u) && (v31 & 0x20) == 0 && (unsigned __int64)v33 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v33, v31, 128);
          v33 = (_QWORD *)BugCheckParameter2;
        }
        *v33 = v31;
        if ( v32 )
        {
          MiWritePteShadow((__int64)v33);
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( a3 )
      {
        v34 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v34 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v34);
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
          v52 = *(_QWORD *)a3 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
          v53 = *(_QWORD *)(8 * v52);
          v54 = 8 * v52;
          if ( v53 == 8 * v52 )
          {
            *(_QWORD *)a3 &= 0xFFFFF00000000001uLL;
          }
          else
          {
            v55 = *(_QWORD *)v53;
            if ( *(_QWORD *)(v53 + 8) != v54 || *(_QWORD *)(v55 + 8) != v53 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v54 = v55;
            *(_QWORD *)(v55 + 8) = v54;
            if ( *(_QWORD *)v54 == v54 )
            {
              *(_QWORD *)v53 = v53;
              v56 = (_QWORD *)v53;
            }
            else
            {
              *(_QWORD *)(*(_QWORD *)v54 + 8LL) = v53;
              v56 = *(_QWORD **)(v54 + 8);
              *v56 = v53;
            }
            *(_QWORD *)(v53 + 8) = v56;
            *(_QWORD *)a3 = (v53 >> 3) ^ (*(_QWORD *)a3 ^ (v53 >> 3)) & 0xFFFFF00000000001uLL;
          }
          MiRemoveLockedPageChargeAndDecRef(a3);
          *(_DWORD *)(v54 + 16) = 1;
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
      if ( v25 )
      {
        MiReleasePageFileInfo(v77, v25, 1);
      }
      v35 = BugCheckParameter3;
      if ( ListEntry.Flink )
      {
        Flink = ListEntry.Flink;
        if ( SLODWORD(ListEntry.Flink[11].Flink) > 1 )
        {
          KeSetEvent((PRKEVENT)&ListEntry.Flink[3].Blink, 0, 0);
        }
        MiFreeInPageSupportBlock((PSLIST_ENTRY)Flink);
      }
      if ( *(__int64 *)(v14 + 40) < 0 )
      {
        result = MiCompleteProtoPteFault(
                   a1,
                   0xAAAAAAAAAAAAAAABuLL * ((__int64)(v14 + 0x220000000000LL) >> 4),
                   v82,
                   0,
                   (__int64)ListEntry.Blink);
        if ( (int)result < 0 )
        {
          return result;
        }
        return 272LL;
      }
      if ( v15 )
      {
        if ( *(_BYTE *)((unsigned __int64)ListEntry.Blink & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
        {
          v69 = BugCheckParameter3;
          if ( !_bittest64(&MiFlags, 0x24u) || (BugCheckParameter3 & 0x20) != 0 )
          {
            v70 = (_QWORD *)BugCheckParameter2;
          }
          else
          {
            v70 = (_QWORD *)BugCheckParameter2;
            if ( BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
            {
              MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, BugCheckParameter3, 128);
              result = 272LL;
              *v70 = v69;
              return result;
            }
          }
          *v70 = BugCheckParameter3;
          return 272LL;
        }
        v15 = 0LL;
        if ( *(_BYTE *)((unsigned __int64)ListEntry.Blink & 0xFFFFFFFFFFFFFFFEuLL) == 3 )
        {
          v57 = 1;
        }
        else
        {
          v57 = 0;
          if ( *(_BYTE *)((unsigned __int64)ListEntry.Blink & 0xFFFFFFFFFFFFFFFEuLL) == 5 )
          {
            v15 = (unsigned __int64)ListEntry.Blink & 0xFFFFFFFFFFFFFFFEuLL;
          }
        }
      }
      else
      {
        v57 = 0;
      }
      if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
      {
        v67 = *(_QWORD *)(a1 + 16);
        if ( (v67 & 1) == 0 || *(_BYTE *)(v67 & 0xFFFFFFFFFFFFFFFEuLL) != 2 )
        {
          v35 = BugCheckParameter3 & 0xFFFFFFFFFFFFFFDFuLL;
        }
      }
      v58 = *(_BYTE *)(a1 + 69);
      if ( (v58 & 9) != 8 || (v58 & 4) != 0 )
      {
LABEL_112:
        v62 = v57 | 0x10;
        if ( (*(_BYTE *)(a1 + 69) & 1) == 0 )
        {
          v62 = v57;
        }
        if ( !(unsigned int)MiAllocateWsle(v78, BugCheckParameter2, v14, 0, v35, v62, v15) )
        {
          MiLockAndDecrementShareCount(v14, 2);
          if ( (v62 & 4) != 0 )
          {
            --*(_WORD *)(a1 + 66);
          }
          return 3221225495LL;
        }
        return 272LL;
      }
      v59 = *(unsigned __int16 *)(a1 + 66);
      v60 = BugCheckParameter2;
      if ( (_WORD)v59 )
      {
        if ( v59 + *(unsigned __int16 *)(a1 + 64) != (((unsigned int)BugCheckParameter2 >> 3) & 0x1FF) )
        {
          goto LABEL_108;
        }
        if ( *(__int64 *)(v14 + 40) < 0 )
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
          v60 = BugCheckParameter2;
        }
      }
LABEL_109:
      v61 = *(_WORD *)(a1 + 66);
      if ( v61 )
      {
        *(_WORD *)(a1 + 66) = v61 + 1;
      }
      else
      {
        *(_WORD *)(a1 + 66) = 1;
        *(_WORD *)(a1 + 64) = (v60 >> 3) & 0x1FF;
        if ( *(__int64 *)(v14 + 40) >= 0 )
        {
          *(_BYTE *)(a1 + 69) |= 2u;
        }
        else
        {
          *(_BYTE *)(a1 + 69) &= ~2u;
        }
      }
      v57 |= 4u;
      goto LABEL_112;
    }
    v72 = BugCheckParameter2;
    v14 = MiHandleSpecialPurposeMemoryCachedFault(a1, *(_QWORD *)a1, (unsigned __int64 *)BugCheckParameter2, v14);
    if ( v14 )
    {
      v12 = MI_READ_PTE_LOCK_FREE(v72);
      v6 = 0LL;
      goto LABEL_13;
    }
    if ( a3 )
    {
      MiUnlockProtoPoolPage(a3, 0x11u);
    }
    return 3221226548LL;
  }
  if ( (*(_DWORD *)(v14 + 32) & 0x40000000) != 0 )
  {
    v40 = -1073740023;
    goto LABEL_58;
  }
  v40 = -1073741801;
LABEL_172:
  *(_DWORD *)(a1 + 80) |= 4u;
LABEL_58:
  _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a3 )
  {
    MiUnlockProtoPoolPage(a3, 0x11u);
  }
  return (unsigned int)v40;
}
