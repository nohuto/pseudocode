/*
 * XREFs of MiDeleteSectionCluster
 * Callers:
 *     MiPurgeSubsection
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiBadShareCount
 *     MiClearPfnImageVerified
 *     MiClearPfnReuseFields
 *     MiCreateInitialLargeLeafPfns
 *     MiDereferenceControlAreaPfnList
 *     MiGetPfnSlabType
 *     MiInitializeAllResidentPageBasePfns
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPageOnBadList
 *     MiLockLeafPage
 *     MiReleasePageFileInfo
 *     MiSetPfnContainingFrame
 *     MiSetPfnIdentity
 *     MiSetPfnModified
 *     MiTransferSoftwarePte
 *     MiTryLockLeafPage
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiDeleteSectionCluster(unsigned __int16 *a1, __int64 *a2, char a3)
{
  ULONG_PTR v3; // r14
  ULONG_PTR v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r12
  unsigned __int64 v7; // rbx
  unsigned int v8; // esi
  unsigned int v9; // r9d
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r15
  unsigned __int64 v16; // rbx
  int v17; // eax
  ULONG_PTR v18; // rdi
  ULONG_PTR v19; // rcx
  __int64 v20; // rcx
  ULONG_PTR v21; // rcx
  unsigned __int64 v22; // rax
  ULONG_PTR v23; // rcx
  __int64 v24; // r13
  __int64 v25; // rbx
  unsigned int v26; // edi
  __int64 v27; // r8
  __int64 v29; // rax
  __int64 v30; // rbx
  unsigned __int64 v31; // r8
  unsigned int v32; // ecx
  volatile signed __int64 *v33; // rdx
  int v34; // eax
  __int64 v35; // rax
  volatile signed __int64 *v36; // rdi
  __int64 v37; // rbx
  __int64 v38; // r15
  int v39; // [rsp+40h] [rbp-30h]
  int v40; // [rsp+40h] [rbp-30h]
  int v41; // [rsp+48h] [rbp-28h]
  int v42; // [rsp+4Ch] [rbp-24h]
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-20h] BYREF
  __int64 v44; // [rsp+58h] [rbp-18h]
  unsigned __int64 v45; // [rsp+60h] [rbp-10h]
  unsigned __int64 v46; // [rsp+68h] [rbp-8h]
  unsigned int v49; // [rsp+C8h] [rbp+58h]

  v42 = 1;
  v3 = -1LL;
  v41 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v5 = 0LL;
  v45 = 0LL;
  v6 = 0LL;
  v49 = 0;
  v7 = 0LL;
  v44 = 0LL;
  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    if ( v8 >= 0x10uLL )
    {
      goto LABEL_41;
    }
    if ( v8 )
    {
      MiTryLockLeafPage(a2, 1, &BugCheckParameter2);
    }
    else
    {
      BugCheckParameter2 = MiLockLeafPage((unsigned __int64 *)a2, 0);
    }
    v11 = *a2;
    v9 = 0;
    v4 = BugCheckParameter2;
    if ( !BugCheckParameter2 )
    {
      break;
    }
    ++v6;
    if ( (v11 & 1) != 0 )
    {
      v24 = ++v44;
      goto LABEL_42;
    }
    v12 = *a2;
    if ( qword_140E2DD00 )
    {
      if ( (v11 & 0x10) != 0 )
      {
        v12 = v11 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v12 = v11 & ~qword_140E2DD00;
      }
    }
    v13 = (v12 >> 12) & 0xFFFFFFFFFFLL;
    if ( v8 )
    {
      if ( v13 != v3 + v8 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      if ( (v13 & 0xF) != 0 )
      {
        goto LABEL_41;
      }
      v3 = v13;
      v4 = BugCheckParameter2;
    }
    if ( (__int64 *)(*(_QWORD *)(v4 + 8) | 0x8000000000000000uLL) != a2 )
    {
      KeBugCheckEx(0x1Au, 0x403uLL, (ULONG_PTR)a2, *a2, *(_QWORD *)(BugCheckParameter2 + 8));
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 7) == 6 )
    {
      MiBadShareCount(BugCheckParameter2);
    }
    if ( (unsigned __int16)*(_DWORD *)(BugCheckParameter2 + 32)
      || (*(_DWORD *)(BugCheckParameter2 + 32) & 0x40000000) != 0 )
    {
      v4 = BugCheckParameter2;
      goto LABEL_41;
    }
    v4 = BugCheckParameter2;
    if ( MiIsPageOnBadList(BugCheckParameter2)
      || _bittest64((const signed __int64 *)(v4 + 40), 0x35u)
      || (unsigned int)MiGetPfnSlabType(v4) != 9
      || (((a3 & 1) == 0) & (*(_BYTE *)(v4 + 34) >> 4)) != 0 )
    {
      goto LABEL_41;
    }
    ++v44;
    MiUnlinkPageFromListEx(v4, 0);
    v14 = *(_QWORD *)(v4 + 16);
    v45 = v7 + 1;
    if ( (v14 & 0x400) != 0 )
    {
      v15 = v14;
      if ( qword_140E2DD00 && (v14 & 0x10) == 0 )
      {
        v15 = ~qword_140E2DD00 & v14;
      }
      ++v49;
      v5 = v15 >> 16;
      v16 = MiTransferSoftwarePte(*(_QWORD *)(v4 + 16), 0LL, 0, 0);
    }
    else
    {
      v16 = 0LL;
    }
    if ( ((*(_QWORD *)(v4 + 40) >> 60) & 7) == 3 )
    {
      MiClearPfnImageVerified(v4, 12);
    }
    v46 = *(_QWORD *)(v4 + 16);
    if ( (v46 & 0x400) == 0 )
    {
      if ( ((v46 & 4) != 0 || (v46 & 2) != 0) && v46 )
      {
        MiReleasePageFileInfo((__int64)a1, v46, 1);
      }
      v4 = BugCheckParameter2;
    }
    if ( (*(_DWORD *)(v4 + 16) & 4) != 0 )
    {
      v29 = *(_QWORD *)(v4 + 16);
      v4 = BugCheckParameter2;
      *(_QWORD *)(BugCheckParameter2 + 16) = v29 & 0xFFFFFFFFFFFFFFFBuLL;
    }
    if ( (*(_DWORD *)(v4 + 16) & 2) != 0 )
    {
      v35 = *(_QWORD *)(v4 + 16);
      v4 = BugCheckParameter2;
      *(_QWORD *)(BugCheckParameter2 + 16) = v35 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    v17 = *(_DWORD *)(v4 + 32);
    v18 = BugCheckParameter2;
    v39 = v17;
    v19 = BugCheckParameter2;
    HIBYTE(v39) = HIBYTE(v17) & 0xF8;
    *(_DWORD *)(BugCheckParameter2 + 32) = v39;
    MiSetPfnIdentity(v19, 0);
    if ( !v41 )
    {
      v34 = *(_DWORD *)(v18 + 32);
      v18 = BugCheckParameter2;
      v42 = BYTE2(v34) >> 6;
      v41 = 1;
    }
    MiClearPfnReuseFields(v18);
    MiSetPfnModified(v20, 0);
    v9 = 0;
    v21 = BugCheckParameter2;
    v40 = *(_DWORD *)(v18 + 32);
    BYTE2(v40) = BYTE2(v40) & 0xF8 | 1;
    *(_DWORD *)(BugCheckParameter2 + 32) = v40;
    *(_QWORD *)(v21 + 8) = 0LL;
    v22 = *(_QWORD *)(v21 + 24) & 0xC000000000000000uLL;
    v23 = BugCheckParameter2;
    *(_QWORD *)(BugCheckParameter2 + 24) = v22;
    v4 = BugCheckParameter2;
    *(_QWORD *)(BugCheckParameter2 + 24) = *(_QWORD *)(v23 + 24) & 0xBFFFFFFFFFFFFFFFuLL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *a2++ = v16;
    v7 = v45;
    ++v8;
  }
  if ( v8 || (v11 & 0xC00) != 0 || !v11 )
  {
LABEL_41:
    v24 = v44;
LABEL_42:
    if ( v49 )
    {
      MiDereferenceControlAreaPfnList(*(_QWORD *)v5, v5, v49, 2);
      v9 = 0;
    }
    if ( v7 )
    {
      v25 = 48 * (*(_QWORD *)(48 * v3 - 0x21FFFFFFFFD8LL) & 0xFFFFFFFFFFLL);
      v26 = v9;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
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
        while ( *(__int64 *)(v25 - 0x21FFFFFFFFE8LL) < 0 );
      }
      *(_QWORD *)(v25 - 0x220000000000LL + 24) = (*(_QWORD *)(v25 - 0x21FFFFFFFFE8LL) - v45) ^ ((*(_QWORD *)(v25 - 0x21FFFFFFFFE8LL)
                                                                                               - v45) ^ *(_QWORD *)(v25 - 0x21FFFFFFFFE8LL)) & 0xC000000000000000uLL;
      _InterlockedAnd64((volatile signed __int64 *)(v25 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      v4 = BugCheckParameter2;
      v7 = v45;
    }
    if ( v8 == 16LL )
    {
      v30 = 48 * v3 - 0x220000000000LL;
      MiInitializeAllResidentPageBasePfns(a1, v3, 16LL, 2u, v42, 1, 1);
      MiCreateInitialLargeLeafPfns(v3, 16LL, 2, v42, *a1, 1);
      v31 = v45;
      v32 = 1;
      if ( v45 > 1 )
      {
        v33 = (volatile signed __int64 *)(v30 + 72);
        do
        {
          _InterlockedAnd64(v33, 0x7FFFFFFFFFFFFFFFuLL);
          ++v32;
          v33 += 6;
        }
        while ( v32 < v31 );
        v24 = v44;
      }
      MiInsertPageInFreeOrZeroedList(v3, 2);
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      if ( v6 != v7 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        --v6;
      }
      v27 = 48 * v3 - 0x220000000000LL;
      BugCheckParameter2 = v27;
      if ( v6 )
      {
        v36 = (volatile signed __int64 *)(v27 + 24);
        v37 = 48 * v3 - 0x220000000000LL;
        v38 = v37;
        do
        {
          MiSetPfnContainingFrame(v27, 0LL);
          MiInsertPageInFreeOrZeroedList(v3, 2);
          if ( v6 != 1 )
          {
            v37 = v38;
          }
          _InterlockedAnd64(v36, 0x7FFFFFFFFFFFFFFFuLL);
          v27 = v37 + 48;
          ++v3;
          BugCheckParameter2 = v27;
          v37 += 48LL;
          v36 += 6;
          v38 = v27;
          --v6;
        }
        while ( v6 );
        return v44;
      }
    }
    return v24;
  }
  if ( (a3 & 2) == 0 )
  {
    KeBugCheckEx(0xDEu, 3uLL, v5, (ULONG_PTR)a2, *a2);
  }
  return 0LL;
}
