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
  unsigned __int64 v15; // r8
  char v16; // cl
  __int16 v17; // dx
  __int16 v18; // r10
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rax
  unsigned __int64 v22; // r8
  __int64 v23; // r10
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r14
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // rbx
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rax
  unsigned int v32; // ebx
  char v33; // al
  char v34; // dl
  __int64 v35; // rcx
  unsigned __int64 v36; // rsi
  __int64 v37; // rcx
  char VaAge; // al
  unsigned __int8 updated; // al
  __int64 v40; // rax
  ULONG_PTR v41; // rbx
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rcx
  __int64 v44; // r14
  unsigned int v45; // r15d
  char v46; // cl
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r10
  __int64 PageFilePte; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned __int64 v53; // [rsp+30h] [rbp-99h] BYREF
  int v54; // [rsp+38h] [rbp-91h] BYREF
  unsigned __int64 v55; // [rsp+40h] [rbp-89h] BYREF
  struct _LIST_ENTRY **p_Blink; // [rsp+48h] [rbp-81h]
  char v57[24]; // [rsp+60h] [rbp-69h] BYREF
  unsigned __int64 v58; // [rsp+78h] [rbp-51h]
  unsigned __int64 v59; // [rsp+80h] [rbp-49h]
  int v62; // [rsp+128h] [rbp+5Fh]
  int v63; // [rsp+128h] [rbp+5Fh]
  int v64; // [rsp+148h] [rbp+7Fh]
  int v65; // [rsp+148h] [rbp+7Fh]

  LODWORD(v8) = 0;
  CurrentThread = KeGetCurrentThread();
  v11 = a3;
  v55 = 0LL;
  v54 = 0;
  *a8 = 0LL;
  Process = CurrentThread->ApcState.Process;
  *a7 = 0LL;
  p_Blink = &Process[2].ReadyListHead.Blink;
