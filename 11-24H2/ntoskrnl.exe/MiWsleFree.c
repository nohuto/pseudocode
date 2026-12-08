/*
 * XREFs of MiWsleFree
 * Callers:
 *     MiFreeWsleList
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadShareCount
 *     MiCaptureDirtyBitToPfn
 *     MiClearPageFileReservation
 *     MiConfirmPageIsZero
 *     MiGetContainingPageTable
 *     MiGetPagePrivilege
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiMapPageInHyperSpaceWorker
 *     MiPfnShareCountIsZero
 *     MiReleasePageFileInfo
 *     MiRewriteTrimPteAsDemandZero
 */

__int64 __fastcall MiWsleFree(__int64 a1, unsigned __int64 a2, char a3, unsigned __int64 a4)
{
  unsigned int v4; // r13d
  char v5; // bl
  unsigned __int64 v7; // r12
  __int64 v8; // r14
  char v9; // si
  unsigned __int64 v10; // rcx
  int v11; // ebp
  unsigned int v12; // edi
  unsigned __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  _QWORD *v16; // r15
  unsigned __int64 v17; // r8
  __int64 v18; // r10
  __int64 v19; // rbp
  unsigned __int64 v20; // rax
  __int64 *v21; // r11
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // ebp
  __int64 v27; // rcx
  __int64 v28; // r15
  __int64 v29; // rbp
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // r8
  __int64 *v32; // r11
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 ContainingPageTable; // r15
  int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  char v44; // al
  char v45; // al
  __int64 v46; // [rsp+30h] [rbp-98h]
  __int64 v47; // [rsp+38h] [rbp-90h]
  __int64 v48; // [rsp+40h] [rbp-88h]
  unsigned __int64 v49; // [rsp+48h] [rbp-80h] BYREF
  __int64 v50; // [rsp+50h] [rbp-78h]
  unsigned __int64 v51; // [rsp+58h] [rbp-70h]
  unsigned __int64 v52; // [rsp+60h] [rbp-68h]
  unsigned int v53; // [rsp+D8h] [rbp+10h]
  int v55; // [rsp+E0h] [rbp+18h]
  int v56; // [rsp+E0h] [rbp+18h]
  int v57; // [rsp+E0h] [rbp+18h]
  int v58; // [rsp+E0h] [rbp+18h]
  int v59; // [rsp+E0h] [rbp+18h]
  BOOL v60; // [rsp+E8h] [rbp+20h]

  v4 = 0;
  v5 = a4;
  v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = 48 * ((a4 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v9 = HIBYTE(a4) & 0xF | (16 * ((a4 >> 60) & 7));
  }
  else
  {
    v9 = (*(_QWORD *)v8 >> 42) & 7;
  }
  v60 = *(_QWORD *)(v8 + 40) >= 0LL;
  if ( (a3 & 4) != 0 )
  {
    goto LABEL_70;
  }
  if ( *(__int64 *)(v8 + 40) < 0 )
  {
    if ( (*(_QWORD *)(v8 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v8 + 8) >= 0 && *(_QWORD *)(v8 + 8)
      || (*(_DWORD *)(v8 + 16) & 0x400LL) != 0 )
    {
      goto LABEL_70;
    }
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      goto LABEL_70;
    }
    if ( (MiGetPagePrivilege(48 * ((a4 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 0, 0LL) & 0xFFFFFFFD) != 0 )
    {
      goto LABEL_70;
    }
    v10 = (__int64)(v7 << 25) >> 16;
    if ( v10 >= 0xFFFFF68000000000uLL && v10 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      goto LABEL_70;
    }
  }
  if ( (unsigned __int16)*(_DWORD *)(v8 + 32) != 1
    || (HIWORD(*(_DWORD *)(v8 + 32)) & 0xC0) != 0x40
    || (*(_DWORD *)(v8 + 32) & 0x40000000) != 0 )
  {
LABEL_70:
    v11 = 0;
    goto LABEL_12;
  }
  v11 = 1;
LABEL_12:
  v12 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v12 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v12);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v8 + 24) < 0 );
  }
  if ( v11 && MiConfirmPageIsZero(v8) )
  {
    MiRewriteTrimPteAsDemandZero(a1, (_QWORD *)v8);
    v46 = 0LL;
    goto LABEL_78;
  }
  v46 = 0LL;
  v13 = 0LL;
  if ( (v5 & 4) != 0 )
  {
LABEL_78:
    ContainingPageTable = MiGetContainingPageTable(v7);
    v57 = *(_DWORD *)(v8 + 32);
    *(_QWORD *)(v8 + 40) &= ~0x8000000000000000uLL;
    v39 = 0;
    HIWORD(v57) &= 0xD7C7u;
    *(_DWORD *)(v8 + 32) = v57;
    if ( (*(_QWORD *)(v8 + 40) & 0x10000000000LL) != 0 )
    {
      v39 = *(_DWORD *)(v8 + 36) & 0x18000000;
    }
    *(_DWORD *)(v8 + 36) = v39;
    *(_QWORD *)(v8 + 24) &= 0xC000000000000000uLL;
    HIWORD(v58) = HIWORD(*(_DWORD *)(v8 + 32));
    LOWORD(v58) = 0;
    *(_DWORD *)(v8 + 32) = v58;
    v49 = *(_QWORD *)(v8 + 16);
    if ( (v49 & 4) != 0 )
    {
      MiClearPageFileReservation((__int64 *)&v49);
      v13 = v49;
    }
    else
    {
      v13 = 0LL;
      v49 = 0LL;
    }
    if ( v13 )
    {
      v46 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
    }
    MiInsertPageInFreeOrZeroedList((v8 + 0x220000000000LL) / 48, ((v5 & 4) != 0LL) + 1);
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v8 = 48 * ContainingPageTable - 0x220000000000LL;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v4 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v4);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
    if ( (*(_BYTE *)(v8 + 34) & 7) != 6 )
    {
      MiBadShareCount(48 * ContainingPageTable - 0x220000000000LL);
    }
    v40 = (*(_QWORD *)(v8 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
    *(_QWORD *)(v8 + 24) = v40 ^ (v40 ^ *(_QWORD *)(v8 + 24)) & 0xC000000000000000uLL;
    if ( !v40 )
    {
      MiPfnShareCountIsZero(48 * ContainingPageTable - 0x220000000000LL, 0LL);
    }
    goto LABEL_64;
  }
  if ( (v5 & 0x42) != 0 )
  {
    v13 = MiCaptureDirtyBitToPfn(v8);
    if ( v13 )
    {
      v46 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
    }
  }
  if ( v60 )
  {
    v48 = -1LL;
  }
  else
  {
    v48 = MiGetContainingPageTable(v7);
  }
  if ( (a3 & 1) != 0
    && (*(_QWORD *)(v8 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1
    && (unsigned __int16)*(_DWORD *)(v8 + 32) == 1
    && (*(_BYTE *)(v8 + 34) & 0x10) == 0
    && (unsigned int)MiGetPfnPriority(v8) == 5 )
  {
    v59 = *(_DWORD *)(v8 + 32);
    HIBYTE(v59) = HIBYTE(v59) & 0xF8 | 4;
    *(_DWORD *)(v8 + 32) = v59;
  }
  if ( (*(_BYTE *)(v8 + 34) & 7) != 6 )
  {
    MiBadShareCount(v8);
  }
  v14 = -9LL;
  v15 = (*(_QWORD *)(v8 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(v8 + 24) = v15 ^ (v15 ^ *(_QWORD *)(v8 + 24)) & 0xC000000000000000uLL;
  if ( !v15 )
  {
    v55 = *(_DWORD *)(v8 + 32);
    if ( *(__int64 *)(v8 + 40) < 0 )
    {
      v16 = (_QWORD *)v8;
      v17 = 0LL;
      v50 = *(_QWORD *)(v8 + 16) >> 5;
      v18 = 0LL;
      v47 = 0LL;
      while ( !v18 )
      {
        v19 = ((unsigned int)v16[1] >> 3) & 0x1FF;
        if ( !v17 )
        {
          v20 = MiMapPageInHyperSpaceWorker(v16[5] & 0xFFFFFFFFFFLL, 0LL, 0x80000000);
          v18 = v47;
          v17 = v20;
        }
        v21 = (__int64 *)(v17 + 8 * v19);
        v22 = ((unsigned __int64)*v21 >> 12) & 0xFFFFFFFFFFLL;
        if ( (_QWORD *)(48 * v22 - 0x220000000000LL) != v16 )
        {
          KeBugCheckEx(
            0x4Eu,
            6uLL,
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(v16 + 0x44000000000LL) >> 4),
            (ULONG_PTR)v21,
            *(_QWORD *)(v17 + 8 * v19));
        }
        v23 = 32 * ((v22 << 7) | v50 & 0x1F | 0x40);
        if ( qword_140E2DD00 )
        {
          if ( (qword_140E2DD00 & v23) != 0 )
          {
            v23 |= 0x10uLL;
          }
          else
          {
            v23 |= qword_140E2DD00;
          }
        }
        *v21 = v23;
        v47 = ++v18;
        if ( v18 == 1 )
        {
          break;
        }
        v16 = (_QWORD *)(48 * (*v16 & 0xFFFFFFFFFFLL) - 0x220000000000LL);
      }
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      *(_QWORD *)(((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
    }
    v24 = (*(_QWORD *)(v8 + 24) >> 62) & 1LL;
    LOWORD(v55) = v55 - 1;
    if ( (_WORD)v55 )
    {
      if ( (_DWORD)v24 )
      {
        BYTE2(v55) |= 7u;
      }
      else
      {
        if ( (v55 & 0x100000) != 0 )
        {
          v44 = BYTE2(v55) & 0xF8 | 3;
        }
        else if ( (v55 & 0x80000) != 0 )
        {
          v44 = BYTE2(v55) & 0xF8 | 3;
        }
        else
        {
          v44 = BYTE2(v55) & 0xF8 | 2;
        }
        BYTE2(v55) = v44;
      }
      *(_DWORD *)(v8 + 32) = v55;
      if ( (*(_DWORD *)(v8 + 16) & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(v8 + 16)) )
      {
        *(_BYTE *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)) + 723LL) = 1;
      }
    }
    else if ( (_DWORD)v24 )
    {
      if ( (v55 & 0x10000000) != 0 )
      {
        HIBYTE(v55) &= ~0x10u;
      }
      *(_DWORD *)(v8 + 32) = v55;
      v25 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
      v51 = *(_QWORD *)(v8 + 16);
      if ( (v51 & 0x400) == 0 && ((v51 & 4) != 0 || (v51 & 2) != 0) && v51 )
      {
        MiReleasePageFileInfo(v25, v51, 1);
      }
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((v8 + 0x220000000000LL) >> 4), 2);
    }
    else
    {
      v41 = MI_READ_PTE_LOCK_FREE(v8 + 16);
      v42 = -9LL;
      if ( (v41 & 0x400) != 0 )
      {
        v42 = -2049LL;
      }
      *(_QWORD *)(v8 + 16) = v41 & v42;
      if ( (v55 & 0x100000) != 0 )
      {
        *(_DWORD *)(v8 + 32) = v55;
        MiInsertPageInList(v8, 8u);
      }
      else
      {
        BYTE2(v55) = BYTE2(v55) & 0xF8 | 2;
        *(_DWORD *)(v8 + 32) = v55;
        MiInsertPageInList(v8, 4u);
      }
    }
  }
  if ( v48 != -1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v8 = 48 * v48 - 0x220000000000LL;
    v26 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v26 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v26);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
    if ( (*(_BYTE *)(v8 + 34) & 7) != 6 )
    {
      MiBadShareCount(v8);
    }
    v27 = (*(_QWORD *)(v8 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
    *(_QWORD *)(v8 + 24) = v27 ^ (v27 ^ *(_QWORD *)(v8 + 24)) & 0xC000000000000000uLL;
    if ( !v27 )
    {
      v56 = *(_DWORD *)(v8 + 32);
      if ( *(__int64 *)(v8 + 40) < 0 )
      {
        v28 = 48 * v48 - 0x220000000000LL;
        v50 = *(_QWORD *)(v8 + 16) >> 5;
        v29 = ((unsigned int)*(_QWORD *)(v28 + 8) >> 3) & 0x1FF;
        v30 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(v28 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000);
        v31 = v30;
        v32 = (__int64 *)(v30 + 8 * v29);
        v33 = ((unsigned __int64)*v32 >> 12) & 0xFFFFFFFFFFLL;
        if ( 48 * v33 - 0x220000000000LL != v28 )
        {
          KeBugCheckEx(
            0x4Eu,
            6uLL,
            0xAAAAAAAAAAAAAAABuLL * ((48 * v48) >> 4),
            (ULONG_PTR)v32,
            *(_QWORD *)(v30 + 8 * v29));
        }
        v34 = 32 * ((v33 << 7) | v50 & 0x1F | 0x40);
        if ( qword_140E2DD00 )
        {
          if ( (v34 & qword_140E2DD00) != 0 )
          {
            v34 |= 0x10uLL;
          }
          else
          {
            v34 |= qword_140E2DD00;
          }
        }
        *v32 = v34;
        *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
        *(_QWORD *)(((v31 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
      }
      v35 = (*(_QWORD *)(v8 + 24) >> 62) & 1LL;
      LOWORD(v56) = v56 - 1;
      if ( (_WORD)v56 )
      {
        if ( (_DWORD)v35 )
        {
          BYTE2(v56) |= 7u;
        }
        else
        {
          if ( (v56 & 0x100000) != 0 )
          {
            v45 = BYTE2(v56) & 0xF8 | 3;
          }
          else if ( (v56 & 0x80000) != 0 )
          {
            v45 = BYTE2(v56) & 0xF8 | 3;
          }
          else
          {
            v45 = BYTE2(v56) & 0xF8 | 2;
          }
          BYTE2(v56) = v45;
        }
        *(_DWORD *)(v8 + 32) = v56;
        if ( (*(_DWORD *)(v8 + 16) & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(v8 + 16)) )
        {
          *(_BYTE *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)) + 723LL) = 1;
        }
      }
      else if ( (_DWORD)v35 )
      {
        if ( (v56 & 0x10000000) != 0 )
        {
          HIBYTE(v56) &= ~0x10u;
        }
        *(_DWORD *)(v8 + 32) = v56;
        v36 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
        v52 = *(_QWORD *)(v8 + 16);
        if ( (v52 & 0x400) == 0 && ((v52 & 4) != 0 || (v52 & 2) != 0) && v52 )
        {
          MiReleasePageFileInfo(v36, v52, 1);
        }
        MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((48 * v48) >> 4), 2);
      }
      else
      {
        v43 = MI_READ_PTE_LOCK_FREE(v8 + 16);
        if ( (v43 & 0x400) != 0 )
        {
          v14 = -2049LL;
        }
        *(_QWORD *)(v8 + 16) = v43 & v14;
        if ( (v56 & 0x100000) != 0 )
        {
          *(_DWORD *)(v8 + 32) = v56;
          MiInsertPageInList(v8, 8u);
        }
        else
        {
          BYTE2(v56) = BYTE2(v56) & 0xF8 | 2;
          *(_DWORD *)(v8 + 32) = v56;
          MiInsertPageInList(v8, 4u);
        }
      }
    }
  }
LABEL_64:
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v13 )
  {
    MiReleasePageFileInfo(v46, v13, 1);
  }
  BYTE1(v53) = (2 * v60) | 1;
  LOBYTE(v53) = v9;
  HIWORD(v53) = ((unsigned int)v7 >> 3) & 0x1FF;
  return v53;
}
