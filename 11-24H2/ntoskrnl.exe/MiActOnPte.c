/*
 * XREFs of MiActOnPte
 * Callers:
 *     MiWalkVaRange
 * Callees:
 *     HvlNotifyLongSpinWait
 *     IS_PTE_NOT_DEMAND_ZERO
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MI_CLEAR_RESET_PTE
 *     MI_IS_RESET_PTE
 *     MI_READ_PTE_LOCK_FREE
 *     MiCanPfnOriginalPteBeLost
 *     MiCapturePageFileInfoInline
 *     MiCheckUserVirtualAddress
 *     MiClearPageFileReservation
 *     MiClearResetPfn
 *     MiDemoteCombinedPte
 *     MiDiscardTransitionPteEx
 *     MiGetVaAge
 *     MiInsertPageInList
 *     MiInvalidPteConforms
 *     MiLockLeafPage
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiMakePageFilePte
 *     MiReleasePageFileInfo
 *     MiRotatedToFrameBuffer
 *     MiSetPfnModified
 *     MiSetVaAgeList
 *     MiSharedVaToPartition
 *     MiSwizzleInvalidPte
 *     MiUnlinkPageFromListEx
 *     MiUpdatePageFileHighInPte
 *     MiUpdatePageTableUseCount
 *     MiUpdatePfnPriority
 *     MiUpdateWsleAge
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiActOnPte(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        int a5,
        unsigned int a6,
        _QWORD *a7,
        __int64 *a8)
{
  __int64 v8; // rdi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v11; // r15
  _KPROCESS *Process; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // r8
  char v16; // cl
  __int16 v17; // dx
  __int16 v18; // r10
  __int64 v19; // r9
  unsigned __int64 v20; // rax
  __int64 v22; // r8
  __int64 v23; // r10
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // r14
  __int64 v29; // rcx
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rbx
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rax
  unsigned int v33; // ebx
  char v34; // al
  char v35; // dl
  __int64 v36; // rcx
  unsigned __int64 v37; // rsi
  __int64 v38; // rcx
  char VaAge; // al
  unsigned __int8 updated; // al
  __int64 v41; // rax
  ULONG_PTR v42; // rbx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rcx
  __int64 v45; // r14
  unsigned int v46; // r15d
  char v47; // cl
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // r10
  __int64 PageFilePte; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  unsigned __int64 v54; // [rsp+30h] [rbp-99h] BYREF
  int v55; // [rsp+38h] [rbp-91h] BYREF
  unsigned __int64 v56; // [rsp+40h] [rbp-89h] BYREF
  struct _LIST_ENTRY **p_Blink; // [rsp+48h] [rbp-81h]
  char v58[24]; // [rsp+60h] [rbp-69h] BYREF
  unsigned __int64 v59; // [rsp+78h] [rbp-51h]
  unsigned __int64 v60; // [rsp+80h] [rbp-49h]
  int v63; // [rsp+128h] [rbp+5Fh]
  int v64; // [rsp+128h] [rbp+5Fh]
  int v65; // [rsp+148h] [rbp+7Fh]
  int v66; // [rsp+148h] [rbp+7Fh]

  LODWORD(v8) = 0;
  CurrentThread = KeGetCurrentThread();
  v11 = a3;
  v56 = 0LL;
  v55 = 0;
  *a8 = 0LL;
  Process = CurrentThread->ApcState.Process;
  *a7 = 0LL;
  p_Blink = &Process[2].ReadyListHead.Blink;
LABEL_2:
  if ( !a4 )
  {
    v14 = MI_READ_PTE_LOCK_FREE(v11);
    v15 = v14;
    v54 = v14;
    v16 = v14;
    v17 = v14;
    v18 = v14;
    v19 = v14;
    goto LABEL_4;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = *a4;
      v54 = *a4;
      v15 = v54;
      v17 = v54;
      v18 = v54;
      v14 = v54;
      v19 = v54;
LABEL_4:
      if ( (v16 & 1) == 0 )
      {
        break;
      }
      if ( !a4 )
      {
        v20 = (v14 >> 12) & 0xFFFFFFFFFFLL;
        if ( v20 > qword_140E2DD60 || (*(_QWORD *)(48 * v20 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 )
        {
          return 3221226548LL;
        }
        v28 = 48 * v20 - 0x220000000000LL;
        if ( (*(_QWORD *)(v28 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v28 + 8) <= 0 )
        {
          v31 = *(_QWORD *)(v28 + 8) | 0x8000000000000000uLL;
          memset_0(v58, 0, 0x70uLL);
          IdealProcessorAssignmentBlock = Process[1].IdealProcessorAssignmentBlock;
          if ( IdealProcessorAssignmentBlock )
          {
            v59 = v31;
            v60 = v31;
            do
            {
              if ( v31 > *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[8] )
              {
                IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->Breakpoints.High.0;
              }
              else
              {
                if ( v31 >= *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[4] )
                {
                  break;
                }
                IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.0;
              }
            }
            while ( IdealProcessorAssignmentBlock );
            if ( IdealProcessorAssignmentBlock && *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[16] )
            {
              return 3221226548LL;
            }
          }
        }
        else
        {
          if ( a5 == 1 )
          {
            return 3221226548LL;
          }
          if ( !a5 )
          {
            return 274LL;
          }
        }
        v33 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v33 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v33);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v28 + 24) < 0 );
        }
        v30 = a3;
        if ( (*(_DWORD *)(a1 + 48) & 0x70) == 0x40 && (unsigned int)MiRotatedToFrameBuffer(a3) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return 3221226548LL;
        }
        LOBYTE(v29) = v54;
LABEL_48:
        if ( a5 == 2 )
        {
          LOBYTE(v8) = a4 == 0LL;
          updated = MiUpdatePfnPriority(v28, a6, v8);
          _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( updated != 0xFF && !a4 )
          {
            MiUpdateWsleAge((__int64)p_Blink, v30, updated);
          }
          if ( (*(_QWORD *)(v28 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v28 + 8) > 0 && !a4 )
          {
            MiDemoteCombinedPte((__int64)p_Blink, v30, *(_QWORD *)(v28 + 8) | 0x8000000000000000uLL);
          }
          return 0LL;
        }
        v34 = *(_BYTE *)(v28 + 34);
        if ( (v34 & 8) != 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return 3221226548LL;
        }
        v35 = v34 & 0x10;
        if ( a5 == 1 )
        {
          if ( !v35 && (a4 || (v29 & 0x42) == 0) || (LODWORD(v8) = -1073740748, (v34 & 0x10) == 0) )
          {
            if ( (*(_DWORD *)(v28 + 16) & 4) == 0 )
            {
              v65 = *(_DWORD *)(v28 + 32);
              if ( (v65 & 0x80000) != 0
                && (unsigned int)MiCanPfnOriginalPteBeLost(v28)
                && (((*(_QWORD *)(v28 + 16) & 4) != 0) & (unsigned __int8)~(*(_BYTE *)(v28 + 34) >> 4)) != 0 )
              {
                *(_QWORD *)(v28 + 16) &= ~4uLL;
              }
              BYTE2(v65) |= 0x10u;
              *(_DWORD *)(v28 + 32) = v65;
            }
          }
          if ( MI_IS_RESET_PTE(*(_QWORD *)(v28 + 16)) )
          {
            MiClearResetPfn(v28);
          }
          else
          {
            LODWORD(v8) = -1073740748;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return (unsigned int)v8;
        }
        if ( v35 )
        {
          v63 = *(_DWORD *)(v28 + 32);
          if ( (v63 & 0x80000) != 0
            && (unsigned int)MiCanPfnOriginalPteBeLost(v28)
            && (((*(_QWORD *)(v28 + 16) & 4) != 0) & (unsigned __int8)~(*(_BYTE *)(v28 + 34) >> 4)) != 0 )
          {
            *(_QWORD *)(v28 + 16) &= ~4uLL;
          }
          BYTE2(v63) &= ~0x10u;
          *(_DWORD *)(v28 + 32) = v63;
        }
        v36 = *(_QWORD *)(v28 + 16);
        if ( (v36 & 4) != 0 )
        {
          *(_QWORD *)(v28 + 16) &= ~4uLL;
        }
        else if ( (v36 & 2) == 0 )
        {
          *a8 = 0LL;
          goto LABEL_23;
        }
        *a8 = v36;
        if ( v36 )
        {
          *a7 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v28 + 40) >> 43) & 0x3FFLL));
        }
LABEL_23:
        v25 = *(_QWORD *)(v28 + 16);
        if ( v25 )
        {
          v8 = *(_QWORD *)(v28 + 16);
          if ( qword_140E2DD00 )
          {
            if ( (v25 & 0x10) != 0 )
            {
              v26 = MiSwizzleInvalidPte(*(_QWORD *)(v28 + 16) & 0xFFFFFFEFLL | 0x100000000LL);
              goto LABEL_28;
            }
            LODWORD(v8) = v25 & ~(_DWORD)qword_140E2DD00;
          }
        }
        v26 = MiSwizzleInvalidPte((unsigned int)v8 | 0x100000000LL);
LABEL_28:
        v56 = v26;
        v56 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v56) & 0xFFFFFFFFFFFFFFFDuLL;
        *(_QWORD *)(v28 + 16) = v56;
        _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( !a4 && (v54 & 0x42) != 0 )
        {
          MiWriteValidPteNewProtection(v30, v54 & 0xFFFFFFFFFFFFFF9DuLL);
          v37 = (__int64)(v30 << 25) >> 16;
          VaAge = MiGetVaAge(v38, v37);
          if ( VaAge != 1 && (unsigned __int8)VaAge < 7u )
          {
            MiSetVaAgeList((__int64)p_Blink, v37, 1uLL, 1u);
          }
          return 3221225505LL;
        }
        return 0LL;
      }
      v27 = MiLockLeafPage(a4, 0);
      v28 = v27;
      if ( v27 )
      {
        v29 = *a4;
        v54 = v29;
        if ( (v29 & 1) != 0 )
        {
          v30 = a3;
          goto LABEL_48;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      v11 = a3;
    }
    if ( (v17 & 0x400) != 0 )
    {
      return 0LL;
    }
    if ( (v18 & 0x800) == 0 )
    {
      break;
    }
    if ( a4 )
    {
      v45 = MiLockLeafPage(a4, 0);
    }
    else
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v41 = MI_READ_PTE_LOCK_FREE(v11);
          v42 = v41;
          if ( (v41 & 0x800) == 0 )
          {
            goto LABEL_181;
          }
          if ( MiInvalidPteConforms(v41) )
          {
            if ( qword_140E2DD00 )
            {
              if ( (v42 & 0x10) != 0 )
              {
                v43 &= ~0x10uLL;
              }
              else
              {
                v43 = v42 & ~qword_140E2DD00;
              }
            }
            v44 = (v43 >> 12) & 0xFFFFFFFFFFLL;
            v45 = 48 * v44 - 0x220000000000LL;
            if ( v44 <= qword_140E2DD60 && (*(_QWORD *)(48 * v44 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
            {
              break;
            }
          }
        }
        v46 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v45 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v46 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v46);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v45 + 24) < 0 );
        }
        v11 = a3;
        if ( MI_READ_PTE_LOCK_FREE(a3) == v42 )
        {
          break;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v45 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
      {
        v45 = MiLockSpecialPurposeMemoryCachedPage(v45, 0);
        if ( !v45 )
        {
LABEL_181:
          v45 = 0LL;
          goto LABEL_112;
        }
      }
      if ( (*(_QWORD *)(v45 + 8) | 0x8000000000000000uLL) != a3 && (*(_QWORD *)(v45 + 40) & 0x10000000000LL) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x411uLL, a3, v42, *(_QWORD *)(v45 + 8));
      }
    }
LABEL_112:
    if ( !v45 )
    {
      goto LABEL_2;
    }
    if ( !a4 || (v54 = *a4, (v54 & 1) == 0) )
    {
      if ( a5 == 2 )
      {
        MiUpdatePfnPriority(v45, a6, 1);
        _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        return 0LL;
      }
      v47 = *(_BYTE *)(v45 + 34);
      if ( (v47 & 7) == 2 )
      {
        if ( a5 != 1 )
        {
          if ( (v47 & 0x28) == 0 )
          {
            v48 = *(_QWORD *)(v45 + 16);
            if ( (v48 & 4) != 0 )
            {
              *(_QWORD *)(v45 + 16) &= ~4uLL;
            }
            else if ( (v48 & 2) == 0 )
            {
              *a8 = 0LL;
              goto LABEL_159;
            }
            *a8 = v48;
            if ( v48 )
            {
              *a7 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v45 + 40) >> 43) & 0x3FFLL));
            }
LABEL_159:
            v54 = MiUpdatePageFileHighInPte(*(_QWORD *)(v45 + 16), 1LL);
            MiClearPageFileReservation((__int64 *)&v54);
            *(_QWORD *)(v45 + 16) = v54;
          }
LABEL_160:
          _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return (unsigned int)v8;
        }
        if ( MI_IS_RESET_PTE(*(_QWORD *)(v45 + 16)) )
        {
          MiClearResetPfn(v45);
        }
        else
        {
          LODWORD(v8) = -1073740748;
        }
        if ( (*(_DWORD *)(v45 + 16) & 4) != 0 )
        {
          goto LABEL_160;
        }
        MiSetPfnModified(v45, 1);
        if ( (unsigned __int16)*(_DWORD *)(v45 + 32) )
        {
          v66 = *(_DWORD *)(v45 + 32);
          BYTE2(v66) = BYTE2(v66) & 0xF8 | 3;
          *(_DWORD *)(v45 + 32) = v66;
          _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return (unsigned int)v8;
        }
        if ( (MiUnlinkPageFromListEx(v45, 0) & 3) == 0 )
        {
          MiInsertPageInList(v45, 8u);
          goto LABEL_160;
        }
        MiDiscardTransitionPteEx(v45, 0LL);
LABEL_196:
        _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        return 3221226548LL;
      }
      if ( (v47 & 7) != 3 )
      {
        goto LABEL_160;
      }
      if ( a5 == 1 )
      {
        goto LABEL_196;
      }
      if ( (v47 & 8) != 0 || a5 || (v47 & 0x20) != 0 )
      {
        goto LABEL_160;
      }
      if ( (unsigned __int16)*(_DWORD *)(v45 + 32) )
      {
        v64 = *(_DWORD *)(v45 + 32);
        BYTE2(v64) = BYTE2(v64) & 0xF8 | 2;
        *(_DWORD *)(v45 + 32) = v64;
      }
      else
      {
        MiUnlinkPageFromListEx(v45, 0);
      }
      MiSetPfnModified(v45, 0);
      v53 = *(_QWORD *)(v45 + 16);
      if ( (v53 & 4) != 0 )
      {
        *(_QWORD *)(v45 + 16) &= ~4uLL;
      }
      else if ( (v53 & 2) == 0 )
      {
        *a8 = 0LL;
LABEL_173:
        v54 = MiUpdatePageFileHighInPte(*(_QWORD *)(v45 + 16), 1LL);
        MiClearPageFileReservation((__int64 *)&v54);
        *(_QWORD *)(v45 + 16) = v54;
        if ( !(unsigned __int16)*(_DWORD *)(v45 + 32) )
        {
          MiInsertPageInList(v45, 4u);
        }
        goto LABEL_160;
      }
      *a8 = v53;
      if ( v53 )
      {
        *a7 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v45 + 40) >> 43) & 0x3FFLL));
      }
      goto LABEL_173;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( a5 == 2 )
  {
    return 0LL;
  }
  if ( !v19 )
  {
    if ( !a4 && !a5 && !MiCheckUserVirtualAddress((__int64)(v11 << 25) >> 16, a1, v15, &v55) && v55 != 24 )
    {
      MiUpdatePageTableUseCount((__int64)(v11 << 25) >> 16, 1);
      PageFilePte = MiMakePageFilePte(1LL);
      *(_QWORD *)v11 = v52 ^ (v52 ^ PageFilePte) & 0xFFFFFFFFFFFFFC1FuLL;
      return 0LL;
    }
    return 3221226548LL;
  }
  if ( a4 && a2 )
  {
    MiSharedVaToPartition((__int64)&Process[2].ReadyListHead.Blink, (__int64)(v11 << 25) >> 16, (unsigned __int64)a4);
    v15 = v54;
  }
  if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(v15) )
  {
    if ( a5 == 1 )
    {
      return 3221226548LL;
    }
    v49 = MiCapturePageFileInfoInline((__int64 *)&v54, 1, 0);
    *a8 = v49;
    if ( v49 )
    {
      *a7 = v50;
      if ( !a4 )
      {
        _InterlockedDecrement64((volatile signed __int64 *)Process[1].Padding);
        a4 = (unsigned __int64 *)v11;
      }
      *a4 = v54;
    }
    return 0LL;
  }
  if ( a5 != 1 )
  {
    if ( (v22 & 2) != 0 )
    {
      if ( (v22 & 0x400) == 0 && ((v22 & 4) != 0 || (v22 & 2) != 0) && v22 )
      {
        MiReleasePageFileInfo(v23, v22, 1);
      }
      MiClearPageFileReservation((__int64 *)&v54);
      v22 = v54;
    }
    v24 = MiUpdatePageFileHighInPte(v22, 1LL);
    v54 = v24;
    if ( a4 )
    {
      v11 = (unsigned __int64)a4;
    }
    *(_QWORD *)v11 = v24;
    return 0LL;
  }
  if ( !MI_IS_RESET_PTE(v22) )
  {
    return 3221226548LL;
  }
  MI_CLEAR_RESET_PTE((__int64 *)&v54);
  if ( a4 )
  {
    v11 = (unsigned __int64)a4;
  }
  *(_QWORD *)v11 = v54;
  return 0LL;
}