LABEL_2:
  if ( !a4 )
  {
    v14 = MI_READ_PTE_LOCK_FREE(v11);
    v15 = v14;
    v53 = v14;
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
      v53 = *a4;
      v15 = v53;
      v17 = v53;
      v18 = v53;
      v14 = v53;
      v19 = v53;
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
        v27 = 48 * v20 - 0x220000000000LL;
        if ( (*(_QWORD *)(v27 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v27 + 8) <= 0 )
        {
          v30 = *(_QWORD *)(v27 + 8) | 0x8000000000000000uLL;
          memset_0(v57, 0, 0x70uLL);
          IdealProcessorAssignmentBlock = Process[1].IdealProcessorAssignmentBlock;
          if ( IdealProcessorAssignmentBlock )
          {
            v58 = v30;
            v59 = v30;
            do
            {
              if ( v30 > *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[8] )
              {
                IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->Breakpoints.High.0;
              }
              else
              {
                if ( v30 >= *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[4] )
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
        v32 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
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
          while ( *(__int64 *)(v27 + 24) < 0 );
        }
        v29 = a3;
        if ( (*(_DWORD *)(a1 + 48) & 0x70) == 0x40 && (unsigned int)MiRotatedToFrameBuffer(a3) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return 3221226548LL;
        }
        LOBYTE(v28) = v53;
LABEL_47:
        if ( a5 == 2 )
        {
          LOBYTE(v8) = a4 == 0LL;
          updated = MiUpdatePfnPriority(v27, a6, v8);
          _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( updated != 0xFF && !a4 )
          {
            MiUpdateWsleAge((__int64)p_Blink, v29, updated);
          }
          if ( (*(_QWORD *)(v27 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v27 + 8) > 0 && !a4 )
          {
            MiDemoteCombinedPte((__int64)p_Blink, v29, *(_QWORD *)(v27 + 8) | 0x8000000000000000uLL);
          }
          return 0LL;
        }
        v33 = *(_BYTE *)(v27 + 34);
        if ( (v33 & 8) != 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return 3221226548LL;
        }
        v34 = v33 & 0x10;
        if ( a5 == 1 )
        {
          if ( !v34 && (a4 || (v28 & 0x42) == 0) || (LODWORD(v8) = -1073740748, (v33 & 0x10) == 0) )
          {
            if ( (*(_DWORD *)(v27 + 16) & 4) == 0 )
            {
              v64 = *(_DWORD *)(v27 + 32);
              if ( (v64 & 0x80000) != 0
                && (unsigned int)MiCanPfnOriginalPteBeLost(v27)
                && (((*(_QWORD *)(v27 + 16) & 4) != 0) & (unsigned __int8)~(*(_BYTE *)(v27 + 34) >> 4)) != 0 )
              {
                *(_QWORD *)(v27 + 16) &= ~4uLL;
              }
              BYTE2(v64) |= 0x10u;
              *(_DWORD *)(v27 + 32) = v64;
            }
          }
          if ( MI_IS_RESET_PTE(*(_QWORD *)(v27 + 16)) )
          {
            MiClearResetPfn(v27);
          }
          else
          {
            LODWORD(v8) = -1073740748;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return (unsigned int)v8;
        }
        if ( v34 )
        {
          v62 = *(_DWORD *)(v27 + 32);
          if ( (v62 & 0x80000) != 0
            && (unsigned int)MiCanPfnOriginalPteBeLost(v27)
            && (((*(_QWORD *)(v27 + 16) & 4) != 0) & (unsigned __int8)~(*(_BYTE *)(v27 + 34) >> 4)) != 0 )
          {
            *(_QWORD *)(v27 + 16) &= ~4uLL;
          }
          BYTE2(v62) &= ~0x10u;
          *(_DWORD *)(v27 + 32) = v62;
        }
        v35 = *(_QWORD *)(v27 + 16);
        if ( (v35 & 4) != 0 )
        {
          *(_QWORD *)(v27 + 16) &= ~4uLL;
        }
        else if ( (v35 & 2) == 0 )
        {
          *a8 = 0LL;
          goto LABEL_23;
        }
        *a8 = v35;
        if ( v35 )
        {
          *a7 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v27 + 40) >> 43) & 0x3FFLL));
        }
LABEL_23:
        v25 = *(_QWORD *)(v27 + 16);
        if ( v25 )
        {
          v8 = *(_QWORD *)(v27 + 16);
          if ( qword_140E2DD00 )
          {
            if ( (v25 & 0x10) != 0 )
            {
              LODWORD(v8) = v25 & 0xFFFFFFEF;
            }
            else
            {
              LODWORD(v8) = v25 & ~(_DWORD)qword_140E2DD00;
            }
          }
        }
        v55 = MiSwizzleInvalidPte((unsigned int)v8 | 0x100000000LL);
        v55 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v55) & 0xFFFFFFFFFFFFFFFDuLL;
        *(_QWORD *)(v27 + 16) = v55;
        _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( !a4 && (v53 & 0x42) != 0 )
        {
          MiWriteValidPteNewProtection(v29, v53 & 0xFFFFFFFFFFFFFF9DuLL);
          v36 = (__int64)(v29 << 25) >> 16;
          VaAge = MiGetVaAge(v37, v36);
          if ( VaAge != 1 && (unsigned __int8)VaAge < 7u )
          {
            MiSetVaAgeList((__int64)p_Blink, v36, 1u, 1u);
          }
          return 3221225505LL;
        }
        return 0LL;
      }
      v26 = MiLockLeafPage(a4, 0);
      v27 = v26;
      if ( v26 )
      {
        v28 = *a4;
        v53 = v28;
        if ( (v28 & 1) != 0 )
        {
          v29 = a3;
          goto LABEL_47;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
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
      v44 = MiLockLeafPage(a4, 0);
    }
    else
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v40 = MI_READ_PTE_LOCK_FREE(v11);
          v41 = v40;
          if ( (v40 & 0x800) == 0 )
          {
            goto LABEL_180;
          }
          if ( MiInvalidPteConforms(v40) )
          {
            if ( qword_140E2DD00 )
            {
              if ( (v41 & 0x10) != 0 )
              {
                v42 &= ~0x10uLL;
              }
              else
              {
                v42 = v41 & ~qword_140E2DD00;
              }
            }
            v43 = (v42 >> 12) & 0xFFFFFFFFFFLL;
            v44 = 48 * v43 - 0x220000000000LL;
            if ( v43 <= qword_140E2DD60 && (*(_QWORD *)(48 * v43 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
            {
              break;
            }
          }
        }
        v45 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v44 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v45 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v45);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v44 + 24) < 0 );
        }
        v11 = a3;
        if ( MI_READ_PTE_LOCK_FREE(a3) == v41 )
        {
          break;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v44 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
      {
        v44 = MiLockSpecialPurposeMemoryCachedPage(v44, 0);
        if ( !v44 )
        {
LABEL_180:
          v44 = 0LL;
          goto LABEL_111;
        }
      }
      if ( (*(_QWORD *)(v44 + 8) | 0x8000000000000000uLL) != a3 && (*(_QWORD *)(v44 + 40) & 0x10000000000LL) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x411uLL, a3, v41, *(_QWORD *)(v44 + 8));
      }
    }
LABEL_111:
    if ( !v44 )
    {
      goto LABEL_2;
    }
    if ( !a4 || (v53 = *a4, (v53 & 1) == 0) )
    {
      if ( a5 == 2 )
      {
        MiUpdatePfnPriority(v44, a6, 1);
        _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        return 0LL;
      }
      v46 = *(_BYTE *)(v44 + 34);
      if ( (v46 & 7) == 2 )
      {
        if ( a5 != 1 )
        {
          if ( (v46 & 0x28) == 0 )
          {
            v47 = *(_QWORD *)(v44 + 16);
            if ( (v47 & 4) != 0 )
            {
              *(_QWORD *)(v44 + 16) &= ~4uLL;
            }
            else if ( (v47 & 2) == 0 )
            {
              *a8 = 0LL;
              goto LABEL_158;
            }
            *a8 = v47;
            if ( v47 )
            {
              *a7 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v44 + 40) >> 43) & 0x3FFLL));
            }
