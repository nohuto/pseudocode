/*
 * XREFs of MiBuildReservationCluster
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memmove
 *     MiAddLockedPageCharge
 *     MiAddToReservationCluster
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDecrementModifiedWriteCount
 *     MiGetPageForWriteCluster
 *     MiInsertPageInList
 *     MiLockPageInline
 *     MiMakeValidPte
 *     MiReferencePageForModifiedWrite
 *     MiReferencePfBackedSection
 *     MiRefPageFileSpaceBitmaps
 *     MiReleaseControlAreaWaiters
 *     MiReleasePageFileInfo
 *     MiReleasePtes
 *     MiReleaseSpinLockExclusive
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReservePtes
 *     MiSafeLockPage
 *     MiUnlinkPageFromListEx
 *     MiUnlockPage
 *     MiUnlockProtoPoolPage
 *     MiUpdatePageFileHighInPte
 */

__int64 __fastcall MiBuildReservationCluster(_QWORD *a1, __int64 a2, unsigned int *a3, _DWORD *a4)
{
  __int64 v4; // r13
  __int16 v5; // ax
  __int64 v6; // r14
  __int64 v7; // rdi
  _QWORD *v8; // rsi
  char v9; // al
  unsigned __int8 v10; // r15
  unsigned __int64 v11; // rbx
  unsigned int v12; // r12d
  unsigned __int64 v13; // rbx
  unsigned int v14; // r14d
  __int64 v15; // rdi
  unsigned __int64 v16; // r12
  __int64 v17; // rcx
  unsigned int v18; // r13d
  __int64 v19; // r13
  int v20; // r15d
  unsigned __int64 v21; // rax
  ULONG_PTR v22; // rsi
  ULONG_PTR ValidPte; // rax
  ULONG_PTR v24; // rbx
  __int64 v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 updated; // rbx
  unsigned __int64 v31; // r13
  __int64 v32; // r13
  int v33; // r15d
  ULONG_PTR v34; // rdi
  unsigned __int64 v35; // rax
  int v36; // r15d
  __int64 v37; // rsi
  unsigned __int64 v38; // rcx
  __int64 v39; // rdi
  unsigned __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rbx
  unsigned __int64 *v43; // r13
  ULONG_PTR v44; // r12
  unsigned __int64 v45; // rax
  _QWORD *v46; // rsi
  unsigned __int64 *v47; // rdx
  unsigned __int64 v48; // rbx
  unsigned __int8 v49; // di
  __int64 v50; // rcx
  unsigned int v51; // r12d
  _QWORD *v52; // rax
  __int64 v53; // rsi
  int v54; // eax
  KIRQL v55; // al
  int *v56; // r12
  int v57; // edi
  unsigned __int64 v59; // rbx
  __int64 v60; // rax
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rcx
  int v63; // eax
  unsigned __int64 v64; // r8
  unsigned __int64 v65; // rcx
  __int64 v66; // rax
  __int64 *v67; // rax
  int v68; // [rsp+38h] [rbp-89h] BYREF
  unsigned int v69; // [rsp+3Ch] [rbp-85h] BYREF
  int v70; // [rsp+40h] [rbp-81h] BYREF
  int v71; // [rsp+44h] [rbp-7Dh]
  void *Src; // [rsp+48h] [rbp-79h]
  __int64 v73; // [rsp+50h] [rbp-71h]
  __int64 v74; // [rsp+58h] [rbp-69h]
  unsigned int v75; // [rsp+60h] [rbp-61h]
  PVOID P[2]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v77; // [rsp+78h] [rbp-49h]
  __int64 v78; // [rsp+88h] [rbp-39h]
  __int128 v79; // [rsp+90h] [rbp-31h]
  __int128 v80; // [rsp+A0h] [rbp-21h]
  __int64 v81; // [rsp+B0h] [rbp-11h]
  __int64 v82; // [rsp+B8h] [rbp-9h]
  unsigned __int64 v83; // [rsp+C0h] [rbp-1h]
  unsigned __int64 v84; // [rsp+C8h] [rbp+7h]
  _QWORD *v85; // [rsp+128h] [rbp+67h]

  v85 = a1;
  v4 = *(_QWORD *)(a2 + 216);
  v69 = 0;
  v71 = 0;
  v70 = 0;
  v78 = 0LL;
  v81 = 0LL;
  v5 = *(_WORD *)(a2 + 172);
  Src = a1;
  v6 = 88 * ((v5 & 0xF) + 48LL);
  *(_OWORD *)P = 0LL;
  v77 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  MiRefPageFileSpaceBitmaps(a2, (__int64)P);
  v68 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        v7 = *(_QWORD *)(v6 + v4 + 16);
        if ( v7 == 0x3FFFFFFFFFLL )
        {
          v12 = (unsigned int)P[1];
LABEL_100:
          v14 = 0;
          LODWORD(v13) = 0;
          goto LABEL_81;
        }
        v8 = (_QWORD *)(48 * v7 - 0x220000000000LL);
        v9 = MiSafeLockPage(*(_QWORD *)(v6 + v4 + 16));
        v10 = v9;
      }
      while ( v9 == 17 );
      if ( v7 == *(_QWORD *)(v6 + v4 + 16) )
      {
        break;
      }
      MiUnlockPage((__int64)v8, v9);
    }
    v11 = v8[2];
    if ( qword_140E2DD00 && (v11 & 0x10) == 0 )
    {
      v11 &= ~qword_140E2DD00;
    }
    v12 = (unsigned int)P[1];
    v13 = HIDWORD(v11);
    if ( (unsigned int)v13 >= LODWORD(P[1]) )
    {
      MiUnlockPage((__int64)v8, v9);
      goto LABEL_100;
    }
    if ( !_bittest64((const signed __int64 *)v77, v13) )
    {
      break;
    }
    MiUnlinkPageFromListEx((ULONG_PTR)v8, 0);
    v59 = v8[2];
    v8[2] = v59 & 0xFFFFFFFFFFFFFFFDuLL;
    MiInsertPageInList((ULONG_PTR)v8, 8u);
    MiUnlockPage((__int64)v8, v10);
    MiReleasePageFileInfo(v4, v59, 0);
  }
  MiReferencePageForModifiedWrite((ULONG_PTR)v8, 1);
  v14 = 1;
  *v85 = v7;
  if ( *a3 == 1 )
  {
    MiUnlockPage((__int64)v8, v10);
LABEL_81:
    v36 = v68;
    v46 = Src;
    goto LABEL_57;
  }
  v15 = v8[2];
  v16 = v8[1] | 0x8000000000000000uLL;
  v73 = v8[5] & 0xFFFFFFFFFFLL;
  v17 = 48 * v73 - 0x220000000000LL;
  v74 = v17;
  v18 = 0;
