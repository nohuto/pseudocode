/*
 * XREFs of MiPurgeSubsection
 * Callers:
 *     MiDeleteCachedSubsection
 *     MiDeleteSubsectionPages
 *     MiPurgeImageSection
 *     MmPurgeSection
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiChangingSubsectionProtos
 *     MiChargeCommit
 *     MiCheckProtoPtePageState
 *     MiDeleteSectionCluster
 *     MiDeleteSubsectionLargePages
 *     MiDeleteTransitionPte
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiMakeDemandZeroPte
 *     MiMakeGlobalSubsectionPte
 *     MiPurgeValidPage
 *     MiReleasePageFileInfo
 *     MiReleasePageFileSpace
 *     MiSubsectionProtosCreated
 *     MiUnlockProtoPoolPage
 *     MiWaitForPageWriteCompletion
 */

void __fastcall MiPurgeSubsection(
        __int64 *BugCheckParameter2,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned __int16 *v11; // r11
  char v12; // al
  int v13; // ecx
  ULONG_PTR v14; // rsi
  unsigned int v15; // r14d
  unsigned __int64 BugCheckParameter4; // rbx
  unsigned __int64 v17; // rbx
  unsigned __int64 *v18; // rdx
  __int64 v19; // rbx
  int v20; // r8d
  unsigned __int64 v21; // rax
  char v22; // r9
  int v23; // eax
  __int64 v24; // rbx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // r14
  unsigned int v28; // edi
  PVOID v29; // rcx
  unsigned __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned int i; // ecx
  __int64 v34; // rdx
  char v35; // al
  _QWORD *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // [rsp+30h] [rbp-A8h]
  _QWORD *v40; // [rsp+38h] [rbp-A0h]
  int v41; // [rsp+40h] [rbp-98h]
  __int64 v42; // [rsp+48h] [rbp-90h]
  _OWORD v43[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v44; // [rsp+90h] [rbp-48h]
  int v46; // [rsp+E8h] [rbp+10h]
  int v47; // [rsp+F0h] [rbp+18h]
  unsigned __int8 v48; // [rsp+F8h] [rbp+20h] BYREF

  v5 = *BugCheckParameter2;
  v6 = a5;
  memset(v43, 0, sizeof(v43));
  v44 = 0LL;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  v42 = v5;
  v11 = (unsigned __int16 *)*((_QWORD *)qword_140E30208 + (*(_WORD *)(v5 + 60) & 0x3FF));
  v12 = *(_BYTE *)(v5 + 62);
  v39 = (__int64)v11;
  if ( (v12 & 0xC) != 0 )
  {
    LOBYTE(v13) = 1;
    v47 = 1;
    if ( (v12 & 0xC) != 8 )
    {
      goto LABEL_6;
    }
    v13 = 3;
  }
  else
  {
    v13 = 0;
  }
  v47 = v13;
LABEL_6:
  v48 = 17;
  v40 = 0LL;
  v41 = a4 & 2;
  v14 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v15 = 1;
    v46 = 1;
  }
  else
  {
    v46 = 0;
    v15 = 0;
    if ( (v13 & 1) != 0 )
    {
      MiChangingSubsectionProtos(BugCheckParameter2, 32, (__int64)v43);
      goto LABEL_31;
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( a2 >= a3 )
      {
        goto LABEL_93;
      }
      if ( (a2 & 0xFFF) != 0 )
      {
        break;
      }
      if ( v48 != 17 )
      {
        MiUnlockProtoPoolPage(v14, v48);
      }
LABEL_108:
      v37 = MiCheckProtoPtePageState(v5, a2, v15, &v48);
      v11 = (unsigned __int16 *)v39;
      v14 = v37;
      v40 = (_QWORD *)v37;
      if ( v37 )
      {
        goto LABEL_35;
      }
      a2 = (a2 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    if ( v48 == 17 )
    {
      goto LABEL_108;
    }
LABEL_35:
    if ( (a4 & 4) != 0 )
    {
      break;
    }
    if ( (unsigned __int64)((__int64)(a3 - a2) >> 3) < 0x10 )
    {
      break;
    }
    if ( ((4096 - (a2 & 0xFFF)) & 0xFFFFFFF8) < 0x80 )
    {
      break;
    }
    v30 = *(_QWORD *)a2;
    if ( (*(_QWORD *)a2 & 0xC01LL) != 0x800 )
    {
      break;
    }
    if ( qword_140E2DE00 )
    {
      if ( (v30 & 0x10) != 0 )
      {
        v30 &= ~0x10uLL;
      }
      else
      {
        v30 &= ~qword_140E2DE00;
      }
    }
    v31 = (v30 >> 12) & 0xFFFFFFFFFFLL;
    if ( (v31 & 0xF) != 0 )
    {
      break;
    }
    v32 = v31 + 1;
    for ( i = 1; i < 0x10uLL; ++i )
    {
      if ( ((*(_QWORD *)(a2 + 8LL * i) >> 12) & 0xFFFFFFFFFFLL) != v32 )
      {
        goto LABEL_36;
      }
      ++v32;
    }
    v38 = MiDeleteSectionCluster(v11, (__int64 *)a2, a4);
    if ( !v38 )
    {
      break;
    }
    *(_QWORD *)v6 += v38;
    a2 += 8 * v38;
    v14 = (ULONG_PTR)v40;
LABEL_31:
    v11 = (unsigned __int16 *)v39;
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_36:
      v24 = *(_QWORD *)a2;
      v25 = *(_QWORD *)a2;
      if ( (*(_QWORD *)a2 & 1) != 0 )
      {
        goto LABEL_43;
      }
      if ( (*(_QWORD *)a2 & 0xC00LL) != 0x800 )
      {
        BugCheckParameter4 = *(_QWORD *)a2;
LABEL_57:
        if ( (BugCheckParameter4 & 0x400) != 0 )
        {
          goto LABEL_62;
        }
        if ( v41 )
        {
          if ( ((BugCheckParameter4 & 4) != 0 || (BugCheckParameter4 & 2) != 0) && BugCheckParameter4 )
          {
            MiReleasePageFileInfo(v39, BugCheckParameter4, 1);
            v6 = a5;
            a2 += 8LL;
            v5 = v42;
            goto LABEL_29;
          }
        }
        else if ( (a4 & 4) != 0 )
        {
          if ( BugCheckParameter4 != MiMakeDemandZeroPte(24) )
          {
            MiReleasePageFileSpace(v39, BugCheckParameter4, 1);
            *(_QWORD *)a2 = MiMakeGlobalSubsectionPte((__int64)BugCheckParameter2, a2);
          }
        }
        else if ( (BugCheckParameter4 & 0x800) == 0 && BugCheckParameter4 )
        {
          KeBugCheckEx(0xDEu, 4uLL, (ULONG_PTR)BugCheckParameter2, a2, BugCheckParameter4);
        }
LABEL_62:
        v6 = a5;
        a2 += 8LL;
        v5 = v42;
LABEL_29:
        v14 = (ULONG_PTR)v40;
LABEL_30:
        v15 = v46;
        goto LABEL_31;
      }
      if ( !v24 || !qword_140E2DE00 || (v24 & qword_140E2DE00) != 0 )
      {
        v25 = *(_QWORD *)a2;
        if ( qword_140E2DE00 )
        {
          if ( (v24 & 0x10) != 0 )
          {
            v25 = v24 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v25 = v24 & ~qword_140E2DE00;
          }
        }
LABEL_43:
        v26 = (v25 >> 12) & 0xFFFFFFFFFFLL;
        if ( v26 <= qword_140E2DE60 && (*(_QWORD *)(48 * v26 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
        {
          break;
        }
      }
    }
    v27 = 48 * v26 - 0x220000000000LL;
    v28 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v28 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v28);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v27 + 24) < 0 );
    }
    if ( *(_QWORD *)a2 == v24 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v29 = qword_140E30208;
  if ( (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v27 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
  {
    v27 = MiLockSpecialPurposeMemoryCachedPage(v27, 0);
  }
  BugCheckParameter4 = *(_QWORD *)a2;
  if ( !v27 )
  {
    goto LABEL_57;
  }
  if ( (BugCheckParameter4 & 1) != 0 )
  {
    v6 = a5;
    if ( v41 )
    {
      MiPurgeValidPage((__int64)v29, *(_QWORD *)a2, a5);
      _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v5 = v42;
      a2 += 8LL;
      v14 = (ULONG_PTR)v40;
      goto LABEL_30;
    }
    goto LABEL_130;
  }
  if ( (BugCheckParameter4 & 0x400) != 0
    || (*(_BYTE *)(v27 + 16) & 1) != 0
    || (*(_QWORD *)(v27 + 8) | 0x8000000000000000uLL) != a2
    || (v34 = *(_QWORD *)(v27 + 16), (a4 & 6) == 0 && (v34 & 0x400) == 0) )
  {
    KeBugCheckEx(0xDEu, 1uLL, a2, *(_QWORD *)(v27 + 8), *(_QWORD *)a2);
  }
  if ( qword_140E2DE00 )
  {
    if ( (BugCheckParameter4 & 0x10) != 0 )
    {
      BugCheckParameter4 &= ~0x10uLL;
    }
    else
    {
      BugCheckParameter4 &= ~qword_140E2DE00;
    }
  }
  v17 = BugCheckParameter4 >> 12;
  if ( (a4 & 4) != 0 && (((v34 & 0x400) != 0) & (unsigned __int8)~(*(_BYTE *)(v27 + 34) >> 4)) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_62;
  }
  if ( !v41 )
  {
    v6 = a5;
    if ( (*(_BYTE *)(v27 + 34) & 0x10) != 0 )
    {
      if ( (a4 & 1) == 0 )
      {
        goto LABEL_130;
      }
      *(_BYTE *)(a5 + 10) = 1;
    }
    if ( !(unsigned __int16)*(_DWORD *)(v27 + 32) )
    {
      v35 = v47;
      goto LABEL_89;
    }
    if ( (a4 & 8) == 0 )
    {
      if ( (((a4 & 4) == 0) & (*(_BYTE *)(v27 + 34) >> 3)) != 0 )
      {
        v14 = (ULONG_PTR)v40;
        v5 = v42;
        MiWaitForPageWriteCompletion(v27, v42, (ULONG_PTR)v40, v48);
        goto LABEL_103;
      }
      v35 = v47;
      if ( !v47 )
      {
        goto LABEL_13;
      }
      *(_BYTE *)(v6 + 9) = 1;
LABEL_89:
      if ( (v35 & 2) != 0 )
      {
        *(_BYTE *)(v6 + 9) = 1;
      }
      goto LABEL_13;
    }
LABEL_130:
    _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *(_BYTE *)(v6 + 8) = 1;
    goto LABEL_92;
  }
LABEL_13:
  if ( (a4 & 4) != 0 && (unsigned __int16)*(_DWORD *)(v27 + 32) && (*(_DWORD *)(v27 + 16) & 0x400LL) == 0 )
  {
    v39 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v27 + 40) >> 43) & 0x3FFLL));
    MiChargeCommit(v39, 1uLL, 4);
  }
  v18 = (unsigned __int64 *)(a2 + 8);
  v19 = (unsigned int)v17 & 0xFFFFFFF0;
  v20 = 8;
  if ( a2 + 8 < a3 )
  {
    while ( ((unsigned __int16)v18 & 0xFFF) != 0 )
    {
      v21 = *v18;
      if ( (*v18 & 1) == 0 && (*v18 & 0xC00) == 0x800 )
      {
        if ( qword_140E2DE00 )
        {
          if ( (v21 & 0x10) != 0 )
          {
            v21 &= ~0x10uLL;
          }
          else
          {
            v21 &= ~qword_140E2DE00;
          }
        }
        if ( ((v21 >> 12) & 0xFFFFFFF0) == v19 )
        {
          v22 = 1;
          goto LABEL_24;
        }
      }
      if ( !--v20 )
      {
        break;
      }
    }
  }
  v22 = 0;
LABEL_24:
  v23 = MiDeleteTransitionPte((__int64 *)a2, v27, 0x11u, v22);
  v6 = a5;
  if ( v23 == 3 && v41 )
  {
    ++*(_QWORD *)(a5 + 32);
  }
  v5 = v42;
  ++*(_QWORD *)v6;
  if ( (*(_DWORD *)(v42 + 56) & 0xA0) != 0x80 || *(_QWORD *)(v42 + 32) )
  {
    if ( (a4 & 4) != 0 )
    {
      *(_QWORD *)a2 = MiMakeGlobalSubsectionPte((__int64)BugCheckParameter2, a2);
    }
    a2 += 8LL;
    if ( (*(_BYTE *)v6 & 0xF) == 0 )
    {
      v14 = (ULONG_PTR)v40;
      if ( (*v40 & 0xFFFFFFFFFFELL) != 0 || KeShouldYieldProcessor() )
      {
        MiUnlockProtoPoolPage((ULONG_PTR)v40, v48);
LABEL_103:
        v48 = 17;
        goto LABEL_30;
      }
    }
    goto LABEL_29;
  }
LABEL_92:
  v14 = (ULONG_PTR)v40;
LABEL_93:
  if ( v48 != 17 )
  {
    MiUnlockProtoPoolPage(v14, v48);
  }
  if ( v47 && (a4 & 2) == 0 )
  {
    MiSubsectionProtosCreated((ULONG_PTR)BugCheckParameter2, (__int64)v43, 0, *(_QWORD *)v6 != 0LL);
  }
  v36 = *(_QWORD **)(v6 + 16);
  if ( v36 )
  {
    *(_QWORD *)(v6 + 32) += MiDeleteSubsectionLargePages(BugCheckParameter2, v36, *(_QWORD *)(v6 + 24));
  }
}