LABEL_158:
            v53 = MiUpdatePageFileHighInPte(*(_QWORD *)(v44 + 16), 1LL);
            MiClearPageFileReservation((__int64 *)&v53);
            *(_QWORD *)(v44 + 16) = v53;
          }
LABEL_159:
          _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return (unsigned int)v8;
        }
        if ( MI_IS_RESET_PTE(*(_QWORD *)(v44 + 16)) )
        {
          MiClearResetPfn(v44);
        }
        else
        {
          LODWORD(v8) = -1073740748;
        }
        if ( (*(_DWORD *)(v44 + 16) & 4) != 0 )
        {
          goto LABEL_159;
        }
        MiSetPfnModified(v44, 1);
        if ( (unsigned __int16)*(_DWORD *)(v44 + 32) )
        {
          v65 = *(_DWORD *)(v44 + 32);
          BYTE2(v65) = BYTE2(v65) & 0xF8 | 3;
          *(_DWORD *)(v44 + 32) = v65;
          _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return (unsigned int)v8;
        }
        if ( (MiUnlinkPageFromListEx(v44, 0) & 3) == 0 )
        {
          MiInsertPageInList(v44, 8u);
          goto LABEL_159;
        }
        MiDiscardTransitionPteEx(v44, 0LL);
LABEL_195:
        _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        return 3221226548LL;
      }
      if ( (v46 & 7) != 3 )
      {
        goto LABEL_159;
      }
      if ( a5 == 1 )
      {
        goto LABEL_195;
      }
      if ( (v46 & 8) != 0 || a5 || (v46 & 0x20) != 0 )
      {
        goto LABEL_159;
      }
      if ( (unsigned __int16)*(_DWORD *)(v44 + 32) )
      {
        v63 = *(_DWORD *)(v44 + 32);
        BYTE2(v63) = BYTE2(v63) & 0xF8 | 2;
        *(_DWORD *)(v44 + 32) = v63;
      }
      else
      {
        MiUnlinkPageFromListEx(v44, 0);
      }
      MiSetPfnModified(v44, 0);
      v52 = *(_QWORD *)(v44 + 16);
      if ( (v52 & 4) != 0 )
      {
        *(_QWORD *)(v44 + 16) &= ~4uLL;
      }
      else if ( (v52 & 2) == 0 )
      {
        *a8 = 0LL;
LABEL_172:
        v53 = MiUpdatePageFileHighInPte(*(_QWORD *)(v44 + 16), 1LL);
        MiClearPageFileReservation((__int64 *)&v53);
        *(_QWORD *)(v44 + 16) = v53;
        if ( !(unsigned __int16)*(_DWORD *)(v44 + 32) )
        {
          MiInsertPageInList(v44, 4u);
        }
        goto LABEL_159;
      }
      *a8 = v52;
      if ( v52 )
      {
        *a7 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v44 + 40) >> 43) & 0x3FFLL));
      }
      goto LABEL_172;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( a5 == 2 )
  {
    return 0LL;
  }
  if ( !v19 )
  {
    if ( !a4 && !a5 && !MiCheckUserVirtualAddress((__int64)(v11 << 25) >> 16, a1, v15, &v54) && v54 != 24 )
    {
      MiUpdatePageTableUseCount((__int64)(v11 << 25) >> 16, 1);
      PageFilePte = MiMakePageFilePte(1LL);
      *(_QWORD *)v11 = v51 ^ (v51 ^ PageFilePte) & 0xFFFFFFFFFFFFFC1FuLL;
      return 0LL;
    }
    return 3221226548LL;
  }
  if ( a4 && a2 )
  {
    MiSharedVaToPartition((__int64)&Process[2].ReadyListHead.Blink, (__int64)(v11 << 25) >> 16, (unsigned __int64)a4);
    v15 = v53;
  }
  if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(v15) )
  {
    if ( a5 == 1 )
    {
      return 3221226548LL;
    }
    v48 = MiCapturePageFileInfoInline((__int64 *)&v53, 1, 0);
    *a8 = v48;
    if ( v48 )
    {
      *a7 = v49;
      if ( !a4 )
      {
        _InterlockedDecrement64((volatile signed __int64 *)Process[1].Padding);
        a4 = (unsigned __int64 *)v11;
      }
      *a4 = v53;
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
      MiClearPageFileReservation((__int64 *)&v53);
      v22 = v53;
    }
    v24 = MiUpdatePageFileHighInPte(v22, 1LL);
    v53 = v24;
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
  MI_CLEAR_RESET_PTE((__int64 *)&v53);
  if ( a4 )
  {
    v11 = (unsigned __int64)a4;
  }
  *(_QWORD *)v11 = v53;
  return 0LL;
}