LABEL_12:
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
  {
    while ( 1 )
    {
      if ( (++v18 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v18);
          v17 = v74;
          goto LABEL_71;
        }
        v17 = v74;
      }
      _mm_pause();
LABEL_71:
      if ( *(__int64 *)(v17 + 24) >= 0 )
      {
        goto LABEL_12;
      }
    }
  }
  MiAddLockedPageCharge(v17, 1);
  v19 = v74;
  _InterlockedAnd64((volatile signed __int64 *)(v74 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockPage((__int64)v8, v10);
  if ( (__int64)v8[5] >= 0 )
  {
    v20 = v71;
    goto LABEL_15;
  }
  v60 = MiReferencePfBackedSection(v16);
  if ( !v60 )
  {
    goto LABEL_79;
  }
  v61 = v16 & 0xFFFFFFFFFFFFF000uLL;
  *(_QWORD *)&v79 = *(_QWORD *)v60;
  v62 = *(_QWORD *)(v60 + 8);
  v20 = 1;
  v63 = *(_DWORD *)(v60 + 44);
  v71 = 1;
  v64 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 4088;
  if ( (v16 & 0xFFFFFFFFFFFFF000uLL) < v62 )
  {
    v61 = v62;
  }
  *(_QWORD *)&v80 = v61;
  v65 = v62 + 8LL * (unsigned int)(v63 - 1);
  v66 = v8[3];
  if ( v64 > v65 )
  {
    v64 = v65;
  }
  *((_QWORD *)&v79 + 1) = 0LL;
  *((_QWORD *)&v80 + 1) = v64;
  if ( (v66 & 0x4000000000000000LL) == 0 )
  {
LABEL_15:
    v21 = MiReservePtes((__int64)&qword_140E376E8, 1u);
    v84 = v21;
    v22 = v21;
    if ( !v21 )
    {
      goto LABEL_79;
    }
    ValidPte = MiMakeValidPte(v21, v73, 536870913);
    v24 = ValidPte;
    if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && v22 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit(v22, ValidPte, 128);
    }
    *(_QWORD *)v22 = v24;
    v25 = (__int64)(v22 << 25) >> 16;
    v82 = v25;
    v26 = v25 + 8 * ((v16 >> 3) & 0x1FF);
    v73 = v26;
    if ( v20 )
    {
      v27 = v25 + 8 * ((*((_QWORD *)&v80 + 1) >> 3) & 0x1FFLL);
    }
    else
    {
      v27 = v25 + 4088;
    }
    v28 = v15 & 0xFFFFFFFFFC00FC1FuLL;
    v83 = v28;
    v29 = (v27 - v26) >> 3;
    updated = v28;
    v31 = v28;
    v75 = *a3;
    if ( (unsigned int)v29 >= v75 - 1 )
    {
      LODWORD(v29) = v75 - 1;
    }
    if ( qword_140E2DD00 && (v28 & 0x10) == 0 )
    {
      v31 = v28 & ~qword_140E2DD00;
    }
    v12 = (unsigned int)P[1];
    v32 = HIDWORD(v31);
    if ( v32 + (unsigned __int64)(unsigned int)v29 >= LODWORD(P[1]) )
    {
      LODWORD(v29) = LODWORD(P[1]) - v32 - 1;
    }
    v33 = v68;
    v34 = v26;
    do
    {
      if ( !(_DWORD)v29 )
      {
        break;
      }
      ++v32;
      v34 += 8LL;
      updated = MiUpdatePageFileHighInPte(updated, v32);
      v35 = MiGetPageForWriteCluster((__int64)&P[1], v34, updated, (int *)&v69, &v70);
      if ( v35 == -1LL )
      {
        break;
      }
      LODWORD(v29) = v29 - 1;
      ++v14;
      *++v85 = v35;
      if ( v35 == qword_140E374F8 )
      {
        ++v33;
      }
    }
    while ( v70 != 3 || v14 < 0x10 );
    v14 -= v69;
    v36 = v33 - v69;
    v37 = v75 - v14;
    v68 = v36;
    if ( v71 )
    {
      v38 = v82 + 8 * (((unsigned __int64)v80 >> 3) & 0x1FF);
    }
    else
    {
      v38 = v73 & 0xFFFFFFFFFFFFF000uLL;
    }
    v39 = v83;
    v40 = v83;
    v41 = (__int64)(v73 - v38) >> 3;
    if ( (unsigned int)v41 < (unsigned int)v37 )
    {
      v37 = (unsigned int)v41;
    }
    if ( qword_140E2DD00 && (v83 & 0x10) == 0 )
    {
      v40 = v83 & ~qword_140E2DD00;
    }
    v42 = HIDWORD(v40);
    if ( (unsigned int)v37 > (unsigned __int64)(v42 - 1) )
    {
      v37 = (unsigned int)(v42 - 1);
    }
    if ( (_DWORD)v37 )
    {
      v43 = (unsigned __int64 *)((char *)Src + 8 * v37);
      memmove(v43, Src, 8LL * v14);
      v69 = 0;
      v44 = v73;
      do
      {
        if ( !(_DWORD)v37 )
        {
          break;
        }
        --v42;
        v44 -= 8LL;
        v39 = MiUpdatePageFileHighInPte(v39, v42);
        v45 = MiGetPageForWriteCluster((__int64)&P[1], v44, v39, (int *)&v69, &v70);
        if ( v45 == -1LL )
        {
          break;
        }
        --v43;
        LODWORD(v37) = v37 - 1;
        ++v14;
        *v43 = v45;
        if ( v45 == qword_140E374F8 )
        {
          ++v36;
        }
      }
      while ( v70 != 3 || v14 < 0x10 );
      v46 = Src;
      v36 -= v69;
      v12 = (unsigned int)P[1];
      v14 -= v69;
      v68 = v36;
      v47 = &v43[v69];
      if ( Src != v47 )
      {
        memmove(Src, v47, 8LL * v14);
      }
    }
    else
    {
      v46 = Src;
    }
    v48 = *(_QWORD *)(48LL * *v46 - 0x21FFFFFFFFF0LL);
    if ( qword_140E2DD00 && (v48 & 0x10) == 0 )
    {
      v48 &= ~qword_140E2DD00;
    }
    v13 = HIDWORD(v48);
    MiReleasePtes((__int64)&qword_140E376E8, v84, 1u);
    v19 = v74;
  }
  else
  {
LABEL_79:
    v12 = (unsigned int)P[1];
    v36 = v68;
    v46 = Src;
  }
  v49 = MiLockPageInline(v19);
  MiRemoveLockedPageChargeAndDecRef(v19);
  MiUnlockPage(v19, v49);
  if ( v71 )
  {
    if ( *((_QWORD *)&v79 + 1) )
    {
      MiUnlockProtoPoolPage(*((ULONG_PTR *)&v79 + 1), v81);
    }
    v67 = MiDecrementModifiedWriteCount(v79, 0LL);
    if ( v67 )
    {
      MiReleaseControlAreaWaiters(v67);
    }
  }
LABEL_57:
  v50 = *a3;
  if ( v14 < (unsigned int)v50 && v14 && (unsigned int)v13 + (unsigned __int64)v14 < v12 )
  {
    if ( (unsigned __int64)(unsigned int)v13 + v50 > v12 )
    {
      v51 = v12 - v13 - v14;
    }
    else
    {
      v51 = v50 - v14;
    }
    v52 = &v46[v14];
    v53 = a2;
    v54 = MiAddToReservationCluster(a2, (__int64)&P[1], v51, (unsigned int)v13 + v14, v52, &v68);
    v36 = v68;
    v14 += v54;
  }
  else
  {
    v53 = a2;
  }
  v55 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v53 + 200));
  v56 = (int *)P[0];
  --*(_DWORD *)P[0];
  v57 = *v56;
  MiReleaseSpinLockExclusive((_DWORD *)(v53 + 200), v55);
  if ( !v57 && v56 )
  {
    ExFreePoolWithTag(v56, 0);
  }
  *a3 = v14;
  *a4 = v14 - v36;
  return (unsigned int)v13;
}
